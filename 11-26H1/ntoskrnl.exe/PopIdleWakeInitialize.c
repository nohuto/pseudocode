/*
 * XREFs of PopIdleWakeInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopIdleWakeConvertIntervalBucketsFrom
 *     PpmConvertTimeFrom
 */

void PopIdleWakeInitialize()
{
  unsigned int v0; // r11d
  unsigned int v1; // r11d
  int v2; // r11d
  int v3; // r11d
  __int64 v4; // r11

  PopIdleWakeContextLock = 0LL;
  PopIdleWakeSourceSpuriousThresholdQpc = PpmConvertTimeFrom(0x2FAF080uLL, 0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    6u,
    (__int64)&PopIdleSpuriousWakeBucketLimitsQpc,
    (__int64)&PopIdleSpuriousWakeBucketLimitsQpc,
    0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    5u,
    (__int64)&PopIdleWakeSourceActiveBucketLimitsQpc,
    (__int64)&PopIdleWakeSourceActiveBucketLimitsQpc,
    0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    v0,
    (__int64)&PopIdleWakeSourceActivatorBucketLimitsQpc,
    (__int64)&PopIdleWakeSourceActivatorBucketLimitsQpc,
    0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    v1,
    (__int64)&PopIdleWakeSourceDeviceBucketLimitsQpc,
    (__int64)&PopIdleWakeSourceDeviceBucketLimitsQpc,
    0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    v2 - 2,
    (__int64)&PopIdleWakeSourceExcessBucketLimitsQpc,
    (__int64)&PopIdleWakeSourceExcessBucketLimitsQpc,
    0x989680uLL);
  PopIdleWakeConvertIntervalBucketsFrom(
    v3 + 4,
    (__int64)&PopIdleWakeIdleAccountingBucketLimitsMs,
    (__int64)PopIdleWakeIdleAccountingBucketLimitsQpc,
    0x3E8uLL);
  qword_140F0CF88 = -1LL;
  PopIdleWakeConvertIntervalBucketsFrom(
    0xBu,
    (__int64)&PopIdleWakePeriodAccountingBucketLimitsMs,
    (__int64)&PopIdleWakePeriodAccountingBucketLimitsQpc,
    0x3E8uLL);
  qword_140F0CFF8 = v4;
}
