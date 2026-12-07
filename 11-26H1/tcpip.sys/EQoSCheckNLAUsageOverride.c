/*
 * XREFs of EQoSCheckNLAUsageOverride
 * Callers:
 *     EQoSInitializePolicyGlobals
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 */

int EQoSCheckNLAUsageOverride()
{
  SIZE_T v0; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp+17h] BYREF
  UNICODE_STRING ValueName; // [rsp+80h] [rbp+27h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+37h] BYREF

  KeyHandle = 0LL;
  LODWORD(v0) = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  ValueName = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( TcpipIsServerSKU )
  {
    EQoSPolicyUseNLA = 0;
  }
  else
  {
    EQoSPolicyUseNLA = 1;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\QoS");
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(v0) = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( (v0 & 0x80000000) == 0LL )
    {
      RtlInitUnicodeString(&ValueName, L"Do not use NLA");
      KeyValueInformation = 0LL;
      LODWORD(v0) = ZwQueryValueKey(
                      KeyHandle,
                      &ValueName,
                      KeyValuePartialInformation,
                      &KeyValueInformation,
                      0x10u,
                      &ResultLength);
      if ( (v0 & 0x80000000) == 0LL && DWORD1(KeyValueInformation) == 1 )
      {
        v0 = RtlCompareMemory((char *)&KeyValueInformation + 12, L"1", 4uLL);
        if ( v0 == 4 )
        {
          EQoSPolicyUseNLA = 0;
          if ( (Microsoft_Windows_EQoSEnableBits & 1) != 0 )
          {
            LODWORD(v0) = McTemplateK0_EtwWriteTransfer(EQOS_EVENT_PROVIDER_Context, &LocalSettingDontUseNlaInfo, 0LL);
          }
        }
      }
    }
    if ( KeyHandle )
    {
      LODWORD(v0) = ZwClose(KeyHandle);
    }
  }
  return v0;
}
