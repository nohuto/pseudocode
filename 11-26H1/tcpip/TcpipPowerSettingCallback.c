/*
 * XREFs of TcpipPowerSettingCallback @ 0x14013AD10
 * Callers:
 *     <none>
 * Callees:
 *     TcpRepartitionState @ 0x140092960 (TcpRepartitionState.c)
 *     IpPowerSourceChangeHandler @ 0x1400D05E8 (IpPowerSourceChangeHandler.c)
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline @ 0x14015C2D8 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline.c)
 */

__int64 __fastcall TcpipPowerSettingCallback(
        GUID *SettingGuid,
        unsigned int *Value,
        __int64 ValueLength,
        PVOID Context)
{
  unsigned int v4; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+34h] [rbp+Ch]

  if ( (SettingGuid == &GUID_ACDC_POWER_SOURCE
     || *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1
     && *(_QWORD *)SettingGuid->Data4 == *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4)
    && (unsigned int)ValueLength >= 4 )
  {
    v4 = *Value;
    if ( *Value != TcpipPowerSource )
    {
      TcpipPowerSource = *Value;
      if ( !(unsigned int)Feature_TCPIP_DPC_EfficientCore__private_IsEnabledNoReportingInline(
                            SettingGuid,
                            Value,
                            ValueLength,
                            Context) )
      {
        v6 = 1;
        v7 = v4;
        TcpRepartitionState(&v6);
      }
      IpPowerSourceChangeHandler(v4);
    }
  }
  return 0LL;
}
