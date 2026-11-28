/*
 * XREFs of ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z @ 0x18025B6B0
 * Callers:
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18025B450 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18025B590 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x18014F9BC (--1TileEvent@@UEAA@XZ.c)
 *     McTemplateU0zz_EtwEventWriteTransfer @ 0x18025B7E8 (McTemplateU0zz_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CTileActivateBehavior::_FireTileActivatedEvent(__int64 a1, int a2, int a3, __int64 *a4)
{
  __int64 v5; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const WCHAR *v12; // r9
  void **v13; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-58h] BYREF
  void *v15; // [rsp+30h] [rbp-50h]
  __int64 v16; // [rsp+48h] [rbp-38h]
  const WCHAR *v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+60h] [rbp-20h]
  int v20; // [rsp+70h] [rbp-10h]
  int v21; // [rsp+74h] [rbp-Ch]
  __int64 v22; // [rsp+78h] [rbp-8h]
  __int64 v23; // [rsp+A0h] [rbp+20h] BYREF

  v23 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 200LL))(
         v5,
         &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57,
         &v23) >= 0 )
  {
    v9 = v23;
  }
  else
  {
    v9 = 0LL;
    v23 = 0LL;
  }
  v15 = 0LL;
  v13 = &TileActivatedEvent::`vftable';
  v18 = 0LL;
  v19 = 0LL;
  (*(void (__fastcall **)(__int64, void ***))(*(_QWORD *)v9 + 40LL))(v9, &v13);
  if ( a4 )
    v22 = *a4;
  v12 = &pszDefault;
  v20 = a2;
  v21 = a3;
  if ( v17 )
    v12 = v17;
  v15 = TileActivatedEvent::TileActivated;
  v17 = v12;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zz_EtwEventWriteTransfer(v11, v10, v16);
  DirectUI::Element::FireEvent(*(DirectUI::Element **)(a1 + 16), (struct DirectUI::Event *)v14, 1, 0);
  TileEvent::~TileEvent((TileEvent *)&v13);
}
