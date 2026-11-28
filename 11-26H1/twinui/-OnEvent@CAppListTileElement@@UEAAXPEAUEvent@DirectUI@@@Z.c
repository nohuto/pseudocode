/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180257070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18012CB7C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x18014F9BC (--1TileEvent@@UEAA@XZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x180254C1C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x180256708 (--1AppListTilePinnedEvent@@UEAA@XZ.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x180256AB4 (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x180257660 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x180257AF8 (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x180257BF0 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x18038EA60 (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CAppListTileElement::OnEvent(CAppListTileElement *this, struct DirectUI::Event *a2)
{
  void **v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int128 v7; // xmm0
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(char *); // [rsp+20h] [rbp-69h] BYREF
  __int64 v12; // [rsp+28h] [rbp-61h] BYREF
  void **v13; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v14[8]; // [rsp+38h] [rbp-51h] BYREF
  void *v15; // [rsp+40h] [rbp-49h]
  __int64 v16; // [rsp+58h] [rbp-31h]
  void **v17; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-21h] BYREF
  void *v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+98h] [rbp+Fh]
  __int64 v21; // [rsp+A0h] [rbp+17h]
  __int128 v22; // [rsp+B0h] [rbp+27h]

  if ( *((_DWORD *)a2 + 5) < 2u )
  {
    v4 = (void **)((char *)a2 + 8);
    v11 = (__int64 (__fastcall *)(char *))DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( operator==((_QWORD *)a2 + 1, &v11) )
    {
      *((_BYTE *)a2 + 16) = 1;
      v17 = &TileActivatedEvent::`vftable';
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)((char *)this + 384), (struct TileEvent *)&v17);
      v7 = *((_OWORD *)a2 + 2);
      v19 = TileContextMenuEvent::TileContextMenu;
      v22 = v7;
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v18, 1, 0);
      TileEvent::~TileEvent((TileEvent *)&v17);
      goto LABEL_25;
    }
  }
  else
  {
    v4 = (void **)((char *)a2 + 8);
  }
  if ( *((_DWORD *)a2 + 5) )
    goto LABEL_25;
  if ( *v4 == ExtensionListItemPinnedEvent::EventType )
  {
    CAppListTileElement::SetPinned(this, (bool)a2);
    DirectUI::Element::SetKeyFocus(this);
    v10 = *((_QWORD *)this + 53);
    v13 = &AppListTilePinnedEvent::`vftable';
    v15 = AppListTilePinnedEvent::EventType;
    v16 = 0LL;
    v12 = v10;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
    v12 = v16;
    v16 = v10;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v14, 1, 0);
    *((_BYTE *)a2 + 16) = 1;
    AppListTilePinnedEvent::~AppListTilePinnedEvent((AppListTilePinnedEvent *)&v13);
  }
  else
  {
    if ( *v4 == RearrangeEvent::Rearrange )
    {
      if ( *((_DWORD *)a2 + 16) != 5 )
        goto LABEL_25;
      v5 = *((_QWORD *)this + 54);
      if ( !v5 )
        goto LABEL_25;
      LODWORD(v12) = 0;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v12) < 0 || !(_DWORD)v12 )
        goto LABEL_25;
      if ( DirectUI::Element::GetIndex(this) )
      {
        Parent = DirectUI::Element::GetParent(this);
        Adjacent = DUI_ElementGetAdjacent(Parent, this, this, 12);
        v11 = 0LL;
        if ( (int)ElementCast<CAppListTileElement>((__int64)Adjacent, &v11) < 0 )
          goto LABEL_17;
        v6 = *((_QWORD *)v11 + 54);
        if ( !v6 )
          goto LABEL_17;
      }
      else
      {
        v6 = 0LL;
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 54) + 32LL))(*((_QWORD *)this + 54), v6);
LABEL_17:
      *((_BYTE *)a2 + 16) = 1;
      goto LABEL_25;
    }
    v11 = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::TooltipTimerStarting;
    if ( !operator==(v4, &v11) )
    {
      if ( (unsigned int)CAppListTileElement::GetTileStyle(this) != 6 )
        goto LABEL_25;
      v11 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( !operator==((_QWORD *)a2 + 1, &v11) || !*(_QWORD *)a2 )
        goto LABEL_25;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 168LL))(*(_QWORD *)a2);
      goto LABEL_17;
    }
    CAppListTileElement::_EnsureTooltip(this);
  }
LABEL_25:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
