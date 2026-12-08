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
  unsigned int v2; // ebx
  unsigned __int64 AvailablePagesForTrimPass; // r12
  __int64 i; // rdx
  int v5; // r14d
  unsigned int v6; // esi
  KIRQL v7; // al
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  KIRQL v10; // r15
  unsigned __int64 v11; // r8
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  unsigned __int64 updated; // rax
  __int64 v16; // r8
  LONG *v17; // rcx
  _OWORD v19[4]; // [rsp+20h] [rbp-88h] BYREF
  __int128 v20; // [rsp+60h] [rbp-48h]

  memset_0(v19, 0, 0x50uLL);
  if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
  {
    return 0LL;
  }
  MiUpdatePartitionAgeTrimConfiguration(a1);
  MiUpdateAgeDistribution(a1, (__int64)v19);
  v2 = 0;
  AvailablePagesForTrimPass = MiGetAvailablePagesForTrimPass(a1);
  for ( i = 1LL; i != 8; ++i )
  {
    v2 += *(_DWORD *)(a1 + 4 * i + 7584);
  }
  v5 = *(_DWORD *)(a1 + 18420) < v2 ? v2 - *(_DWORD *)(a1 + 18420) : 0;
  v6 = BYTE8(v20) != 0;
  if ( BYTE9(v20) )
  {
    v6 |= 2u;
  }
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  v8 = v19[0];
  v9 = v19[1];
  *(_DWORD *)(a1 + 18416) = v5;
  v10 = v7;
  *(_DWORD *)(a1 + 18420) = v2;
  v11 = *(_QWORD *)(a1 + 18392);
  *(_OWORD *)(a1 + 18528) = v8;
  *(_QWORD *)(a1 + 18384) = AvailablePagesForTrimPass;
  v12 = v19[2];
  *(_OWORD *)(a1 + 18544) = v9;
  v13 = v19[3];
  *(_OWORD *)(a1 + 18560) = v12;
  v14 = v20;
  *(_OWORD *)(a1 + 18576) = v13;
  *(_OWORD *)(a1 + 18592) = v14;
  updated = MiUpdateTrimPrediction(a1 + 18432, AvailablePagesForTrimPass, v11);
  v16 = *(_QWORD *)(a1 + 18400);
  *(_QWORD *)(a1 + 18376) = updated;
  *(_DWORD *)(a1 + 18408) = MiComputeAgingPercent(a1, updated, v16, a1 + 18528);
  v17 = (LONG *)(a1 + 272);
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v17);
  }
  else
  {
    ExReleaseSpinLockExclusive(v17, v10);
  }
  return v6;
}
