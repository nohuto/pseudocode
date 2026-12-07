/*
 * XREFs of ?IsHostedWindow@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z
 * Callers:
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CallerIdentity::IsHostedWindow(HWND hWnd, _DWORD *a2, int *a3)
{
  HANDLE CurrentProcess; // rax
  HANDLE v6; // rax
  void *v7; // rdi
  DWORD dwProcessId; // [rsp+30h] [rbp-248h] BYREF
  _PROCESS_UICONTEXT_INFORMATION UIContext; // [rsp+38h] [rbp-240h] BYREF
  _PROCESS_UICONTEXT_INFORMATION v11; // [rsp+40h] [rbp-238h] BYREF
  WCHAR ClassName[264]; // [rsp+50h] [rbp-228h] BYREF

  *a2 = 0;
  do
  {
    if ( !hWnd )
    {
      break;
    }
    if ( GetClassNameW(hWnd, ClassName, 260) > 0
      && CompareStringOrdinal(ClassName, -1, L"ApplicationHostBridgeWindow", -1, 1) == 2 )
    {
      UIContext = 0LL;
      CurrentProcess = GetCurrentProcess();
      if ( GetProcessUIContextInformation(CurrentProcess, &UIContext)
        && UIContext.ProcessUIContext == PROCESS_UICONTEXT_IMMERSIVE_BROKER )
      {
        dwProcessId = 0;
        if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
        {
          v6 = OpenProcess(0x1000u, 0, dwProcessId);
          v7 = v6;
          if ( v6 )
          {
            v11 = 0LL;
            if ( GetProcessUIContextInformation(v6, &v11) )
            {
              *a2 = v11.ProcessUIContext == PROCESS_UICONTEXT_IMMERSIVE_BROKER;
            }
            CloseHandle(v7);
          }
        }
      }
      else
      {
        *a2 = 1;
      }
    }
    hWnd = GetWindow(hWnd, 4u);
  }
  while ( !*a2 );
  return 0LL;
}
