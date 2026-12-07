/*
 * XREFs of SmpReplaceSystemHiveOnSoftReboot
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     SmpDeleteFile
 *     SmpLogFailure
 *     SmpOpenTargetFile
 *     SmpRenameTargetFile
 *     SmpTerminate
 */

NTSTATUS SmpReplaceSystemHiveOnSoftReboot()
{
  NTSTATUS result; // eax
  int v1; // eax
  unsigned __int64 v2; // rbx
  _OBJECT_ATTRIBUTES v3; // [rsp+30h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-19h] BYREF
  _UNICODE_STRING v5; // [rsp+70h] [rbp-9h] BYREF
  _UNICODE_STRING v6; // [rsp+80h] [rbp+7h] BYREF
  _UNICODE_STRING v7; // [rsp+90h] [rbp+17h] BYREF
  _UNICODE_STRING v8; // [rsp+A0h] [rbp+27h] BYREF
  unsigned __int64 Parameters[2]; // [rsp+B0h] [rbp+37h] BYREF
  __int128 v10; // [rsp+C0h] [rbp+47h]
  HANDLE Handle; // [rsp+E0h] [rbp+67h] BYREF

  Handle = 0LL;
  memset(&v3.Attributes + 1, 0, 20);
  v5 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  *(&v3.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\SystemRoot\\System32\\config\\SYSTEM.ksr.tmp");
  v3.Length = 48;
  v3.ObjectName = &DestinationString;
  v3.RootDirectory = 0LL;
  v3.Attributes = OBJ_CASE_INSENSITIVE;
  result = SmpOpenTargetFile(&Handle, 0x110000u, &v3, 1, 3u);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&v5, L"\\SystemRoot\\System32\\config\\SYSTEM");
    v1 = SmpRenameTargetFile((const void **)&v5, Handle, 1, 0);
    v2 = v1;
    if ( v1 < 0 )
    {
      v6 = 0LL;
      RtlInitUnicodeString(&v6, L"Failed to replace system hive on soft reboot");
      Parameters[1] = v2;
      Parameters[0] = (unsigned __int64)&v6;
      v10 = 0LL;
      SmpLogFailure("SmpReplaceSystemHiveOnSoftReboot", 13213, v2);
      SmpTerminate(Parameters, 1u, 4u);
      __debugbreak();
    }
    NtClose(Handle);
    RtlInitUnicodeString(&v7, L"\\SystemRoot\\System32\\config\\SYSTEM.LOG1");
    RtlInitUnicodeString(&v8, L"\\SystemRoot\\System32\\config\\SYSTEM.LOG2");
    SmpDeleteFile(&v7);
    return SmpDeleteFile(&v8);
  }
  return result;
}
