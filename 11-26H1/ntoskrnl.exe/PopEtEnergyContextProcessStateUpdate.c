/*
 * XREFs of PopEtEnergyContextProcessStateUpdate
 * Callers:
 *     PoEnergyContextUpdateComponentPower
 *     PopEtEnergyContextSetState
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PopEtEnumEnergyTrackers
 *     PsQueryProcessEnergyValues
 */

__int64 __fastcall PopEtEnergyContextProcessStateUpdate(_QWORD *a1)
{
  __int64 v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-1F8h] BYREF
  __int128 v5; // [rsp+30h] [rbp-1E8h]
  unsigned int v6[112]; // [rsp+40h] [rbp-1D8h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  memset_0(v6, 0, 0x1B8uLL);
  ++*(_DWORD *)(a1[205] + 476LL);
  PsQueryProcessEnergyValues(a1, v6);
  *(_QWORD *)&v4 = 3LL;
  *((_QWORD *)&v5 + 1) = v6;
  *(_QWORD *)&v5 = 0LL;
  *((_QWORD *)&v4 + 1) = a1;
  return PopEtEnumEnergyTrackers(v2, (__int64)&v4);
}
