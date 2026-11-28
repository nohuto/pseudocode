/*
 * XREFs of ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x18034E1A4
 * Callers:
 *     ?Invoke@CTileActivateBehavior@@QEAAJXZ @ 0x18034DF50 (-Invoke@CTileActivateBehavior@@QEAAJXZ.c)
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18034DF80 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18034E0A0 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x1801CD718 (--1TileEvent@@UEAA@XZ.c)
 *     ??$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBC80 (--$element_interface_cast@UIBaseTileElement@@@@YAPEAUIBaseTileElement@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTileActivateBehavior::_FireTileActivatedEvent(__int64 a1, int a2, int a3, __int64 *a4)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  const wchar_t *v10; // r9
  void **v11; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v13; // [rsp+30h] [rbp-50h]
  const wchar_t *v14; // [rsp+48h] [rbp-38h]
  const wchar_t *v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+74h] [rbp-Ch]
  __int64 v20; // [rsp+78h] [rbp-8h]

  v8 = element_interface_cast<IBaseTileElement>(*(_QWORD *)(a1 + 16));
  v13 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v11 = &TileSetFocusEvent::`vftable';
  (*(void (__fastcall **)(__int64, void ***))(*(_QWORD *)v8 + 48LL))(v8, &v11);
  if ( a4 )
    v20 = *a4;
  v10 = (const wchar_t *)&pszStr1;
  v18 = a2;
  v19 = a3;
  if ( v15 )
    v10 = v15;
  v13 = TileActivatedEvent::TileActivated;
  v15 = v10;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zz(v9, &TileUI_TileActivatedEvent_Fired, v14, v10);
  DirectUI::Element::FireEvent(*(DirectUI::Element **)(a1 + 16), (struct DirectUI::Event *)v12, 1, 0);
  TileEvent::~TileEvent((TileEvent *)&v11);
}
