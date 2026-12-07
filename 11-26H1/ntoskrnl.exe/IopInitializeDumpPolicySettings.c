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

char __fastcall IopInitializeDumpPolicySettings(__int64 a1, __int64 a2)
{
  char v2; // di
  const WCHAR *v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  UNICODE_STRING *p_DestinationString; // rbx
  const WCHAR *v7; // rdx
  NTSTATUS v8; // eax
  HANDLE Handle; // [rsp+30h] [rbp-49h] BYREF
  PVOID P; // [rsp+38h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  UNICODE_STRING v13; // [rsp+50h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-9h] BYREF
  PVOID *p_P; // [rsp+90h] [rbp+17h]
  __int64 v17; // [rsp+98h] [rbp+1Fh]

  Handle = 0LL;
  HIDWORD(UserData.Ptr) = 0;
  P = 0LL;
  DestinationString = 0LL;
  v2 = a1;
  v13 = 0LL;
  if ( !(unsigned __int8)CmIsStateSeparationEnabled(a1, a2) )
  {
    v3 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\CrashControl";
LABEL_5:
    RtlInitUnicodeString(&DestinationString, v3);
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
    v3 = L"\\Registry\\Machine\\OSBOOT\\System\\CurrentControlSet\\Control\\CrashControl";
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
  if ( !(unsigned __int8)CmIsStateSeparationEnabled(v5, v4) )
  {
    p_DestinationString = &DestinationString;
    v7 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\LiveDump";
LABEL_16:
    RtlInitUnicodeString(p_DestinationString, v7);
    v8 = IopOpenRegistryKey(&Handle, 0LL, p_DestinationString, 0x20019u, 0);
    if ( v8 < 0 )
    {
      goto LABEL_23;
    }
    goto LABEL_17;
  }
  RtlInitUnicodeString(&v13, L"\\Registry\\Machine\\OSDATA\\System\\CurrentControlSet\\Control\\LiveDump");
  if ( IopOpenRegistryKey(&Handle, 0LL, &v13, 0x20019u, 0) < 0 )
  {
    p_DestinationString = &v13;
    v7 = L"\\Registry\\Machine\\OSBOOT\\System\\CurrentControlSet\\Control\\LiveDump";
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
  LOBYTE(v8) = ObCloseHandle(Handle, 0);
LABEL_23:
  if ( v2 )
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
        v17 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06CC8,
          (unsigned __int8 *)byte_140048583,
          0LL,
          0LL,
          3u,
          &v15);
      }
    }
    LOBYTE(v8) = IopLiveDumpRegisterWnfNotificationCallback();
  }
  return v8;
}
