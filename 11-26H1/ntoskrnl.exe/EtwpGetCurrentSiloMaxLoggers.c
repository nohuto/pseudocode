/*
 * XREFs of EtwpGetCurrentSiloMaxLoggers
 * Callers:
 *     EtwpGetPmcSessions
 *     EtwpInitialize
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlQueryRegistryValuesEx
 *     ZwClose
 *     ZwOpenKey
 */

__int64 EtwpGetCurrentSiloMaxLoggers()
{
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-79h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-49h] BYREF
  int v3; // [rsp+70h] [rbp-39h] BYREF
  unsigned int *v4; // [rsp+78h] [rbp-31h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+90h] [rbp-19h] BYREF
  unsigned int v6; // [rsp+110h] [rbp+67h] BYREF
  HANDLE KeyHandle; // [rsp+118h] [rbp+6Fh] BYREF

  KeyHandle = 0LL;
  v6 = 128;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\WMI");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    memset_0(&QueryTable, 0, 0x70uLL);
    QueryTable.QueryRoutine = (int (__fastcall *)(wchar_t *, unsigned int, void *, unsigned int, void *, void *))&EtwpQueryRegistryCallback;
    QueryTable.EntryContext = &v3;
    QueryTable.Name = L"EtwMaxLoggers";
    QueryTable.DefaultType = 4;
    v3 = 4;
    v4 = &v6;
    RtlQueryRegistryValuesEx(0x40000000u, (PCWSTR)KeyHandle, &QueryTable, 0LL, 0LL);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v6;
}
