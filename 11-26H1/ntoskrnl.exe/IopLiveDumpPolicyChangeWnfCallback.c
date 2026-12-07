/*
 * XREFs of IopLiveDumpPolicyChangeWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopInitializeDumpPolicySettings
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     RtlInitUnicodeString
 *     RtlIsStateSeparationEnabled
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

__int64 __fastcall IopLiveDumpPolicyChangeWnfCallback(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  char v4; // [rsp+40h] [rbp-C0h] BYREF
  NTSTATUS v5; // [rsp+44h] [rbp-BCh] BYREF
  int Data; // [rsp+48h] [rbp-B8h] BYREF
  NTSTATUS v7; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING ValueName; // [rsp+60h] [rbp-A0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  const char *p_Data; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v14; // [rsp+B8h] [rbp-48h]
  NTSTATUS *v15; // [rsp+C0h] [rbp-40h]
  __int64 v16; // [rsp+C8h] [rbp-38h]
  struct _EVENT_DATA_DESCRIPTOR v17[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 *v18; // [rsp+F0h] [rbp-10h]
  __int64 v19; // [rsp+F8h] [rbp-8h]
  NTSTATUS *v20; // [rsp+100h] [rbp+0h]
  __int64 v21; // [rsp+108h] [rbp+8h]
  char *v22; // [rsp+110h] [rbp+10h]
  __int64 v23; // [rsp+118h] [rbp+18h]

  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  Data = (unsigned __int8)AllowLiveDump;
  v2 = *a2 == WNF_DUMP_ALLOW_LIVEDUMP_POLICY_VALUE_CHANGED;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  v5 = 0;
  ValueName = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( v2 )
  {
    IopInitializeDumpPolicySettings(0LL, (__int64)a2);
    Data = (unsigned __int8)AllowLiveDump;
    if ( RtlIsStateSeparationEnabled() )
    {
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\OSBOOT\\System\\CurrentControlSet\\Control\\LiveDump");
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v5 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL);
      if ( v5 >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"AllowLiveDump");
        v5 = ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
      }
    }
    if ( IopLiveDumpIsTracingEnabled() )
    {
      v14 = 4LL;
      p_Data = (const char *)&Data;
      v16 = 4LL;
      v15 = &v5;
      IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_LIVEDUMP_POLICY_VALUE_CHANGED, 2LL, (__int64)&p_Data);
    }
    if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL) )
    {
      v9 = 0x1000000LL;
      v18 = &v9;
      v7 = v5;
      v19 = 8LL;
      v20 = &v7;
      v4 = AllowLiveDump;
      v22 = &v4;
      v21 = 4LL;
      v23 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06D80, (unsigned __int8 *)byte_1400488A8, 0LL, 0LL, 5u, v17);
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    return (unsigned int)v5;
  }
  else
  {
    if ( IopLiveDumpIsTracingEnabled() )
    {
      v14 = 31LL;
      p_Data = "Invalid notification state name";
      IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_LIVEDUMP_POLICY_OPERATION_FAILURE, 2LL, (__int64)&p_Data);
    }
    if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL) )
    {
      v9 = 0x1000000LL;
      v18 = &v9;
      v19 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06D80,
        (unsigned __int8 *)&byte_1400487C7,
        0LL,
        0LL,
        3u,
        v17);
    }
    return 3221225485LL;
  }
}
