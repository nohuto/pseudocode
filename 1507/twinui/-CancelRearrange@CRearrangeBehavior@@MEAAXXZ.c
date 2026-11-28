/*
 * XREFs of ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x18027E1F0
 * Callers:
 *     ?CancelRearrange@CTileRearrangeBehavior@@MEAAXXZ @ 0x180344130 (-CancelRearrange@CTileRearrangeBehavior@@MEAAXXZ.c)
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x18034D670 (-CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x18027EFC0 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 */

void __fastcall CRearrangeBehavior::CancelRearrange(CRearrangeBehavior *this)
{
  DirectUI::SimpleTimer *v2; // rcx
  DirectUI::Element *v3; // rcx
  __int64 v4; // rax
  void (__fastcall *v5)(CRearrangeBehavior *, _BYTE *); // rbx
  _BYTE v6[8]; // [rsp+20h] [rbp-29h] BYREF
  __int64 v7; // [rsp+28h] [rbp-21h]
  char v8; // [rsp+45h] [rbp-4h]
  _BYTE v9[8]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v10; // [rsp+58h] [rbp+Fh]
  __int64 v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  char v13; // [rsp+80h] [rbp+37h]
  char v14; // [rsp+81h] [rbp+38h]
  __int64 v15; // [rsp+88h] [rbp+3Fh]
  int v16; // [rsp+90h] [rbp+47h]

  if ( *((_BYTE *)this + 136) )
  {
    ClipCursor(0LL);
    *((_BYTE *)this + 136) = 0;
  }
  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 4);
  *((_BYTE *)this + 49) = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 0;
  DirectUI::SimpleTimer::Stop(v2);
  if ( *((_BYTE *)this + 109) )
  {
    ClipCursor(0LL);
    *((_BYTE *)this + 136) = 0;
    *((_BYTE *)this + 109) = 0;
  }
  if ( *((_BYTE *)this + 50) )
  {
    v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
    v7 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    v8 = 0;
    DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v6, 1, 0);
    *((_BYTE *)this + 50) = 0;
  }
  v10 = RearrangeEvent::Rearrange;
  v15 = *((_QWORD *)this + 5);
  v14 = *((_BYTE *)this + 48);
  v4 = *(_QWORD *)this;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v5 = *(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v4 + 200);
  v16 = 6;
  v5(this, v9);
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20027);
}
