/*
 * XREFs of IopInitializeDumpPolicySettings
 * Callers:
 *     IoInitSystemPreDrivers
 *     IopCrashDumpPolicyChangeWnfCallback
 *     IopLiveDumpPolicyChangeWnfCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmIsStateSeparationEnabled
 *     EtwWrite
 *     ExFreePoolWithTag
 *     ExSubscribeWnfStateChange
 *     IopDumpIsTracingEnabled
 *     IopGetRegistryValue
 *     IopLiveDumpRegisterWnfNotificationCallback
 *     IopOpenRegistryKey
 *     ObCloseHandle
 *     RtlInitUnicodeString
 */

char __fastcall IopInitializeDumpPolicySettings(char a1)
{
  const WCHAR *v2; // rdx
  UNICODE_STRING *p_DestinationString; // rbx
  const WCHAR *v4; // rdx
  NTSTATUS v5; // eax
  HANDLE Handle; // [rsp+30h] [rbp-49h] BYREF
  PVOID P; // [rsp+38h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  UNICODE_STRING v10; // [rsp+50h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v12; // [rsp+70h] [rbp-9h] BYREF
  PVOID *p_P; // [rsp+90h] [rbp+17h]
  __int64 v14; // [rsp+98h] [rbp+1Fh]

  Handle = 0LL;
  HIDWORD(UserData.Ptr) = 0;
  P = 0LL;
  DestinationString = 0LL;
  v10 = 0LL;
  if ( !CmIsStateSeparationEnabled() )
  {
    v2 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl";
LABEL_5:
    RtlInitUnicodeString(&DestinationString, v2);
    if ( IopOpenRegistryKey(&Handle, 0LL, &DestinationString, 0x20019u, 0) < 0 )
    {
      goto LABEL_12;
    }
    goto LABEL_6;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\OSDATA\\System\\CurrentControlSet\\Control\\CrashControl");
  if ( IopOpenRegistryKey(&Handle, 0LL, &DestinationString, 0x20019u, 0) < 0 )
  {
    v2 = L"\\Registry\\Machine\\OSBOOT\\System\\CurrentControlSet\\Control\\CrashControl";
    goto LABEL_5;
  }
LABEL_6:
  if ( IopGetRegistryValue(Handle, L"AllowCrashDump", 4, &P) >= 0 )
  {
    if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
    {
      AllowCrashDump = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 0;
    }
    ExFreePoolWithTag(P, 0);
  }
  ObCloseHandle(Handle, 0);
LABEL_12:
  if ( !CmIsStateSeparationEnabled() )
  {
    p_DestinationString = &DestinationString;
    v4 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\LiveDump";
LABEL_16:
    RtlInitUnicodeString(p_DestinationString, v4);
    v5 = IopOpenRegistryKey(&Handle, 0LL, p_DestinationString, 0x20019u, 0);
    if ( v5 < 0 )
    {
      goto LABEL_23;
    }
    goto LABEL_17;
  }
  RtlInitUnicodeString(&v10, L"\\Registry\\Machine\\OSDATA\\System\\CurrentControlSet\\Control\\LiveDump");
  if ( IopOpenRegistryKey(&Handle, 0LL, &v10, 0x20019u, 0) < 0 )
  {
    p_DestinationString = &v10;
    v4 = L"\\Registry\\Machine\\OSBOOT\\System\\CurrentControlSet\\Control\\LiveDump";
    goto LABEL_16;
  }
LABEL_17:
  if ( IopGetRegistryValue(Handle, L"AllowLiveDump", 4, &P) >= 0 )
  {
    if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
    {
      AllowLiveDump = *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) != 0;
    }
    ExFreePoolWithTag(P, 0);
  }
  LOBYTE(v5) = ObCloseHandle(Handle, 0);
LABEL_23:
  if ( a1 )
  {
    if ( (int)ExSubscribeWnfStateChange(
                &P,
                &WNF_DUMP_ALLOW_CRASHDUMP_POLICY_VALUE_CHANGED,
                1,
                0,
                (__int64)IopCrashDumpPolicyChangeWnfCallback,
                0LL) < 0 )
    {
      if ( IopDumpIsTracingEnabled() )
      {
        UserData.Ptr = (ULONGLONG)"Failed to subscribe for policy value change notification";
        *(_QWORD *)&UserData.Size = 56LL;
        EtwWrite(IopDumpEtwRegHandle, &DUMP_EVENT_CRASHDUMP_POLICY_OPERATION_FAILURE, 0LL, 1u, &UserData);
      }
      if ( (unsigned int)dword_140E06CC8 > 5 && tlgKeywordOn((__int64)&dword_140E06CC8, 0x400000000000LL) )
      {
        P = (PVOID)0x1000000;
        p_P = &P;
        v14 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06CC8,
          (unsigned __int8 *)byte_140048583,
          0LL,
          0LL,
          3u,
          &v12);
      }
    }
    LOBYTE(v5) = IopLiveDumpRegisterWnfNotificationCallback();
  }
  return v5;
}
