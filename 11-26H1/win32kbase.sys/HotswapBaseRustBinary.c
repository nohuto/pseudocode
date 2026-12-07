/*
 * XREFs of ?HotswapBaseRustBinary@@YAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0LOGGED_NTSTATUS@@QEAA@JW4RUST_INFRA_FAILURE@@@Z
 *     Win32kBaseRustPatchCalloutHandler
 */

__int64 __fastcall HotswapBaseRustBinary(PCWSTR SourceString)
{
  __int64 result; // rax
  KPROCESSOR_MODE PreviousMode; // al
  NTSTATUS v4; // eax
  int v5; // ebx
  struct _SYSTEM_GDI_DRIVER_INFORMATION DestinationString; // [rsp+20h] [rbp-38h] BYREF
  LUID PrivilegeValue; // [rsp+68h] [rbp+10h] BYREF

  if ( !qword_1402ACAE8 )
  {
    return 3221225474LL;
  }
  PreviousMode = ExGetPreviousMode();
  PrivilegeValue = (LUID)10LL;
  if ( !SeSinglePrivilegeCheck((LUID)10LL, PreviousMode) )
  {
    return 3221225569LL;
  }
  memset(&DestinationString, 0, 48);
  RtlInitUnicodeString(&DestinationString.DriverName, SourceString);
  v4 = ZwSetSystemInformation(SystemLoadGdiDriverInSystemSpace, &DestinationString, 0x30uLL);
  LOGGED_NTSTATUS::LOGGED_NTSTATUS((int *)&PrivilegeValue, v4, 2);
  result = PrivilegeValue.LowPart;
  DestinationString.DriverName = 0LL;
  if ( (PrivilegeValue.LowPart & 0x80000000) == 0 )
  {
    v5 = Win32kBaseRustPatchCalloutHandler(&DestinationString, 0);
    Win32kBaseRustPatchCalloutHandler(&DestinationString, ((v5 >> 31) & 1) + 1);
    if ( v5 < 0 && ZwSetSystemInformation(SystemUnloadGdiDriverInformation, &DestinationString.SectionPointer, 8uLL) < 0 )
    {
      DbgPrintEx(0x70u, 1u, "failed to unload '%s'\n", (const char *)SourceString);
    }
    return (unsigned int)v5;
  }
  return result;
}
