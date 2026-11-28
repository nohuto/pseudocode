/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x180331354
 * Callers:
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803379B8 (-_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x180342B4C (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x180342BC0 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180336F28 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  int v4; // eax
  int v5; // xmm1_4
  _DWORD v6[6]; // [rsp+20h] [rbp-48h] BYREF
  void (*v7)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-30h]
  DirectUI::SimpleTimer *v8; // [rsp+40h] [rbp-28h]

  DirectUI::SimpleTimer::Stop(this);
  v4 = *((_DWORD *)this + 5);
  v5 = *((_DWORD *)this + 4);
  v6[5] = -1;
  v6[4] = v4;
  v7 = DirectUI::SimpleTimer::s_ActionCallback;
  *(float *)&v6[1] = a2;
  v6[2] = 0;
  v6[3] = v5;
  v6[0] = 40;
  v8 = this;
  *(_QWORD *)this = CreateAction(v6);
}
