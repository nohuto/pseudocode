/*
 * XREFs of PpmInitPolicyConfiguration
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PpmAcquireLock
 *     PpmBeginProfileAccumulation
 *     PpmEnableProfile
 *     PpmReleaseLock
 *     qsort
 */

LONG PpmInitPolicyConfiguration()
{
  __int64 v0; // r8
  __int64 v1; // rcx
  unsigned __int8 v2; // cl
  unsigned __int64 v3; // rdx
  __int64 i; // rdx
  __int64 v5; // r8
  __int64 j; // rcx
  __int64 k; // rdx
  __int64 v8; // r8
  __int64 m; // rcx
  _QWORD v11[2]; // [rsp+20h] [rbp-60h]
  _QWORD v12[10]; // [rsp+30h] [rbp-50h]

  v12[8] = &PpmPolicyClassSpecificQosSettingsMask;
  v12[0] = &PpmPolicyActionPerfResizeHistoryMask;
  v12[1] = &PpmPolicyActionProcessorPolicyMask;
  v12[2] = &PpmPolicyActionParkingMask;
  v12[3] = &PpmPolicyActionPerfMask;
  v12[4] = &PpmPolicyActionPerfReinitMask;
  v12[5] = &PpmPolicyActionIdleMask;
  v12[6] = PpmPolicyActionHeteroPpmMask;
  v12[7] = &PpmPolicyActionHeteroSchedulerMask;
  v11[0] = &PpmPolicyClassSpecificQosSettingsMask;
  v12[9] = &PpmPolicyClassAgnosticQosSettingsMask;
  v11[1] = &PpmPolicyClassAgnosticQosSettingsMask;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  v0 = 0LL;
  do
  {
    v1 = 5 * v0;
    if ( (*((_BYTE *)&PpmPolicyConfigTable + 40 * v0 + 37) & 4) != 0 )
    {
      LODWORD((&PpmPolicyConfigTable)[5 * v0 + 4]) /= 3u;
    }
    ++v0;
    v2 = *((_BYTE *)&PpmPolicyConfigTable + 8 * v1 + 36);
    v3 = (unsigned __int64)v2 >> 6;
    v2 &= 0x3Fu;
    PpmDefaultProfile[v3 + 5] |= 1LL << v2;
    PpmDefaultProfile[v3 + 94] |= 1LL << v2;
  }
  while ( v0 != 75 );
  for ( i = 0LL; i != 10; ++i )
  {
    v5 = v12[i];
    for ( j = 0LL; j != 2; ++j )
    {
      *((_QWORD *)&PpmPolicySettingGlobalMask + j) |= *(_QWORD *)(v5 + 8 * j);
    }
  }
  for ( k = 0LL; k != 2; ++k )
  {
    v8 = v11[k];
    for ( m = 0LL; m != 2; ++m )
    {
      PpmPolicyQosSettingsMask[m] |= *(_QWORD *)(v8 + 8 * m);
    }
  }
  dword_140F0C29C = 2;
  PpmDefaultProfile[0] = (__int64)PpmInfoDefaultProfileName;
  xmmword_140F0C28C = (__int128)GUID_POWER_POLICY_PROFILE_DEFAULT;
  qword_140F0C850 = -1LL;
  PpmEnableProfile((__int64)PpmDefaultProfile);
  PpmBeginProfileAccumulation((__int64)PpmDefaultProfile, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
  qsort(&PpmPolicyConfigTable, 0x4BuLL, 0x28uLL, PpmInfoConfigComparer);
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
