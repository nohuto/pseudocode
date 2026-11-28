/*
 * XREFs of ?_DehydrateFileContents@?A0x70ea5e2e@@YAJPEAX_J@Z @ 0x180433B40
 * Callers:
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x18043344C (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

__int64 __fastcall `anonymous namespace'::_DehydrateFileContents(HANDLE hDevice, void *a2)
{
  unsigned int Error; // ebx
  __int64 v5; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  _QWORD InBuffer[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &FilePlaceholder_ClearPrimaryStream_Start);
  InBuffer[1] = a2;
  Error = 0;
  InBuffer[0] = 0LL;
  if ( !DeviceIoControl(hDevice, 0x980C8u, InBuffer, 0x10u, 0LL, 0, &BytesReturned, 0LL) )
    Error = ResultFromKnownLastError();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v5, &FilePlaceholder_ClearPrimaryStream_Stop, Error);
  return Error;
}
