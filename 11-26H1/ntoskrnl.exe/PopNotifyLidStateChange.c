/*
 * XREFs of PopNotifyLidStateChange
 * Callers:
 *     PdcPoReportLidState
 * Callees:
 *     PopPowerAggregatorForceSessionSwitch
 *     PopSetPowerSettingValue
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopNotifyLidStateChange(char a1)
{
  BOOL Src; // [rsp+40h] [rbp+8h] BYREF

  if ( !PopErrataReportingIncorrectLidState && PopLidOpened != a1 )
  {
    PopLidOpened = a1;
    if ( !a1 )
    {
      if ( SSHSupportIsPlatformAoAc() )
      {
        PopPowerAggregatorForceSessionSwitch(4u);
      }
    }
  }
  Src = a1 != 0;
  PopSetPowerSettingValue(&GUID_LIDSWITCH_STATE_CHANGE, -1, 0, 4u, &Src);
  return PopSetPowerSettingValue(&GUID_LIDSWITCH_STATE_CHANGE, -1, 1, 4u, &Src);
}
