/*
 * XREFs of ?_FireTileActivatedEvent@CTileActivateBehavior@@AEAAXW4TILE_ACTIVATION_TYPE@@W4ClickDevice@TouchButton@DirectUI@@PEBUtagPOINT@@@Z
 * Callers:
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callees:
 *     ??1TileEvent@@UEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0zz_EtwEventWriteTransfer
 */

void __fastcall CTileActivateBehavior::_FireTileActivatedEvent(__int64 a1, int a2, int a3, __int64 *a4)
{
  __int64 v5; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  const wchar_t *v13; // r9
  void **v14; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v15[8]; // [rsp+28h] [rbp-58h] BYREF
  void *v16; // [rsp+30h] [rbp-50h]
  const wchar_t *v17; // [rsp+48h] [rbp-38h]
  const wchar_t *v18; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+70h] [rbp-10h]
  int v22; // [rsp+74h] [rbp-Ch]
  __int64 v23; // [rsp+78h] [rbp-8h]
  __int64 v24; // [rsp+A0h] [rbp+20h] BYREF

  v24 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 200LL))(
         v5,
         &GUID_5b485fb6_49e4_4d60_9ac4_19ea5e074d57,
         &v24) >= 0 )
  {
    v9 = v24;
  }
  else
  {
    v9 = 0LL;
    v24 = 0LL;
  }
  v16 = 0LL;
  v14 = &TileActivatedEvent::`vftable';
  v19 = 0LL;
  v20 = 0LL;
  (*(void (__fastcall **)(__int64, void ***))(*(_QWORD *)v9 + 40LL))(v9, &v14);
  if ( a4 )
  {
    v23 = *a4;
  }
  v13 = &pszDefault;
  v21 = a2;
  v22 = a3;
  if ( v18 )
  {
    v13 = v18;
  }
  v16 = TileActivatedEvent::TileActivated;
  v18 = v13;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0zz_EtwEventWriteTransfer(v11, v10, v17, v13);
  }
  LOBYTE(v12) = 1;
  DirectUI::Element::FireEvent(*(_QWORD *)(a1 + 16), (__int64)v15, v12, 0LL);
  TileEvent::~TileEvent((TileEvent *)&v14);
}
