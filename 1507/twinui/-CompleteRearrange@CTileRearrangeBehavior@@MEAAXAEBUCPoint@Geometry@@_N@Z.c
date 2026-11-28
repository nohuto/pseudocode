/*
 * XREFs of ?CompleteRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180344260
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_FireEditModeEvent@CTileRearrangeBehavior@@AEAAXW4Change@ChangeEditModeEvent@@W4ChangeInitiator@3@@Z @ 0x180344B88 (-_FireEditModeEvent@CTileRearrangeBehavior@@AEAAXW4Change@ChangeEditModeEvent@@W4ChangeInitiator.c)
 *     ?_UpdateTilePosition@CTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180344F2C (-_UpdateTilePosition@CTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 */

void __fastcall CTileRearrangeBehavior::CompleteRearrange(
        CTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        char a3)
{
  int v3; // eax
  __int64 v7; // r8
  char v8; // bp
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  const wchar_t *v12; // rax
  __int64 v13; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v15; // [rsp+28h] [rbp-40h]
  int v16; // [rsp+40h] [rbp-28h]
  __int64 v17; // [rsp+44h] [rbp-24h]
  char v18; // [rsp+70h] [rbp+8h] BYREF

  v3 = *((_DWORD *)this + 51);
  if ( !v3 )
  {
    v7 = 1LL;
LABEL_4:
    CTileRearrangeBehavior::_FireEditModeEvent(this, 1LL, v7);
    goto LABEL_5;
  }
  v7 = 3LL;
  if ( v3 == 3 )
    goto LABEL_4;
LABEL_5:
  DirectUI::SimpleTimer::Stop(*((DirectUI::SimpleTimer **)this + 18));
  v8 = a3 || *((_BYTE *)this + 155);
  if ( *((_BYTE *)this + 153) || *((_BYTE *)this + 155) )
  {
    v17 = 0LL;
    v9 = *((_QWORD *)this + 5);
    v15 = TileAutoZoomEvent::TileAutoZoom;
    v10 = *(_QWORD *)this;
    v16 = 100;
    v17 = *(_QWORD *)(*(__int64 (__fastcall **)(CTileRearrangeBehavior *, char *, __int64))(v10 + 208))(this, &v18, v9);
    DirectUI::Element::FireEvent(*((DirectUI::Element **)this + 5), (struct DirectUI::Event *)v14, 1, 0);
    *((_BYTE *)this + 153) = 0;
  }
  CTileRearrangeBehavior::_UpdateTilePosition(this, a2);
  v11 = element_interface_cast<IBaseTileElement>(*((_QWORD *)this + 5));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v12 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    Template_zq(v13, &TileUI_TileRearrangeEvent_Fired, v12, 5);
  }
  CTileRearrangeBehavior::s_fIsAnyTileRearranging = 0;
  CRearrangeBehavior::CompleteRearrange(this, a2, v8);
}
