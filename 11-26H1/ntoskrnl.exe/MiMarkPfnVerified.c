/*
 * XREFs of MiMarkPfnVerified
 * Callers:
 *     MiAllocateWsle
 *     MiCompleteSecureProcessFault
 *     MiCopyPage
 *     MiInitializeBootLoadedDriverPfnRange
 *     MiInitializeBootShadowStackPage
 *     MiProtectDriverSectionPte
 *     MiRevertValidPte
 *     MiSetSystemCodeProtection
 *     MiUpdateBootHpatPagesInUse
 *     MiValidateImagePfn
 *     MiValidateInPageEntries
 *     MiValidateKernelHalLargePageRange
 *     MxCreateDescriptorPfns
 * Callees:
 *     KeSetPagePrivilege
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetPagePrivilege
 *     MiSetPfnIdentity
 */

char __fastcall MiMarkPfnVerified(ULONG_PTR a1, char a2)
{
  unsigned __int8 CurrentIrql; // si
  __int64 v5; // rdx
  __int64 v6; // rbp
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  char v9; // al
  __int16 v10; // cx
  __int16 v11; // r9
  __int128 v13[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+10h] BYREF

  v13[0] = 0LL;
  CurrentIrql = 17;
  v5 = (unsigned __int128)((__int64)(a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v6 = (__int64)(a1 + 0x220000000000LL) / 48;
  if ( (a2 & 4) == 0 )
  {
    if ( (a2 & 0x40) != 0 )
    {
      v14 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v14);
        }
        while ( *(__int64 *)(a1 + 24) < 0 );
      }
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v5) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
      }
      v14 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v14);
        }
        while ( *(__int64 *)(a1 + 24) < 0 );
      }
    }
  }
  if ( (a2 & 2) != 0 )
  {
    if ( ((*(_QWORD *)(a1 + 40) >> 60) & 7) == 3 )
    {
      a2 &= ~2u;
    }
    if ( (a2 & 2) != 0 && (MiFlags & 0x20000) != 0 )
    {
      if ( *(__int64 *)(a1 + 40) >= 0 && (MiFlags & 0x10000) != 0 )
      {
        v8 = (__int64)(*(_QWORD *)(a1 + 8) << 25) >> 16;
        *(_QWORD *)&v13[0] = v8;
      }
      else
      {
        v8 = *(_QWORD *)&v13[0];
      }
      v9 = a2 & 0xFE;
      if ( (a2 & 1) == 0 )
      {
        v9 = a2;
      }
      v10 = 4 * (a2 & 1);
      a2 = v9;
      if ( (v9 & 0x20) != 0 )
      {
        v11 = v10 | 0x42;
        if ( (*(_BYTE *)(a1 + 34) & 0x10) == 0 && (*(_DWORD *)(a1 + 16) & 8LL) == 0 )
        {
          v11 = v10 | 0x442;
        }
      }
      else
      {
        v11 = v10 | 2;
      }
      if ( (int)KeSetPagePrivilege(v6, v8, v13, v11) < 0 )
      {
        KeBugCheckEx(0x1Au, 0x5150CuLL, v6, 0LL, 0LL);
      }
    }
  }
  LOBYTE(v7) = (*(_QWORD *)(a1 + 40) >> 60) & 7;
  if ( (_BYTE)v7 != 3 )
  {
    LOBYTE(v7) = MiSetPfnIdentity(a1, 3u);
  }
  if ( (a2 & 1) != 0 )
  {
    v7 = (unsigned __int64)MiFlags >> 17;
    if ( (MiFlags & 0x20000) != 0 )
    {
      MiGetPagePrivilege(a1, 1, (unsigned __int64)v13);
      LOBYTE(v7) = KeSetPagePrivilege(v6, 0LL, v13, 4);
    }
  }
  if ( (a2 & 4) == 0 )
  {
    LOBYTE(v7) = -1;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v5) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
      }
      LOBYTE(v7) = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return v7;
}
