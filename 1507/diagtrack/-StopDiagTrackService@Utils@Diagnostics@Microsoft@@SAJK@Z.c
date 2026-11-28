/*
 * XREFs of ?StopDiagTrackService@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x180016AB4
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001E358 (-Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::StopDiagTrackService()
{
  SC_HANDLE v0; // rax
  const char *v1; // r9
  SC_HANDLE v2; // rsi
  unsigned int v3; // ebx
  SC_HANDLE v5; // rdi
  signed int LastError; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  int v9; // ebx
  unsigned int LastErrorPreRelease; // eax
  signed int v11; // eax
  unsigned __int64 v12; // rcx
  signed int v13; // eax
  unsigned __int64 v14; // rcx
  _SERVICE_STATUS ServiceStatus; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v0 = OpenSCManagerW(0LL, 0LL, 1u);
  v2 = v0;
  if ( !v0 )
    return (unsigned int)wil::details::in1diag3::Return_GetLastErrorPreRelease(
                           retaddr,
                           (void *)0x1453,
                           (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                           v1);
  v5 = OpenServiceW(v0, L"diagtrack", 0x24u);
  if ( v5 )
  {
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( QueryServiceStatus(v5, &ServiceStatus) )
    {
      if ( ServiceStatus.dwCurrentState == 1 )
        goto LABEL_6;
      if ( !ControlService(v5, 1u, &ServiceStatus) )
      {
        LastError = GetLastError();
        if ( LastError == 1062 )
          goto LABEL_6;
LABEL_12:
        v3 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v3 = LastError;
        goto LABEL_23;
      }
      v9 = 0;
      while ( 1 )
      {
        Sleep(0x3E8u);
        if ( !QueryServiceStatus(v5, &ServiceStatus) )
          break;
        if ( ServiceStatus.dwCurrentState == 1 )
          goto LABEL_6;
        if ( (unsigned int)++v9 >= 5 )
        {
          LastErrorPreRelease = wil::details::in1diag3::Return_Win32PreRelease(
                                  retaddr,
                                  (void *)0x147C,
                                  (unsigned int)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                                  (const char *)0x5B4,
                                  ServiceStatus.dwServiceType);
          goto LABEL_22;
        }
      }
      v8 = 5235LL;
    }
    else
    {
      v8 = 5216LL;
    }
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)v8,
                            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
                            v7);
LABEL_22:
    v3 = LastErrorPreRelease;
    goto LABEL_23;
  }
  LastError = GetLastError();
  if ( LastError != 1060 )
    goto LABEL_12;
LABEL_6:
  v3 = 0;
LABEL_23:
  if ( v5 && !CloseServiceHandle(v5) )
  {
    v11 = GetLastError();
    v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v11 <= 0 )
      v12 = (unsigned int)v11;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v12);
    __debugbreak();
  }
  if ( !CloseServiceHandle(v2) )
  {
    v13 = GetLastError();
    v14 = (unsigned __int16)v13 | 0x80070000;
    if ( v13 <= 0 )
      v14 = (unsigned int)v13;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v14);
    JUMPOUT(0x180016C85LL);
  }
  return v3;
}
