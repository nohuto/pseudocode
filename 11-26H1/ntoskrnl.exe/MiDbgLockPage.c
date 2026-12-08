/*
 * XREFs of MiDbgLockPage
 * Callers:
 *     MiDbgMapPhysicalAddress
 * Callees:
 *     KeYieldProcessorEx
 *     MiDbgPatchIdentity
 *     MiMakeProtectionPfnCompatible
 */

__int64 __fastcall MiDbgLockPage(__int64 a1)
{
  int v2; // ebp
  __int64 v3; // rbx
  int v4; // edi
  __int64 result; // rax
  int v6; // ecx
  int ProtectionPfnCompatible; // eax
  int v8; // ecx
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD *)a1;
  v3 = 48LL * (*(_QWORD *)(a1 + 56) >> 12) - 0x220000000000LL;
  v4 = 4;
  if ( (*(_DWORD *)a1 & 2) != 0 )
  {
    if ( (v2 & 4) != 0 )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
      {
        if ( (v2 & 0x41) != 0 || (KiBugCheckActive & 3) == 0 )
        {
          dword_140E2F22C |= 4u;
          return 0LL;
        }
        ++dword_140E2F240;
      }
      else
      {
        v4 = 1;
      }
    }
    else
    {
      v4 = 2;
      v9.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v9);
        }
        while ( *(__int64 *)(v3 + 24) < 0 );
      }
    }
  }
  if ( (unsigned int)MiDbgPatchIdentity(v3, a1) && (v2 & 1) != 0 )
  {
    if ( (*(_BYTE *)(v3 + 34) & 7) != 6 )
    {
      if ( (unsigned int)(v4 - 1) <= 1 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      dword_140E2F22C |= 8u;
      return 0LL;
    }
    *(_DWORD *)a1 |= 0x40u;
  }
  v6 = *(_DWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 88) = v4;
  *(_QWORD *)(a1 + 104) = v3;
  ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(v6, v3);
  v8 = ProtectionPfnCompatible | 8;
  if ( (*(_DWORD *)(v3 + 32) & 0xC00000) != 0xC00000 )
  {
    v8 = ProtectionPfnCompatible;
  }
  result = 1LL;
  *(_DWORD *)(a1 + 64) = v8;
  return result;
}
