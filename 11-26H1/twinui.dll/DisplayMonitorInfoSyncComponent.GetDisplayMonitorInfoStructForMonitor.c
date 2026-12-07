/*
 * XREFs of ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z
 * Callers:
 *     _lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetMonitorDeviceId@DisplayMonitorInfoSyncComponent@@CA?AUhstring@winrt@@PEBG@Z
 *     __security_check_cookie
 *     InitDPI
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DisplayMonitorInfoSyncComponent::GetDisplayMonitorInfoStructForMonitor(__int64 a1, HMONITOR a2)
{
  const char *v4; // r9
  int v5; // r14d
  char v6; // bl
  float left; // xmm3_4
  float top; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  int v12[4]; // [rsp+20h] [rbp-69h] BYREF
  winrt::impl *v13[4]; // [rsp+30h] [rbp-59h] BYREF
  tagMONITORINFO mi; // [rsp+50h] [rbp-39h] BYREF
  WCHAR v15[36]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v13[0] = (winrt::impl *)a1;
  mi.cbSize = 104;
  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  if ( !GetMonitorInfoW(a2, &mi) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x66,
      (__int64)"shell\\twinui\\remoteapp\\lib\\displaymonitorinfosync.cpp",
      v4);
  }
  v12[0] = 0;
  LODWORD(v13[0]) = 0;
  if ( (int)GetDpiForMonitor((__int64)a2, 0LL, (__int64)v12, (__int64)v13) < 0 )
  {
    InitDPI();
    v5 = dword_1804DA4C4;
  }
  else
  {
    v5 = v12[0];
  }
  DisplayMonitorInfoSyncComponent::GetMonitorDeviceId((winrt::hstring *)v13, v15);
  v6 = mi.dwFlags & 1;
  *(_QWORD *)a1 = a2;
  winrt::hstring::hstring((winrt::hstring *)(a1 + 8), v13);
  *(double *)(a1 + 16) = (double)v5 / 96.0;
  *(float *)(a1 + 24) = (float)mi.rcMonitor.left;
  *(float *)(a1 + 28) = (float)mi.rcMonitor.top;
  *(float *)(a1 + 32) = (float)(mi.rcMonitor.right - mi.rcMonitor.left);
  *(float *)(a1 + 36) = (float)(mi.rcMonitor.bottom - mi.rcMonitor.top);
  left = (float)mi.rcWork.left;
  *(float *)(a1 + 40) = (float)mi.rcWork.left;
  top = (float)mi.rcWork.top;
  *(float *)(a1 + 44) = (float)mi.rcWork.top;
  v9 = (float)(mi.rcWork.right - mi.rcWork.left);
  *(float *)(a1 + 48) = v9;
  v10 = (float)(mi.rcWork.bottom - mi.rcWork.top);
  *(float *)(a1 + 52) = v10;
  *(float *)(a1 + 56) = left;
  *(float *)(a1 + 60) = top;
  *(float *)(a1 + 64) = v9;
  *(float *)(a1 + 68) = v10;
  *(float *)(a1 + 72) = left;
  *(float *)(a1 + 76) = top;
  *(float *)(a1 + 80) = v9;
  *(float *)(a1 + 84) = v10;
  *(_BYTE *)(a1 + 88) = v6;
  *(_DWORD *)(a1 + 89) = 0;
  *(_WORD *)(a1 + 93) = 0;
  *(_BYTE *)(a1 + 95) = 0;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v13);
  return a1;
}
