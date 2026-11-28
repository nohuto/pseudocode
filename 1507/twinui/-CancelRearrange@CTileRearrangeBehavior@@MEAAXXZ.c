/*
 * XREFs of ?CancelRearrange@CTileRearrangeBehavior@@MEAAXXZ @ 0x180344130
 * Callers:
 *     ?StartRearrange@CTileDragDropRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x180357DD0 (-StartRearrange@CTileDragDropRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_FireEditModeEvent@CTileRearrangeBehavior@@AEAAXW4Change@ChangeEditModeEvent@@W4ChangeInitiator@3@@Z @ 0x180344B88 (-_FireEditModeEvent@CTileRearrangeBehavior@@AEAAXW4Change@ChangeEditModeEvent@@W4ChangeInitiator.c)
 */

void __fastcall CTileRearrangeBehavior::CancelRearrange(CTileRearrangeBehavior *this)
{
  int v1; // eax
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+44h] [rbp-14h]
  char v13; // [rsp+60h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 51);
  if ( !v1 )
  {
    v3 = 1LL;
LABEL_4:
    CTileRearrangeBehavior::_FireEditModeEvent(this, 1LL, v3);
    goto LABEL_5;
  }
  v3 = 3LL;
  if ( v1 == 3 )
    goto LABEL_4;
LABEL_5:
  DirectUI::SimpleTimer::Stop(*((DirectUI::SimpleTimer **)this + 18));
  if ( *((_BYTE *)this + 153) || *((_BYTE *)this + 155) )
  {
    v12 = 0LL;
    v4 = *((_QWORD *)this + 5);
    v10 = TileAutoZoomEvent::TileAutoZoom;
    v5 = *(_QWORD *)this;
    v11 = 100;
    v12 = *(_QWORD *)(*(__int64 (__fastcall **)(CTileRearrangeBehavior *, char *, __int64))(v5 + 208))(this, &v13, v4);
    DirectUI::Element::FireEvent(*((DirectUI::Element **)this + 5), (struct DirectUI::Event *)v9, 1, 0);
    *((_BYTE *)this + 153) = 0;
  }
  v6 = element_interface_cast<IBaseTileElement>(*((_QWORD *)this + 5));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v7 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    Template_zq(v8, &TileUI_TileRearrangeEvent_Fired, v7, 6);
  }
  DirectUI::Element::SetTooltip(*((DirectUI::Element **)this + 5), 1);
  CRearrangeBehavior::CancelRearrange(this);
}
