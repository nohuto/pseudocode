/*
 * XREFs of PopInitDripsWakeAccounting
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PpmConvertTimeFrom
 */

__int64 PopInitDripsWakeAccounting()
{
  __int64 i; // r11
  unsigned __int64 v1; // rax
  __int64 v2; // r11
  __int64 j; // rcx
  __int64 result; // rax

  for ( i = 0LL; i != 9; i = v2 + 1 )
  {
    v1 = PpmConvertTimeFrom(PopDripsWakeIdleAccountingBucketLimitsMs[i], 0x3E8uLL);
    PopDripsWakeIdleAccountingBucketLimitsQpc[v2] = v1;
  }
  qword_140FC3298 = -1LL;
  for ( j = 0LL; j != 11; ++j )
  {
    result = 0x346DC5D63886594BLL * PopDripsWakePeriodAccountingBucketLimitsHns[j];
    PopDripsWakePeriodAccountingBucketLimitsMs[j] = PopDripsWakePeriodAccountingBucketLimitsHns[j] / 0x2710uLL;
  }
  qword_140FC3418 = -1LL;
  return result;
}
