/*
 * XREFs of ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z @ 0x1802D27BC
 * Callers:
 *     _lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator() @ 0x1802D2670 (_lambda_f85bf1589a8db513f3bc2a6ff90c7a09_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180128FF8 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?GetMonitorDeviceId@DisplayMonitorInfoSyncComponent@@CA?AUhstring@winrt@@PEBG@Z @ 0x1802D2994 (-GetMonitorDeviceId@DisplayMonitorInfoSyncComponent@@CA-AUhstring@winrt@@PEBG@Z.c)
 *     InitDPI @ 0x18038DD70 (InitDPI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DisplayMonitorInfoSyncComponent::GetDisplayMonitorInfoStructForMonitor(__int64 a1, HMONITOR a2)
{
  const char *v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // r14d
  char v8; // bl
  float left; // xmm3_4
  float top; // xmm2_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  int v14[4]; // [rsp+20h] [rbp-69h] BYREF
  winrt::impl *v15[4]; // [rsp+30h] [rbp-59h] BYREF
  tagMONITORINFO mi; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v17[72]; // [rsp+78h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v15[0] = (winrt::impl *)a1;
  mi.cbSize = 104;
  memset_0(&mi.rcMonitor, 0, 0x64uLL);
  if ( !GetMonitorInfoW(a2, &mi) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x66,
      (__int64)"shell\\twinui\\remoteapp\\lib\\displaymonitorinfosync.cpp",
      v4);
  v14[0] = 0;
  LODWORD(v15[0]) = 0;
  if ( (int)GetDpiForMonitor(a2, 0LL, v14, v15) < 0 )
  {
    InitDPI(v6, v5);
    v7 = dword_1804DA4C4;
  }
  else
  {
    v7 = v14[0];
  }
  DisplayMonitorInfoSyncComponent::GetMonitorDeviceId(v15, v17);
  v8 = mi.dwFlags & 1;
  *(_QWORD *)a1 = a2;
  winrt::hstring::hstring((winrt::hstring *)(a1 + 8), v15);
  *(double *)(a1 + 16) = (double)v7 / 96.0;
  *(float *)(a1 + 24) = (float)mi.rcMonitor.left;
  *(float *)(a1 + 28) = (float)mi.rcMonitor.top;
  *(float *)(a1 + 32) = (float)(mi.rcMonitor.right - mi.rcMonitor.left);
  *(float *)(a1 + 36) = (float)(mi.rcMonitor.bottom - mi.rcMonitor.top);
  left = (float)mi.rcWork.left;
  *(float *)(a1 + 40) = (float)mi.rcWork.left;
  top = (float)mi.rcWork.top;
  *(float *)(a1 + 44) = (float)mi.rcWork.top;
  v11 = (float)(mi.rcWork.right - mi.rcWork.left);
  *(float *)(a1 + 48) = v11;
  v12 = (float)(mi.rcWork.bottom - mi.rcWork.top);
  *(float *)(a1 + 52) = v12;
  *(float *)(a1 + 56) = left;
  *(float *)(a1 + 60) = top;
  *(float *)(a1 + 64) = v11;
  *(float *)(a1 + 68) = v12;
  *(float *)(a1 + 72) = left;
  *(float *)(a1 + 76) = top;
  *(float *)(a1 + 80) = v11;
  *(float *)(a1 + 84) = v12;
  *(_BYTE *)(a1 + 88) = v8;
  *(_DWORD *)(a1 + 89) = 0;
  *(_WORD *)(a1 + 93) = 0;
  *(_BYTE *)(a1 + 95) = 0;
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v15);
  return a1;
}
