/*
 * XREFs of MiGetBackgroundHugePageToZero
 * Callers:
 *     MiBackgroundZeroNodePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDereferenceHugeContext
 *     MiGetSingleHugeRangeToZero
 *     MiGetSinglePageToZero
 *     MiGetUltraHugeAlreadyActive
 *     MiHugeFreePagesMayExist
 *     MiInitializeNewUltraHugeContext
 */

_BOOL8 __fastcall MiGetBackgroundHugePageToZero(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // r12d
  __int64 v6; // r15
  LONG *v8; // rdi
  KIRQL v9; // si
  LONG *v10; // rcx
  char *PoolMm; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // rcx
  volatile signed __int32 *v14; // r15
  unsigned __int64 SingleHugeRangeToZero; // rdx
  __int64 SinglePageToZero; // rax
  LONG *v17; // rcx
  int v18; // r14d
  __int64 v19; // [rsp+70h] [rbp+8h]

  v4 = *(unsigned int *)(*(_QWORD *)(a2[10] + 136LL) + 56LL);
  v5 = *(_DWORD *)(*(_QWORD *)(a2[10] + 136LL) + 56LL) | 0x80000000;
  while ( 1 )
  {
    a2[4] = 0LL;
    a2[3] = 0LL;
    v6 = *(_QWORD *)(a1 + 16);
    if ( !a2[41] && !MiHugeFreePagesMayExist(a1, (__int64)a2) )
    {
      return 0LL;
    }
    v8 = (LONG *)(56320 * v4 + v6 + 14136);
    v9 = ExAcquireSpinLockExclusive(v8);
    if ( MiGetUltraHugeAlreadyActive((__int64)a2) )
    {
      break;
    }
    PoolMm = (char *)ExAllocatePoolMm(64LL, 328LL, 1967679821LL, v5);
    v12 = (unsigned __int64)PoolMm;
    if ( !PoolMm )
    {
      v17 = (LONG *)(56320 * v4 + v6 + 14136);
      if ( v9 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v17);
      }
      else
      {
        ExReleaseSpinLockExclusive(v17, v9);
      }
      return 0LL;
    }
    v13 = v6 + 56320 * v4;
    v14 = (volatile signed __int32 *)(PoolMm + 324);
    v19 = v13;
    *((_DWORD *)PoolMm + 81) = __rdtsc() >> 4;
    SingleHugeRangeToZero = MiGetSingleHugeRangeToZero(v12, v13, v14);
    if ( (SingleHugeRangeToZero & 0x3FFFFF) == 0 )
    {
      SinglePageToZero = MiGetSinglePageToZero(v12, v19, v14, 0);
      if ( !SinglePageToZero )
      {
        if ( v9 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v8);
        }
        else
        {
          ExReleaseSpinLockExclusive(v8, v9);
        }
        ExFreePoolWithTag((PVOID)v12, 0);
        return 0LL;
      }
      SingleHugeRangeToZero = (SinglePageToZero + 0x220000000000LL) / 48;
    }
    *(_QWORD *)(v12 + 168) = SingleHugeRangeToZero;
    *(_DWORD *)(v12 + 312) = v4;
    v18 = MiInitializeNewUltraHugeContext((__int64)a2, v12);
    if ( v18 )
    {
      MiDereferenceHugeContext((__int64)a2);
    }
    if ( v9 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    }
    else
    {
      ExReleaseSpinLockExclusive(v8, v9);
    }
    if ( v18 != 1 )
    {
      return v18 != 2;
    }
  }
  v10 = (LONG *)(56320 * v4 + v6 + 14136);
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v10);
  }
  else
  {
    ExReleaseSpinLockExclusive(v10, v9);
  }
  return 1LL;
}
