/*
 * XREFs of ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801FEAC4
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@_NPEA_N@Z @ 0x1801FF28C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     SHRegGetStringExW @ 0x180012058 (SHRegGetStringExW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(BroadcastDVRComponent *this, HWND a2)
{
  int String; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const char *v7; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-D0h] BYREF
  wchar_t Buffer; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v10[526]; // [rsp+AAh] [rbp-5Eh] BYREF
  _WORD v11[264]; // [rsp+2B8h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4E0h] [rbp+3D8h]

  Buffer = 0;
  memset_0(v10, 0, 0x206uLL);
  pExecInfo.cbSize = 0;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  String = SHRegGetStringExW(
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\GameOverlay",
             (const WCHAR *)L"Path",
             6u,
             v11,
             0x104u);
  v4 = String;
  if ( String < 0 )
  {
    v5 = 1501LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)String);
    return v4;
  }
  String = StringCchPrintfW(&Buffer, 260LL, L"%p /startuptips", a2);
  v4 = String;
  if ( String < 0 )
  {
    v5 = 1503LL;
    goto LABEL_3;
  }
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v11;
  pExecInfo.lpParameters = (LPCWSTR)&Buffer;
  if ( ShellExecuteExW(&pExecInfo) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x5E5,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             v7);
}
