/*
 * XREFs of PpmProfileAcDcUpdate
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PpmAcquireLock
 *     PpmCompareAndApplyPolicySettings
 */

void PpmProfileAcDcUpdate()
{
  __int64 v0; // rbx
  __m128i v1; // [rsp+20h] [rbp-18h] BYREF

  v0 = dword_140F11E2C;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PpmIdlePolicyLock);
  v1.m128i_i64[1] = *((_QWORD *)&PpmPolicySettingGlobalMask + 1);
  PpmCompareAndApplyPolicySettings(
    &v1,
    (__int64)PpmCurrentProfile + (-(__int64)((_DWORD)v0 != 0) & 0xFFFFFFFFFFFFFD38uLL) + 752,
    (__int64)&PpmCurrentProfile[89 * v0 + 5],
    1,
    PpmPolicySettingGlobalMask);
}
