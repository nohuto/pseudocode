/*
 * XREFs of LaunchUmfdHostWithVirtualAccount @ 0x14002F720
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14009A8E0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x1400A2D80 (-LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?MapUmfdVirtualAccount@@YAJXZ @ 0x14002FD98 (-MapUmfdVirtualAccount@@YAJXZ.c)
 *     ?LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z @ 0x14002FF58 (-LogonUmfdAccountAndSetTokenIntegrityLevel@@YAJPEAPEAX@Z.c)
 *     ?CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z @ 0x140044410 (-CreateProcThreadAttributeList@@YAJPEAU_SECURITY_CAPABILITIES@@PEAU_WIN32K_SYSCALL_FILTER@@PEAPE.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x1400A2BB4 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 LaunchUmfdHostWithVirtualAccount()
{
  HANDLE v0; // rsi
  WCHAR *v1; // rdi
  int v2; // r14d
  int v3; // ebx
  int v5; // eax
  __int64 v6; // rbx
  unsigned __int16 *v8; // rax
  signed int LastError; // eax
  NTSTATUS v10; // ebx
  signed int v11; // eax
  __int128 *v12; // rcx
  int v13; // eax
  _PROC_THREAD_ATTRIBUTE_LIST *v14; // r14
  LPVOID Environment; // [rsp+68h] [rbp-A0h] BYREF
  PSID pSid; // [rsp+70h] [rbp-98h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+78h] [rbp-90h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp-88h] BYREF
  DWORD ReturnLength; // [rsp+88h] [rbp-80h] BYREF
  BOOL bDaclDefaulted; // [rsp+8Ch] [rbp-7Ch] BYREF
  BOOL bDaclPresent; // [rsp+90h] [rbp-78h] BYREF
  __int64 v22; // [rsp+98h] [rbp-70h] BYREF
  HANDLE TokenHandle; // [rsp+A0h] [rbp-68h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList[2]; // [rsp+A8h] [rbp-60h] BYREF
  HKEY phkResult; // [rsp+B8h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+C0h] [rbp-48h] BYREF
  PACL v27; // [rsp+C8h] [rbp-40h] BYREF
  _PROCESS_INFORMATION hThread; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v29; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-10h]
  _SECURITY_ATTRIBUTES ThreadAttributes; // [rsp+100h] [rbp-8h] BYREF
  _UNICODE_STRING Value; // [rsp+118h] [rbp+10h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+128h] [rbp+20h] BYREF
  _BYTE StartupInfo[112]; // [rsp+138h] [rbp+30h] BYREF
  PSID TokenInformation[12]; // [rsp+1A8h] [rbp+A0h] BYREF

  TokenHandle = 0LL;
  SecurityDescriptor = 0LL;
  v0 = 0LL;
  v27 = 0LL;
  memset(&hThread, 0, sizeof(hThread));
  bDaclPresent = 0;
  v1 = 0LL;
  memset(&ThreadAttributes, 0, sizeof(ThreadAttributes));
  bDaclDefaulted = 0;
  pDacl = 0LL;
  memset(StartupInfo, 0, sizeof(StartupInfo));
  StringSid = 0LL;
  ReturnLength = 0;
  lpAttributeList[0] = 0LL;
  Environment = 0LL;
  pSid = 0LL;
  v30 = 0LL;
  v22 = 0LL;
  v29 = 0LL;
  phkResult = 0LL;
  DestinationString = 0LL;
  Value = 0LL;
  if ( RegOpenKeyW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\MiniNt", &phkResult) )
  {
    v2 = 1;
  }
  else
  {
    RegCloseKey(phkResult);
    v2 = 0;
  }
  v3 = MapUmfdVirtualAccount();
  if ( v3 < 0 )
    goto LABEL_4;
  v5 = LogonUmfdAccountAndSetTokenIntegrityLevel(&TokenHandle);
  v0 = TokenHandle;
  v3 = v5;
  if ( v5 < 0 )
    goto LABEL_4;
  if ( !GetTokenInformation(TokenHandle, TokenUser, TokenInformation, 0x54u, &ReturnLength)
    || !ConvertSidToStringSidW(TokenInformation[0], &StringSid) )
  {
    goto LABEL_33;
  }
  v6 = -1LL;
  while ( StringSid[++v6] != 0 )
    ;
  v8 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v6 + 58);
  v1 = (WCHAR *)v8;
  if ( !v8 )
  {
    v3 = -2147024882;
    goto LABEL_4;
  }
  v3 = StringCchPrintfW(v8, v6 + 29, L"O:SYD:(A;;GA;;;%s)(A;;GA;;;SY)", StringSid);
  if ( v3 < 0 )
    goto LABEL_4;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v1, 1u, &SecurityDescriptor, 0LL)
    || !GetSecurityDescriptorDacl(SecurityDescriptor, &bDaclPresent, &pDacl, &bDaclDefaulted) )
  {
    goto LABEL_33;
  }
  if ( !pDacl )
  {
    v3 = -2147024882;
    goto LABEL_4;
  }
  v27 = pDacl;
  if ( !SetTokenInformation(v0, TokenDefaultDacl, &v27, 8u) )
  {
LABEL_33:
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_4;
  }
  if ( !v2 )
    goto LABEL_62;
  v3 = CreateAppContainerProfile(
         L"microsoft.windows.fontdrvhost",
         L"Usermode Font Driver Host",
         L"Usermode Font Driver Host",
         0LL,
         0,
         &pSid);
  if ( v3 == -2147024713 )
    v3 = AppContainerDeriveSidFromMoniker(L"microsoft.windows.fontdrvhost", &pSid);
  if ( v3 >= 0 )
  {
LABEL_62:
    if ( CreateEnvironmentBlock(&Environment, v0, 0) )
    {
      RtlInitUnicodeString(&DestinationString, L"LOCALAPPDATA");
      RtlInitUnicodeString(&Value, L"%TEMP%");
      v10 = RtlSetEnvironmentVariable((PWSTR *)&Environment, &DestinationString, &Value);
      if ( v10 >= 0 )
      {
        v12 = &v29;
        v22 = 0x300000001LL;
        if ( !v2 )
          v12 = 0LL;
        v30 = 0LL;
        v29 = (unsigned __int64)pSid;
        v13 = CreateProcThreadAttributeList(v12, &v22, lpAttributeList);
        v14 = lpAttributeList[0];
        v3 = v13;
        if ( v13 >= 0 )
        {
          *(_DWORD *)StartupInfo = 112;
          *(_QWORD *)&StartupInfo[16] = L"Winsta0\\Default";
          ThreadAttributes.lpSecurityDescriptor = SecurityDescriptor;
          *(LPPROC_THREAD_ATTRIBUTE_LIST *)&StartupInfo[104] = lpAttributeList[0];
          *(_DWORD *)&StartupInfo[60] = 0x10000;
          ThreadAttributes.nLength = 24;
          ThreadAttributes.bInheritHandle = 1;
          if ( !CreateProcessAsUserW(
                  v0,
                  L"fontdrvhost.exe",
                  0LL,
                  &ThreadAttributes,
                  &ThreadAttributes,
                  0,
                  0x80404u,
                  Environment,
                  0LL,
                  (LPSTARTUPINFOW)StartupInfo,
                  &hThread) )
          {
            v11 = GetLastError();
            v3 = v11;
            if ( v11 > 0 )
              v3 = (unsigned __int16)v11 | 0x80070000;
          }
        }
        if ( v14 )
        {
          DeleteProcThreadAttributeList(v14);
          LocalFree(v14);
        }
      }
      else
      {
        v3 = v10 | 0x10000000;
      }
      goto LABEL_4;
    }
    goto LABEL_33;
  }
LABEL_4:
  if ( Environment )
    DestroyEnvironmentBlock(Environment);
  if ( pSid )
    FreeSid(pSid);
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  if ( StringSid )
    LocalFree(StringSid);
  if ( v1 )
    LocalFree(v1);
  if ( v0 )
    CloseHandle(v0);
  if ( v3 < 0 )
  {
    if ( gUmfdHostThreadProcExecuted || (unsigned int)LaunchUmfdHostWithCurrentTokenUnconditional() )
      v3 = 0;
    else
      v3 = -2147467259;
  }
  else
  {
    lpAttributeList[1] = (LPPROC_THREAD_ATTRIBUTE_LIST)hThread.hProcess;
    lpAttributeList[0] = 0LL;
    EnterCriticalSection(&g_csNamedEscape);
    ((void (__fastcall *)(_QWORD, const wchar_t *, __int64, __int64, LPPROC_THREAD_ATTRIBUTE_LIST *, int, LPPROC_THREAD_ATTRIBUTE_LIST *))g_pfnNamedEscape)(
      0LL,
      L"UmfdHost",
      19LL,
      16LL,
      lpAttributeList,
      16,
      lpAttributeList);
    LeaveCriticalSection(&g_csNamedEscape);
    if ( hThread.hThread )
    {
      ResumeThread(hThread.hThread);
      if ( hThread.hThread )
      {
        CloseHandle(hThread.hThread);
        hThread.hThread = 0LL;
      }
    }
    if ( hThread.hProcess )
      CloseHandle(hThread.hProcess);
  }
  return v3 >= 0;
}
