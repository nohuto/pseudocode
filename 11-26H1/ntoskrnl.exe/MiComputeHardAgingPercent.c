/*
 * XREFs of MiComputeHardAgingPercent
 * Callers:
 *     MiAgeTargetedWorkingSet
 *     MiAgeWorkingSet
 *     MiUpdateAgeDistribution
 *     MiWalkAllHardLimitWorkingSets
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     memset_0
 *     MiComputeAgingPercent
 *     MiComputeHardTrimSize
 *     MiUpdateTrimPrediction
 */

unsigned __int64 __fastcall MiComputeHardAgingPercent(__int64 a1, int a2)
{
  __int64 v4; // r13
  __int64 v5; // rdi
  _OWORD *v6; // r12
  LONG *v7; // rcx
  KIRQL v8; // si
  LONG *v9; // rcx
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r11
  unsigned __int64 updated; // rax
  __int64 v16; // r8
  __int64 v17; // r10
  __int64 v18; // r9
  unsigned __int64 v20; // r9
  _QWORD v21[8]; // [rsp+20h] [rbp-99h] BYREF
  unsigned __int64 v22; // [rsp+60h] [rbp-59h]
  _OWORD v23[5]; // [rsp+70h] [rbp-49h] BYREF

  memset_0(v23, 0, sizeof(v23));
  memset_0(v21, 0, 0x50uLL);
  v4 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( (a2 & 0x20000) != 0 )
  {
    v6 = (_OWORD *)(v5 + 24);
  }
  else
  {
    v6 = v23;
    v7 = (LONG *)(v4 + 21384);
    if ( a2 )
    {
      v8 = 17;
      ExAcquireSpinLockSharedAtDpcLevel(v7);
    }
    else
    {
      v8 = ExAcquireSpinLockShared(v7);
    }
    v9 = (LONG *)(v4 + 21384);
    v10 = *(_OWORD *)(v5 + 40);
    v23[0] = *(_OWORD *)(v5 + 24);
    v23[1] = v10;
    v11 = *(_OWORD *)(v5 + 72);
    v23[2] = *(_OWORD *)(v5 + 56);
    v23[3] = v11;
    v23[4] = *(_OWORD *)(v5 + 88);
    if ( a2 || v8 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v9);
    }
    else
    {
      ExReleaseSpinLockShared(v9, v8);
    }
  }
  v12 = *(_QWORD *)(a1 + 128);
  v13 = MiComputeHardTrimSize(v12, 0x5Au, 0x64u);
  updated = MiUpdateTrimPrediction((__int64)v6, (v12 - v14) & -(__int64)(v14 < v12), v12 - v13);
  v17 = 0LL;
  do
  {
    v18 = *(_QWORD *)(a1 + 8 * v17 + 56);
    v21[v17] = v18;
    if ( (unsigned int)v17 >= 6 )
    {
      v20 = v22 + v18;
      if ( v20 < v22 )
      {
        v20 = -1LL;
      }
      v22 = v20;
    }
    v17 = (unsigned int)(v17 + 1);
  }
  while ( (unsigned int)v17 < 8 );
  return MiComputeAgingPercent(v4, updated, v16, (__int64)v21);
}
