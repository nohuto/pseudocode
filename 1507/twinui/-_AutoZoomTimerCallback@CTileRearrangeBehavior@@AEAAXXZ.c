/*
 * XREFs of ?_AutoZoomTimerCallback@CTileRearrangeBehavior@@AEAAXXZ @ 0x180344878
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_854d7a55371d9a05512a12ee33499174_@@@SimpleTimer@DirectUI@@UEAAXXZ @ 0x1803443C0 (-DoInvoke@-$InvokeHelper@V_lambda_854d7a55371d9a05512a12ee33499174_@@@SimpleTimer@DirectUI@@UEAA.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x18027E638 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA-AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@.c)
 */

void __fastcall CTileRearrangeBehavior::_AutoZoomTimerCallback(CTileRearrangeBehavior *this)
{
  DirectUI::Element *v2; // rsi
  float *v3; // rcx
  char v4; // r10
  __int64 v5; // r9
  signed int v6; // ecx
  _BYTE v7[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  int v9; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+44h] [rbp-14h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 5);
  (*(void (__fastcall **)(CTileRearrangeBehavior *, __int64 *, DirectUI::Element *))(*(_QWORD *)this + 208LL))(
    this,
    &v11,
    v2);
  v3 = (float *)*((_QWORD *)this + 18);
  if ( v3[4] != CTileRearrangeBehavior::s_flAutoZoomDisplacementCheckpointInterval )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v3);
    *(float *)(*((_QWORD *)this + 18) + 16LL) = CTileRearrangeBehavior::s_flAutoZoomDisplacementCheckpointInterval;
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 18),
      *(float *)(*((_QWORD *)this + 18) + 16LL));
  }
  if ( *((_BYTE *)this + 153)
    && (unsigned int)CRearrangeBehavior::GetAutoScrollRegionForPoint((__int64)this, (int *)&v11, 0LL) != 2 )
  {
    goto LABEL_10;
  }
  v4 = *((_BYTE *)this + 153);
  v5 = v11;
  v6 = CTileRearrangeBehavior::s_nAutoZoomEnterMaxDisplacement;
  if ( v4 )
    v6 = CTileRearrangeBehavior::s_nAutoZoomLeaveMaxDisplacement;
  if ( (int)abs32(v11 - *((_DWORD *)this + 41)) <= v6 && (int)abs32(HIDWORD(v11) - *((_DWORD *)this + 42)) <= v6 )
  {
    *((_BYTE *)this + 159) = 1;
    v10 = v5;
    *((_BYTE *)this + 153) = v4 == 0;
    v8 = TileAutoZoomEvent::TileAutoZoom;
    v9 = v4 == 0 ? 25 : 100;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v7, 1, 0);
LABEL_10:
    DirectUI::SimpleTimer::Stop(*((DirectUI::SimpleTimer **)this + 18));
    return;
  }
  *(_QWORD *)((char *)this + 164) = v11;
}
