/*
 * XREFs of ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18027E2F0
 * Callers:
 *     ?CompleteRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180344260 (-CompleteRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18034D6E0 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x18027EFC0 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 */

void __fastcall CRearrangeBehavior::CompleteRearrange(
        CRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        char a3)
{
  DirectUI::Element *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v10; // [rsp+28h] [rbp-51h]
  __int64 v11; // [rsp+40h] [rbp-39h]
  __int64 v12; // [rsp+48h] [rbp-31h]
  char v13; // [rsp+50h] [rbp-29h]
  char v14; // [rsp+51h] [rbp-28h]
  __int64 v15; // [rsp+58h] [rbp-21h]
  int v16; // [rsp+60h] [rbp-19h]
  _BYTE v17[8]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v18; // [rsp+78h] [rbp-1h]
  __int64 v19; // [rsp+90h] [rbp+17h]
  __int64 v20; // [rsp+98h] [rbp+1Fh]
  char v21; // [rsp+A0h] [rbp+27h]
  char v22; // [rsp+A1h] [rbp+28h]
  __int64 v23; // [rsp+A8h] [rbp+2Fh]
  int v24; // [rsp+B0h] [rbp+37h]
  __int64 v25; // [rsp+E0h] [rbp+67h] BYREF

  if ( *((_BYTE *)this + 136) )
  {
    ClipCursor(0LL);
    *((_BYTE *)this + 136) = 0;
  }
  DirectUI::SimpleTimer::Stop(*((DirectUI::SimpleTimer **)this + 4));
  if ( *((_BYTE *)this + 50) )
  {
    v6 = (DirectUI::Element *)*((_QWORD *)this + 5);
    v10 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    BYTE5(v11) = 0;
    DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)v9, 1, 0);
    *((_BYTE *)this + 50) = 0;
  }
  (*(void (__fastcall **)(CRearrangeBehavior *, __int64 *, _QWORD))(*(_QWORD *)this + 208LL))(
    this,
    &v25,
    *((_QWORD *)this + 5));
  if ( *((_BYTE *)this + 124) )
  {
    v10 = RearrangeEvent::Rearrange;
    v15 = *((_QWORD *)this + 5);
    v11 = v25;
    v12 = *(_QWORD *)a2;
    v14 = *((_BYTE *)this + 48);
    v7 = *(_QWORD *)this;
    v13 = a3;
    v16 = 4;
    (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v7 + 200))(this, v9);
  }
  v18 = RearrangeEvent::Rearrange;
  v23 = *((_QWORD *)this + 5);
  v19 = v25;
  v20 = *(_QWORD *)a2;
  v22 = *((_BYTE *)this + 48);
  v8 = *(_QWORD *)this;
  v21 = a3;
  v24 = 5;
  (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v8 + 200))(this, v17);
  *((_BYTE *)this + 49) = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 0;
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20028);
}
