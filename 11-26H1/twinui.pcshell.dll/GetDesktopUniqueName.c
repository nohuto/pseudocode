/*
 * XREFs of ?GetDesktopUniqueName@@YAXPEB_WPEA_WK@Z
 * Callers:
 *     ?InitializeRemoteTabTipAdapter@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?OnRemotePolicyIsReady@TabTipAdapter@KeyboardHosting@@UEAAJXZ
 * Callees:
 *     ?GetThreadDesktopName@@YAHPEA_WK@Z
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 */

void __fastcall GetDesktopUniqueName(const wchar_t *a1, wchar_t *a2)
{
  int v4; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp-278h] BYREF
  _OWORD ProcessInformation[3]; // [rsp+38h] [rbp-270h] BYREF
  wchar_t v7[264]; // [rsp+70h] [rbp-238h] BYREF

  v7[0] = 0;
  ReturnLength = 0;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  if ( NtQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessBasicInformation,
         ProcessInformation,
         0x30u,
         &ReturnLength)
    || (v4 = *(_DWORD *)(*((_QWORD *)&ProcessInformation[0] + 1) + 704LL), v4 == -1)
    || !(unsigned int)GetThreadDesktopName(v7) )
  {
    StringCchCopyW(a2, 255LL, a1);
  }
  else
  {
    StringCchPrintfW(a2, 0xFFuLL, (wchar_t *)L"%s%s%d", a1, v7, v4);
  }
}
