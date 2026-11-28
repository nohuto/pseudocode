/*
 * XREFs of OutputDebugStringA @ 0x180027420
 * Callers:
 *     OutputDebugStringW @ 0x180010E00 (OutputDebugStringW.c)
 * Callees:
 *     OpenEventA @ 0x18001F2E0 (OpenEventA.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     WaitForSingleObjectEx @ 0x1800212B0 (WaitForSingleObjectEx.c)
 *     OpenFileMappingW @ 0x180022A40 (OpenFileMappingW.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     ReleaseMutex @ 0x180027780 (ReleaseMutex.c)
 *     RaiseException @ 0x1800277B0 (RaiseException.c)
 *     CreateDBWinMutex @ 0x18002961C (CreateDBWinMutex.c)
 *     SetEvent @ 0x1800546A0 (SetEvent.c)
 *     UnmapViewOfFileEx @ 0x180055740 (UnmapViewOfFileEx.c)
 *     MapViewOfFile @ 0x180055820 (MapViewOfFile.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180075C30 (__report_rangecheckfailure.c)
 *     DbgPrint_0 @ 0x180075F18 (DbgPrint_0.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

void __stdcall OutputDebugStringA(LPCSTR lpOutputString)
{
  LPCSTR v1; // rdx
  __int64 v2; // rax
  ULONG_PTR Arguments[3]; // [rsp+78h] [rbp-250h] BYREF

  v1 = pszBase;
  if ( lpOutputString )
    v1 = lpOutputString;
  v2 = -1LL;
  do
    ++v2;
  while ( v1[v2] );
  Arguments[0] = v2 + 1;
  Arguments[1] = (ULONG_PTR)v1;
  RaiseException(0x40010006u, 0, 2u, Arguments);
}
