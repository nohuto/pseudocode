/*
 * XREFs of TcpipPowerSettingCallback @ 0x1C007E0E0
 * Callers:
 *     <none>
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C007EDC4 (IppDeferNetworkStateUpdateProcessing.c)
 *     TcpRepartitionState @ 0x1C0090020 (TcpRepartitionState.c)
 */

__int64 __fastcall TcpipPowerSettingCallback(GUID *SettingGuid, int *Value, __int64 ValueLength, PVOID Context)
{
  __int64 v4; // rax
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]

  if ( SettingGuid == &GUID_ACDC_POWER_SOURCE )
    goto LABEL_12;
  v4 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
    v4 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
  if ( !v4 )
  {
LABEL_12:
    if ( (unsigned int)ValueLength >= 4 )
    {
      v5 = *Value;
      if ( *Value != TcpipPowerSource )
      {
        TcpipPowerSource = *Value;
        v8 = 1;
        v9 = v5;
        TcpRepartitionState(&v8, Value, ValueLength, Context);
        if ( !v5 )
        {
          v7 = 0uLL;
          IppDeferNetworkStateUpdateProcessing(&v7, 0xFFFFFFFFLL, 0LL, 4LL);
        }
      }
    }
  }
  return 0LL;
}
