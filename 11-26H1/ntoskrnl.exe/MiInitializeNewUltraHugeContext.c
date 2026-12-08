/*
 * XREFs of MiInitializeNewUltraHugeContext
 * Callers:
 *     MiGetBackgroundHugePageToZero
 * Callees:
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiGetUltraMapping
 *     MiInitializePageColorBase
 *     MiLockHugePfnInternal
 *     MiMakeProtectionPfnCompatible
 *     MiSafeLockPageAtDpc
 *     MiStopPageAccessor
 *     MiWriteLargePte
 */

__int64 __fastcall MiInitializeNewUltraHugeContext(__int64 a1, __int64 a2)
{
  bool v2; // zf
  ULONG_PTR v3; // r14
  ULONG_PTR v6; // r14
  __int64 v7; // rbx
  int v8; // r13d
  __int64 v9; // rdi
  unsigned __int64 UltraMapping; // r10
  __int64 v11; // r8
  _QWORD *v12; // rdx
  __int64 result; // rax
  int ProtectionPfnCompatible; // eax
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  _OWORD v17[5]; // [rsp+20h] [rbp-58h] BYREF
  int UltraThreadContext; // [rsp+80h] [rbp+8h]

  v2 = *(_BYTE *)(a2 + 68) == 0;
  v3 = *(_QWORD *)(a2 + 168);
  v17[0] = 0LL;
  if ( v2 )
  {
    v7 = 48 * v3 - 0x220000000000LL;
    v8 = 0;
    v9 = 0LL;
  }
  else
  {
    v6 = v3 & 0x3FFFFF;
    v7 = 0LL;
    v8 = 1;
    v9 = qword_140E2EFC0 + 8 * v6;
    v3 = v6 << 18;
  }
  *(_DWORD *)(a2 + 88) = 512;
  *(_QWORD *)(a2 + 96) = a2 + 104;
  ++*(_DWORD *)(a2 + 316);
  *(_QWORD *)(a1 + 328) = a2;
  **(_BYTE **)(a2 + 96) |= 1u;
  MiInitializePageColorBase(0LL, 3, *(_DWORD *)(a2 + 312) + 1, (__int64)v17);
  UltraThreadContext = MiCreateUltraThreadContext(a2 + 176, (__int64)v17, 1, 12LL);
  if ( v8 )
  {
    MiLockHugePfnInternal(v9, 0);
  }
  else if ( MiSafeLockPageAtDpc(v3) == 17 )
  {
    v7 = 0LL;
  }
  if ( (*(_QWORD *)(a2 + 24) & 1) != 0 )
  {
    if ( v8 )
    {
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E2EFC8
                                  + 4LL * (((unsigned int)((v9 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
        ~(1 << ((v9 - qword_140E2EFC0) >> 3)));
    }
    else if ( v7 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( UltraThreadContext )
    {
      MiDeleteUltraThreadContext(a2 + 176);
    }
    return 1LL;
  }
  else if ( UltraThreadContext )
  {
    UltraMapping = MiGetUltraMapping(a2 + 176, 0LL, 0x40000LL, 5);
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 136LL);
    v12 = *(_QWORD **)(v11 + 40);
    if ( *v12 != v11 + 32 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a2 + 80) = v12;
    *(_QWORD *)(a2 + 72) = v11 + 32;
    *v12 = a2 + 72;
    *(_QWORD *)(v11 + 40) = a2 + 72;
    *(_QWORD *)(a2 + 304) = UltraMapping;
    *(_QWORD *)(a2 + 40) = UltraMapping;
    if ( v7 )
    {
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v7);
    }
    else
    {
      ProtectionPfnCompatible = 4;
    }
    v15 = MiWriteLargePte(UltraMapping, v3, 0, ProtectionPfnCompatible | 0xA4000000);
    v16 = *(_QWORD *)(a2 + 40) + 0x3FFFFFFFLL;
    *(_DWORD *)(a2 + 64) = 0;
    *(_QWORD *)(a2 + 48) = v16;
    *(_QWORD *)(a2 + 32) = v15;
    if ( v7 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E2EFC8
                                  + 4LL * (((unsigned int)((v9 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
        ~(1 << ((v9 - qword_140E2EFC0) >> 3)));
    }
    *(_DWORD *)(a1 + 64) = 0;
    result = 0LL;
    *(_WORD *)(a1 + 320) = 0;
  }
  else
  {
    if ( v7 )
    {
      MiStopPageAccessor(v7, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      MiStopPageAccessor(v9, 0);
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E2EFC8
                                  + 4LL * (((unsigned int)((v9 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
        ~(1 << ((v9 - qword_140E2EFC0) >> 3)));
    }
    MiDeleteUltraThreadContext(a2 + 176);
    return 2LL;
  }
  return result;
}
