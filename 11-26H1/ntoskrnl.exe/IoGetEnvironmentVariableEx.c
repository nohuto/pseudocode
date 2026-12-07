/*
 * XREFs of IoGetEnvironmentVariableEx
 * Callers:
 *     ExpGetFirmwareEnvironmentVariable
 *     ExpSetBootEntry
 *     ExpSetDriverEntry
 *     IopCachePreviousBootData
 *     IopInitializeOfflineCrashDump
 *     NtDeleteBootEntry
 *     NtDeleteDriverEntry
 *     NtGetEnvironmentVariableEx
 *     NtQueryBootEntryOrder
 *     NtQueryBootOptions
 *     NtQuerySystemEnvironmentValueEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgCreate1Sz_wchar_t
 *     EtwWriteTransfer
 *     IopOpenSystemVariableDevice
 *     ObfDereferenceObject
 */

__int64 __fastcall IoGetEnvironmentVariableEx(const WCHAR *a1, __int64 a2, __int64 a3, int *a4, int *a5)
{
  int v9; // edi
  PVOID v10; // rbx
  unsigned __int64 v12; // r9
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-C1h]
  int v14; // [rsp+40h] [rbp-A1h] BYREF
  PVOID Object; // [rsp+48h] [rbp-99h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-91h] BYREF
  __int64 (__usercall **v17)@<rax>(int@<ecx>, int@<edx>, void *@<r8>, void *, __int64, __int64); // [rsp+58h] [rbp-89h] BYREF
  int v18; // [rsp+60h] [rbp-81h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-79h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-61h] BYREF
  __int16 *v21; // [rsp+90h] [rbp-51h]
  int v22; // [rsp+98h] [rbp-49h]
  int v23; // [rsp+9Ch] [rbp-45h]
  _BYTE v24[16]; // [rsp+A0h] [rbp-41h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-31h]
  __int64 v26; // [rsp+B8h] [rbp-29h]
  int *v27; // [rsp+C0h] [rbp-21h]
  __int64 v28; // [rsp+C8h] [rbp-19h]
  PVOID *p_Object; // [rsp+D0h] [rbp-11h]
  __int64 v30; // [rsp+D8h] [rbp-9h]
  PDEVICE_OBJECT *p_DeviceObject; // [rsp+E0h] [rbp-1h]
  __int64 v32; // [rsp+E8h] [rbp+7h]

  DeviceObject = 0LL;
  Object = 0LL;
  v17 = 0LL;
  v14 = -559038737;
  v9 = IopOpenSystemVariableDevice((PFILE_OBJECT *)&Object, &DeviceObject, &v17);
  if ( v9 >= 0 )
  {
    *(_QWORD *)UserDataCount = a3;
    v10 = Object;
    v9 = guard_dispatch_icall_no_overrides((__int64)Object, DeviceObject, a1, a2, *(_QWORD *)UserDataCount, a4, &v14);
    if ( a5 )
    {
      *a5 = v14;
    }
    if ( v10 )
    {
      ObfDereferenceObject(v10);
    }
  }
  if ( (unsigned int)dword_140E06DB8 > 5
    && (qword_140E06DC8 & 0x200000000000LL) != 0
    && (qword_140E06DD0 & 0x200000000000LL) == qword_140E06DD0 )
  {
    tlgCreate1Sz_wchar_t((__int64)v24, a1);
    v18 = *a4;
    EventDescriptor.Keyword = v12;
    v27 = &v18;
    LODWORD(Object) = v14;
    p_Object = &Object;
    p_DeviceObject = &DeviceObject;
    UserData.Ptr = (ULONGLONG)off_140E06DC0;
    v25 = a2;
    v26 = 16LL;
    v28 = 4LL;
    v30 = 4LL;
    LODWORD(DeviceObject) = v9;
    v32 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Size = *(unsigned __int16 *)off_140E06DC0;
    v21 = word_1400492DA;
    UserData.Reserved = 2;
    v22 = 76;
    v23 = 1;
    LODWORD(v17) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E06DD8, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
  return (unsigned int)v9;
}
