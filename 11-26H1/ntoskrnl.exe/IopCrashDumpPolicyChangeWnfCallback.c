/*
 * XREFs of IopCrashDumpPolicyChangeWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmIsStateSeparationEnabled
 *     EtwWrite
 *     IoConfigureCrashDump
 *     IopDumpIsTracingEnabled
 *     IopInitializeDumpPolicySettings
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

__int64 __fastcall IopCrashDumpPolicyChangeWnfCallback(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  char v8; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v9; // [rsp+44h] [rbp-BCh] BYREF
  int Data; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v11; // [rsp+4Ch] [rbp-B4h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int *v17; // [rsp+B8h] [rbp-48h]
  __int64 v18; // [rsp+C0h] [rbp-40h]
  struct _EVENT_DATA_DESCRIPTOR v19[2]; // [rsp+D0h] [rbp-30h] BYREF
  struct _EVENT_DATA_DESCRIPTOR *p_UserData; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  int *v22; // [rsp+100h] [rbp+0h]
  __int64 v23; // [rsp+108h] [rbp+8h]
  char *v24; // [rsp+110h] [rbp+10h]
  __int64 v25; // [rsp+118h] [rbp+18h]

  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  Data = (unsigned __int8)AllowCrashDump;
  v2 = *a2 == WNF_DUMP_ALLOW_CRASHDUMP_POLICY_VALUE_CHANGED;
  v9 = 0;
  DestinationString = 0LL;
  KeyHandle = 0LL;
  ValueName = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( v2 )
  {
    IopInitializeDumpPolicySettings(0LL, (__int64)a2);
    Data = (unsigned __int8)AllowCrashDump;
    if ( (unsigned __int8)CmIsStateSeparationEnabled(v4, v3) )
    {
      RtlInitUnicodeString(
        &DestinationString,
        L"\\Registry\\Machine\\OSBOOT\\System\\CurrentControlSet\\Control\\CrashControl");
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL) >= 0 )
      {
        RtlInitUnicodeString(&ValueName, L"AllowCrashDump");
        v9 = ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
      }
    }
    v9 = IoConfigureCrashDump(AllowCrashDump != 0, 0LL, v5, v6);
    if ( IopDumpIsTracingEnabled() )
    {
      UserData.Ptr = (ULONGLONG)&Data;
      *(_QWORD *)&UserData.Size = 4LL;
      v17 = &v9;
      v18 = 4LL;
      EtwWrite(IopDumpEtwRegHandle, &DUMP_EVENT_CRASHDUMP_POLICY_VALUE_CHANGED, 0LL, 2u, &UserData);
    }
    if ( (unsigned int)dword_140E06CC8 > 5 && tlgKeywordOn((__int64)&dword_140E06CC8, 0x400000000000LL) )
    {
      UserData.Ptr = 0x1000000LL;
      p_UserData = &UserData;
      v11 = v9;
      v21 = 8LL;
      v22 = (int *)&v11;
      v8 = AllowCrashDump;
      v24 = &v8;
      v23 = 4LL;
      v25 = 1LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06CC8,
        (unsigned __int8 *)&byte_1400485DF,
        0LL,
        0LL,
        5u,
        v19);
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    return v9;
  }
  else
  {
    if ( IopDumpIsTracingEnabled() )
    {
      UserData.Ptr = (ULONGLONG)"Invalid notification state name";
      *(_QWORD *)&UserData.Size = 31LL;
      EtwWrite(IopDumpEtwRegHandle, &DUMP_EVENT_CRASHDUMP_POLICY_OPERATION_FAILURE, 0LL, 1u, &UserData);
    }
    if ( (unsigned int)dword_140E06CC8 > 5 && tlgKeywordOn((__int64)&dword_140E06CC8, 0x400000000000LL) )
    {
      UserData.Ptr = 0x1000000LL;
      p_UserData = &UserData;
      v21 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06CC8,
        (unsigned __int8 *)&word_140048546,
        0LL,
        0LL,
        3u,
        v19);
    }
    return 3221225485LL;
  }
}
