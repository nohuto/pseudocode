/*
 * XREFs of MiUpdatePartitionMemoryUsage
 * Callers:
 *     MiPartitionTrimmedEnough
 *     MiSignalPartitionTrimThreads
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiComputeAgingPercent
 *     MiGetAvailablePagesForTrimPass
 *     MiUpdateAgeDistribution
 *     MiUpdatePartitionAgeTrimConfiguration
 *     MiUpdateTrimPrediction
 */

__int64 __fastcall MiUpdatePartitionMemoryUsage(__int64 a1)
{
  __int64 v2; // rdx
  unsigned int v3; // ebx
  unsigned __int64 AvailablePagesForTrimPass; // r12
  __int64 i; // rdx
  int v6; // r14d
  unsigned int v7; // esi
  KIRQL v8; // al
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  KIRQL v11; // r15
  unsigned __int64 v12; // r8
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  unsigned __int64 updated; // rax
  __int64 v17; // r8
  LONG *v18; // rcx
  _OWORD v20[4]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v21; // [rsp+60h] [rbp-48h]

  memset_0(v20, 0, 0x50uLL);
  if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
  {
    return 0LL;
  }
  MiUpdatePartitionAgeTrimConfiguration(a1, v2);
  MiUpdateAgeDistribution(a1, (__int64)v20);
  v3 = 0;
  AvailablePagesForTrimPass = MiGetAvailablePagesForTrimPass(a1);
  for ( i = 1LL; i != 8; ++i )
  {
    v3 += *(_DWORD *)(a1 + 4 * i + 7584);
  }
  v6 = *(_DWORD *)(a1 + 18420) < v3 ? v3 - *(_DWORD *)(a1 + 18420) : 0;
  v7 = BYTE8(v21) != 0;
  if ( BYTE9(v21) )
  {
    v7 |= 2u;
  }
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  v9 = v20[0];
  v10 = v20[1];
  *(_DWORD *)(a1 + 18416) = v6;
  v11 = v8;
  *(_DWORD *)(a1 + 18420) = v3;
  v12 = *(_QWORD *)(a1 + 18392);
  *(_OWORD *)(a1 + 18528) = v9;
  *(_QWORD *)(a1 + 18384) = AvailablePagesForTrimPass;
  v13 = v20[2];
  *(_OWORD *)(a1 + 18544) = v10;
  v14 = v20[3];
  *(_OWORD *)(a1 + 18560) = v13;
  v15 = v21;
  *(_OWORD *)(a1 + 18576) = v14;
  *(_OWORD *)(a1 + 18592) = v15;
  updated = MiUpdateTrimPrediction(a1 + 18432, AvailablePagesForTrimPass, v12);
  v17 = *(_QWORD *)(a1 + 18400);
  *(_QWORD *)(a1 + 18376) = updated;
  *(_DWORD *)(a1 + 18408) = MiComputeAgingPercent(a1, updated, v17, a1 + 18528);
  v18 = (LONG *)(a1 + 272);
  if ( v11 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v18);
  }
  else
  {
    ExReleaseSpinLockExclusive(v18, v11);
  }
  return v7;
}
