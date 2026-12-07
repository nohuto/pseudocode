/*
 * XREFs of PdcPoLidReliabilityUpdateCallback
 * Callers:
 *     PopLidReliabilityInit
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 *     PopSetPowerSettingValueAcDc
 */

_QWORD *__fastcall PdcPoLidReliabilityUpdateCallback(char a1)
{
  _QWORD *result; // rax
  BOOL v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 != 0;
  _InterlockedExchange(&PopLidStateIsReliable, v3);
  result = (_QWORD *)PopSetPowerSettingValueAcDc(&GUID_LIDSWITCH_STATE_RELIABILITY, 4u, &v3);
  if ( !PopBsdSkipLogging )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
    unk_140E67811 = unk_140E67811 & 0xEF | (16 * (a1 & 1));
    PopBsdHandleRequest(2);
    return PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
  }
  return result;
}
