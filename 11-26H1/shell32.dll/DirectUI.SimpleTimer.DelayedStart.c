/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 * Callers:
 *     ?_AdjustIndeterminateRefreshTimeoutIfNeeded@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ
 *     ?CanAnimate@COperationStatusService@@UEAA_NW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     __security_check_cookie
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  int v4; // xmm1_4
  int v5; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+24h] [rbp-3Ch]
  _DWORD v7[5]; // [rsp+34h] [rbp-2Ch]

  DirectUI::SimpleTimer::Stop(this);
  v4 = *((_DWORD *)this + 4);
  v5 = 40;
  v6 = 0LL;
  HIDWORD(v6) = *((_DWORD *)this + 5);
  *(_QWORD *)&v7[1] = DirectUI::SimpleTimer::s_ActionCallback;
  *(_QWORD *)&v6 = LODWORD(a2);
  DWORD2(v6) = v4;
  v7[0] = -1;
  *(_QWORD *)&v7[3] = this;
  *(_QWORD *)this = CreateAction((__int64)&v5);
}
