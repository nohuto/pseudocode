/*
 * XREFs of ConsoleAllocate @ 0x1800074F4
 * Callers:
 *     ConsoleInitialize @ 0x18000C6DC (ConsoleInitialize.c)
 *     AllocConsole @ 0x1800A94D0 (AllocConsole.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1800072E4 (RtlStringCbPrintfW.c)
 *     ConsoleLaunchServerProcess @ 0x180007360 (ConsoleLaunchServerProcess.c)
 *     ConsoleCreateStandardIoObjects @ 0x180007430 (ConsoleCreateStandardIoObjects.c)
 *     ConsoleCreateHandle @ 0x1800076E4 (ConsoleCreateHandle.c)
 *     ConsoleCreateConnectionObject @ 0x18000AB3C (ConsoleCreateConnectionObject.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     ConsoleAttachOrAllocate @ 0x1800A95D8 (ConsoleAttachOrAllocate.c)
 *     ConsoleCleanupConnectionState @ 0x1800A9738 (ConsoleCleanupConnectionState.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x1800A97F4 (ConsoleSanitizeStandardIoObjects.c)
 */

__int64 __fastcall ConsoleAllocate(void *a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  NTSTATUS v3; // edi
  bool v4; // zf
  int StandardIoObjects; // eax
  __int64 result; // rax
  HANDLE v7; // rcx
  int v8; // [rsp+20h] [rbp-E0h]
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  int SystemInformation; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING ImagePathName; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  char v15; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SourceString[280]; // [rsp+80h] [rbp-80h] BYREF

  if ( (MEMORY[0x7FFE02F0] & 0x40) != 0 )
    return ConsoleAttachOrAllocate(a1);
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlStringCbPrintfW(SourceString, 0x230uLL, L"\\??\\%s\\system32\\conhost.exe 0xffffffff -ForceV1", 2147352624LL);
  RtlInitUnicodeString(&DestinationString, SourceString);
  ImagePathName = DestinationString;
  ImagePathName.Length = _mm_cvtsi128_si32((__m128i)DestinationString) - 40;
  if ( (int)ConsoleCreateHandle(&Handle, 0) >= 0
    || (SystemInformation = 1,
        NtSetSystemInformation(SystemConsoleInformation, &SystemInformation, 4u),
        result = ConsoleCreateHandle(&Handle, 0),
        (int)result >= 0) )
  {
    v3 = ConsoleCreateHandle(&FileHandle, 1);
    if ( v3 < 0 )
    {
      v7 = Handle;
    }
    else
    {
      v3 = ConsoleLaunchServerProcess(&ImagePathName, &DestinationString, Handle, (NTSTATUS)&v15);
      NtClose(Handle);
      if ( v3 >= 0 )
      {
        LOWORD(v8) = 0;
        v3 = ConsoleCreateConnectionObject(&v12, FileHandle, 0LL, 0LL, v8);
        if ( v3 >= 0 )
        {
          memset_0(a1, 0, 0x38uLL);
          v4 = v12 == 0;
          *((_QWORD *)a1 + 1) = v12;
          *((_QWORD *)a1 + 2) = FileHandle;
          *((_BYTE *)a1 + 48) = !v4;
          if ( (ProcessParameters->WindowFlags & 0x100) != 0 )
            StandardIoObjects = ConsoleSanitizeStandardIoObjects(a1);
          else
            StandardIoObjects = ConsoleCreateStandardIoObjects((__int64)a1);
          v3 = StandardIoObjects;
          if ( StandardIoObjects >= 0 )
            return 0LL;
          ConsoleCleanupConnectionState(a1);
          return (unsigned int)v3;
        }
      }
      v7 = FileHandle;
    }
    NtClose(v7);
    return (unsigned int)v3;
  }
  return result;
}
