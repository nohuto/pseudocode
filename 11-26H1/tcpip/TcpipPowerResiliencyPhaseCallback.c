/*
 * XREFs of TcpipPowerResiliencyPhaseCallback @ 0x14011AE10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall TcpipPowerResiliencyPhaseCallback(
        LPCGUID SettingGuid,
        _DWORD *Value,
        ULONG ValueLength,
        PVOID Context)
{
  __int64 v4; // rax
  NTSTATUS result; // eax
  __int64 v6; // r9
  __int64 InputBuffer; // [rsp+30h] [rbp-18h] BYREF
  __int64 OutputBuffer; // [rsp+38h] [rbp-10h] BYREF

  v4 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 )
    v4 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data4;
  if ( v4 || ValueLength != 4 || !Value )
    return 0;
  if ( !*Value )
    goto LABEL_21;
  OutputBuffer = 0LL;
  InputBuffer = 1LL;
  result = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 8u, &OutputBuffer, 8u);
  if ( result < 0 )
    return result;
  if ( (OutputBuffer & 0x10000000000LL) != 0 || (OutputBuffer & 0x20000000000LL) != 0 )
  {
    if ( IsSystemInDs )
      return 0;
    IsSystemInDs = 1;
    if ( (byte_140236823 & 0x10) == 0 )
      return 0;
    v6 = 1LL;
  }
  else
  {
LABEL_21:
    if ( IsSystemInDs != 1 )
      return 0;
    IsSystemInDs = 0;
    if ( (byte_140236823 & 0x10) == 0 )
      return 0;
    v6 = 0LL;
  }
  McTemplateK0d_EtwWriteTransfer(
    MICROSOFT_TCPIP_PROVIDER_Context,
    &TCPIP_DS_STATE_CHANGE,
    &MICROSOFT_TCPIP_PROVIDER,
    v6);
  return 0;
}
