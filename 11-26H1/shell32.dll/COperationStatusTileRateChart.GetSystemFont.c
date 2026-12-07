/*
 * XREFs of ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall COperationStatusTileRateChart::GetSystemFont(COperationStatusTileRateChart *this, HFONT *a2)
{
  signed int v4; // eax
  unsigned int v5; // ebx
  HWND v6; // rcx
  double lfHeight; // xmm6_8
  HFONT v8; // rax
  signed int Error; // eax
  int pvParam; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v12[404]; // [rsp+24h] [rbp-224h] BYREF
  LOGFONTW lf; // [rsp+1B8h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  *a2 = 0LL;
  memset_0(v12, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) || (v4 = ResultFromKnownLastError(), v5 = v4, v4 >= 0) )
  {
    v6 = (HWND)*((_QWORD *)this + 3);
    lfHeight = (double)lf.lfHeight;
    lf.lfQuality = 2;
    lf.lfHeight = (int)(SHComputeSystemToMonitorDPIRatio(v6) * lfHeight);
    v8 = CreateFontIndirectW(&lf);
    *a2 = v8;
    if ( v8 )
    {
      return 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v5 = Error;
      if ( Error < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          6160LL,
          (__int64)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)(unsigned int)Error);
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      6152LL,
      (__int64)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
