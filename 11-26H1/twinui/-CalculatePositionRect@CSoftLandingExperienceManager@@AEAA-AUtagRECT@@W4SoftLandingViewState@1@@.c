/*
 * XREFs of ?CalculatePositionRect@CSoftLandingExperienceManager@@AEAA?AUtagRECT@@W4SoftLandingViewState@1@@Z @ 0x1802001E4
 * Callers:
 *     ?NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1802028F0 (-NotifyPositionUpdateFromNewAnchor@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x180203F74 (-PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D7D20 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$SoftLandingBubbleDimensions@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z @ 0x1801FCC88 (--$SoftLandingBubbleDimensions@AEAHAEAH@SoftLandingTelemetry@@SAXAEAH0@Z.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::CalculatePositionRect(__int64 a1, __int64 a2, int a3)
{
  HMONITOR v6; // rax
  __int128 v7; // xmm0
  const char *v8; // r9
  LONG v9; // ebp
  int v10; // r14d
  int v11; // edi
  float v12; // xmm0_4
  __int64 v13; // rcx
  int v14; // ecx
  POINT pt; // [rsp+20h] [rbp-58h] BYREF
  int v17; // [rsp+28h] [rbp-50h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  pt = 0LL;
  v6 = MonitorFromPoint(0LL, 1u);
  v7 = 0LL;
  if ( !v6 )
    goto LABEL_2;
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v6, &mi) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x716,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v8);
    v7 = 0LL;
LABEL_2:
    *(_OWORD *)a2 = v7;
    return a2;
  }
  v9 = (int)*(float *)(a1 + 148);
  v10 = (int)*(float *)(a1 + 152);
  pt.x = v9;
  v17 = v10;
  SoftLandingTelemetry::SoftLandingBubbleDimensions<int &,int &>((int *)&pt, &v17);
  *(RECT *)a2 = mi.rcWork;
  if ( a3 && (v11 = a3 - 1) != 0 )
  {
    if ( v11 == 1 )
      *(_OWORD *)a2 = 0LL;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 452) )
    {
      v12 = *(float *)(a1 + 448);
      v13 = 444LL;
    }
    else
    {
      v12 = *(float *)(a1 + 364);
      v13 = 360LL;
    }
    *(_DWORD *)(a2 + 4) = (int)v12;
    v14 = (int)*(float *)(a1 + v13);
    *(_DWORD *)a2 = v14;
    *(_DWORD *)(a2 + 12) = v10 + (int)v12;
    *(_DWORD *)(a2 + 8) = v14 + v9;
  }
  return a2;
}
