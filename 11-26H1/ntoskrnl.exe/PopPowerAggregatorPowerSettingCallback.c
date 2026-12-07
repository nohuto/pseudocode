/*
 * XREFs of PopPowerAggregatorPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorPowerSettingCallback(
        LPCGUID SettingGuid,
        unsigned int *Value,
        ULONG ValueLength,
        PVOID Context)
{
  __int64 v5; // r9
  int v6; // ecx

  v5 = *(_QWORD *)&GUID_LIDCLOSE_ACTION.Data1 - *(_QWORD *)&SettingGuid->Data1;
  if ( *(_QWORD *)&GUID_LIDCLOSE_ACTION.Data1 == *(_QWORD *)&SettingGuid->Data1 )
  {
    v5 = *(_QWORD *)GUID_LIDCLOSE_ACTION.Data4 - *(_QWORD *)SettingGuid->Data4;
  }
  if ( v5 )
  {
    return 3221225485LL;
  }
  if ( ValueLength != 4 )
  {
    return 3221225485LL;
  }
  if ( !Value )
  {
    return 3221225485LL;
  }
  if ( *Value > 8 )
  {
    return 3221225485LL;
  }
  v6 = 333;
  if ( !_bittest(&v6, *Value) )
  {
    return 3221225485LL;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  dword_140F0EAA8 = *Value;
  PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  return 0LL;
}
