/*
 * XREFs of ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x1802BEB30
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z @ 0x1802BE8D0 (-s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x18027F6C8 (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z.c)
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x18027F8EC (-_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z @ 0x1802BE5B4 (-s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CRunAsNewUser::s_ShellExecuteWithCreds(
        HANDLE hHandle,
        const unsigned __int16 *a2,
        PVOID pAuthBuffer,
        DWORD cbAuthBuffer)
{
  const unsigned __int16 *v6; // rcx
  int Error; // ebx
  LPWSTR v8; // rdi
  LPWSTR lpCommandLine; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR v11; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR lpPassword; // [rsp+70h] [rbp-90h]
  WCHAR *v13; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpDomain; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v15; // [rsp+88h] [rbp-78h] BYREF
  LPCWSTR lpUsername; // [rsp+90h] [rbp-70h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+98h] [rbp-68h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+B0h] [rbp-50h] BYREF

  LODWORD(v15) = 0;
  lpUsername = 0LL;
  LODWORD(v13) = 0;
  lpDomain = 0LL;
  LODWORD(v11) = 0;
  lpPassword = 0LL;
  Error = CRunAsNewUser::s_UnpackCredsFromBuffer(pAuthBuffer, cbAuthBuffer, &v15, &v13, &v11);
  if ( Error >= 0 )
  {
    lpCommandLine = 0LL;
    Error = CRunAsNewUser::s_BuildRundll32Commandline(v6, a2, &lpCommandLine);
    if ( Error >= 0 )
    {
      ResetEvent(hHandle);
      *(_QWORD *)&StartupInfo.cb = 104LL;
      memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
      memset(&ProcessInformation, 0, sizeof(ProcessInformation));
      v8 = lpCommandLine;
      if ( CreateProcessWithLogonW(
             lpUsername,
             lpDomain,
             lpPassword,
             1u,
             0LL,
             lpCommandLine,
             0,
             0LL,
             0LL,
             &StartupInfo,
             &ProcessInformation) )
      {
        if ( WaitForSingleObject(hHandle, 0xEA60u) )
          Error = -2147024638;
        CloseHandle(ProcessInformation.hProcess);
        CloseHandle(ProcessInformation.hThread);
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      CoTaskMemFree(v8);
    }
  }
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v11);
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v13);
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v15);
  return (unsigned int)Error;
}
