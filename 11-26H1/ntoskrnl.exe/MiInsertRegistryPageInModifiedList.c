/*
 * XREFs of MiInsertRegistryPageInModifiedList
 * Callers:
 *     MiPageBootRegistry
 * Callees:
 *     KeYieldProcessorEx
 *     MiBadShareCount
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiMakeDemandZeroPte
 *     MiPfnShareCountIsZero
 *     MiSetSubsectionModified
 */

__int64 __fastcall MiInsertRegistryPageInModifiedList(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rdi
  int v8; // esi
  _DWORD *SubsectionFromPte; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+58h] [rbp+10h] BYREF

  result = MiMakeDemandZeroPte(4);
  v5 = result;
  if ( v6 )
  {
    while ( 1 )
    {
      v7 = 48 * a1 - 0x220000000000LL;
      v12.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v12);
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
      *(_QWORD *)v7 |= 1uLL;
      *(_QWORD *)(v7 + 16) = v5;
      v8 = *(_DWORD *)(v7 + 32);
      if ( *(__int64 *)(v7 + 40) < 0 && (*(_QWORD *)(v7 + 16) & 0x400000000000400LL) == 0x400 )
      {
        SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v7 + 16));
        if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
        {
          KeBugCheckEx(0x1Au, 0x8840uLL, 48 * a1 - 0x220000000000LL, 0LL, 1uLL);
        }
      }
      if ( *(__int64 *)(v7 + 40) < 0
        && (*(_DWORD *)(v7 + 16) & 0x400LL) != 0
        && (*(_QWORD *)(v7 + 24) & 0x4000000000000000LL) == 0 )
      {
        v10 = MiGetSubsectionFromPte(*(_QWORD *)(v7 + 16));
        if ( (*(_DWORD *)(*(_QWORD *)v10 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v10 + 152) & 1) == 0 )
        {
          MiSetSubsectionModified((__int64 *)v10, 0);
        }
      }
      if ( (v8 & 0x80000) != 0
        && MiCanPfnOriginalPteBeLost(48 * a1 - 0x220000000000LL)
        && (v8 & 0x100000) == 0
        && (*(_QWORD *)(v7 + 16) & 8LL) != 0 )
      {
        *(_QWORD *)(v7 + 16) &= ~8uLL;
      }
      *(_DWORD *)(v7 + 32) = v8 | 0x100000;
      if ( (*(_BYTE *)(v7 + 34) & 7) != 6 )
      {
        MiBadShareCount(48 * a1 - 0x220000000000LL);
      }
      v11 = (*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
      *(_QWORD *)(v7 + 24) = v11 ^ (v11 ^ *(_QWORD *)(v7 + 24)) & 0xC000000000000000uLL;
      if ( !v11 )
      {
        MiPfnShareCountIsZero(48 * a1 - 0x220000000000LL, 0LL);
      }
      result = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( !--a2 )
      {
        break;
      }
      ++a1;
    }
  }
  return result;
}
