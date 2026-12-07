/*
 * XREFs of MiLockPageToZero
 * Callers:
 *     MiBackgroundZeroPage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     MiColdPageSizeSupported
 *     MiLockHugePfnInternal
 *     MiSafeLockPage
 */

__int64 __fastcall MiLockPageToZero(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v3; // r10
  __int64 v4; // r12
  ULONG_PTR v5; // r15
  char v6; // r13
  __int64 v7; // rsi
  __int64 v8; // r14
  LONG *v9; // r14
  unsigned __int8 v10; // al
  __int64 v11; // rcx
  unsigned __int64 v12; // r15
  __int64 v13; // rax
  KIRQL v15; // dl
  char v16; // r10

  v1 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(v1 + 24);
  if ( (v3 & 8) == 0 )
  {
    return 0LL;
  }
  v4 = *(_QWORD *)(a1 + 48);
  v5 = (v3 >> 12) & 0x3FFFFFFFFFLL;
  if ( v4 && *(_BYTE *)(v4 + 68) )
  {
    v6 = 0;
    v7 = qword_140E2EFC0 + 8 * ((v3 >> 12) & 0x3FFFFF);
  }
  else
  {
    v6 = 1;
    v7 = 48 * v5 - 0x220000000000LL;
  }
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 56320LL * *(unsigned int *)(a1 + 8);
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 32) + 416LL)
    && MiColdPageSizeSupported(
         *(_DWORD *)(a1 + 4),
         *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 56320LL * *(unsigned int *)(a1 + 8))
    && !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 195LL)
    && !*(_BYTE *)(v1 + 68)
    && (v16 & 3) == 0 )
  {
    *(_BYTE *)(a1 + 3) = 1;
  }
  if ( v4 )
  {
    *(_BYTE *)(a1 + 1) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 14136));
  }
  v9 = (LONG *)(v8 + 14136);
  if ( !v6 )
  {
    MiLockHugePfnInternal(v7, 0);
    v13 = *(_QWORD *)(v1 + 24);
    if ( (v13 & 1) == 0 )
    {
      goto LABEL_10;
    }
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140E2EFC8 + 4LL * (((unsigned int)((v7 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
      ~(1 << ((v7 - qword_140E2EFC0) >> 3)));
LABEL_13:
    v15 = *(_BYTE *)(a1 + 1);
    if ( v15 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v9);
    }
    else
    {
      ExReleaseSpinLockExclusive(v9, v15);
    }
    return 0LL;
  }
  v10 = MiSafeLockPage(v5);
  v11 = *(_QWORD *)(v1 + 24);
  v12 = v10;
  *(_BYTE *)a1 = v10;
  if ( (v11 & 1) == 0 )
  {
    v13 = *(_QWORD *)(v1 + 24);
LABEL_10:
    *(_QWORD *)(v1 + 24) = v13 | 0x20;
    return 1LL;
  }
  if ( v10 != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v10 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
      }
      __writecr8(v12);
    }
  }
  if ( v4 )
  {
    goto LABEL_13;
  }
  return 0LL;
}
