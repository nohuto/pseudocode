/*
 * XREFs of ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x180332314
 * Callers:
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x180333304 (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18033C6BC (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x1804FE62C (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 */

int __fastcall COperationStatusTileRateChart::GetSystemFont(COperationStatusTileRateChart *this, HFONT *a2)
{
  int result; // eax
  HWND v5; // rcx
  double v6; // xmm0_8
  HFONT v7; // rax
  int pvParam[102]; // [rsp+20h] [rbp-218h] BYREF
  LOGFONTW lf; // [rsp+1B8h] [rbp-80h] BYREF

  *a2 = 0LL;
  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v5 = (HWND)*((_QWORD *)this + 3);
    lf.lfQuality = 2;
    v6 = SHComputeSystemToMonitorDPIRatio(v5);
    lf.lfHeight = (int)(v6 * (double)lf.lfHeight);
    v7 = CreateFontIndirectW(&lf);
    *a2 = v7;
    if ( v7 )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
