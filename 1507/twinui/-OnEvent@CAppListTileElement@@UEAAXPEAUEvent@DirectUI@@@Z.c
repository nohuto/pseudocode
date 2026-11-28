/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180342D90
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x1801CD718 (--1TileEvent@@UEAA@XZ.c)
 *     ??$?4UIWICBitmapFrameDecode@@@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIWICBitmapFrameDecode@@@12@@Z @ 0x18028183C (--$-4UIWICBitmapFrameDecode@@@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComP.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x180340D9C (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x180342404 (--1AppListTilePinnedEvent@@UEAA@XZ.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x18034289C (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x180343330 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x1803435AC (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x1803436C0 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x180546AD8 (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 */

void __fastcall CAppListTileElement::OnEvent(CAppListTileElement *this, struct DirectUI::Event *a2)
{
  __int128 v4; // xmm0
  __int64 v5; // rax
  __int64 v6; // rdi
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 (*v9)(void); // [rsp+20h] [rbp-79h] BYREF
  __int64 (*v10)(void); // [rsp+28h] [rbp-71h] BYREF
  void **v11; // [rsp+30h] [rbp-69h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v13; // [rsp+40h] [rbp-59h]
  __int64 v14; // [rsp+58h] [rbp-41h] BYREF
  void **v15; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v16[8]; // [rsp+68h] [rbp-31h] BYREF
  __int64 v17; // [rsp+70h] [rbp-29h]
  __int64 v18; // [rsp+98h] [rbp-1h]
  __int64 v19; // [rsp+A0h] [rbp+7h]
  __int128 v20; // [rsp+B0h] [rbp+17h]

  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v10 = DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v10) )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v15 = &TileSetFocusEvent::`vftable';
      *((_BYTE *)a2 + 16) = 1;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)((char *)this + 376), (struct TileEvent *)&v15);
      v4 = *((_OWORD *)a2 + 2);
      v17 = TileContextMenuEvent::TileContextMenu;
      v20 = v4;
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v16, 1, 0);
      TileEvent::~TileEvent((TileEvent *)&v15);
      goto LABEL_25;
    }
  }
  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = *((_QWORD *)a2 + 1);
    if ( v5 == ExtensionListItemPinnedEvent::EventType )
    {
      CAppListTileElement::SetPinned(this, (bool)a2);
      DirectUI::Element::SetKeyFocus(this);
      v14 = 0LL;
      v11 = &AppListTilePinnedEvent::`vftable';
      v13 = AppListTilePinnedEvent::EventType;
      Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFrameDecode>(&v14, (__int64 *)this + 52);
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v12, 1, 0);
      *((_BYTE *)a2 + 16) = 1;
      AppListTilePinnedEvent::~AppListTilePinnedEvent((AppListTilePinnedEvent *)&v11);
      goto LABEL_25;
    }
    if ( v5 == RearrangeEvent::Rearrange )
    {
      if ( *((_DWORD *)a2 + 16) != 5 )
        goto LABEL_25;
      v6 = *((_QWORD *)this + 53);
      if ( !v6
        || (*(int (__fastcall **)(_QWORD, __int64 (**)(void)))(*(_QWORD *)v6 + 56LL))(*((_QWORD *)this + 53), &v10) < 0
        || !(_DWORD)v10 )
      {
        goto LABEL_25;
      }
      if ( DirectUI::Element::GetIndex(this) )
      {
        Parent = DirectUI::Element::GetParent(this);
        Adjacent = DUI_ElementGetAdjacent(Parent, this, this, 12);
        if ( (int)ElementCast<CAppListTileElement>((__int64)Adjacent, (__int64 *)&v9) >= 0 && *((_QWORD *)v9 + 53) )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 53) + 32LL))(
            *((_QWORD *)this + 53),
            *((_QWORD *)v9 + 53));
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 53) + 32LL))(*((_QWORD *)this + 53), 0LL);
      }
    }
    else
    {
      v9 = DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v9) )
      {
        CAppListTileElement::_EnsureTooltip(this);
        goto LABEL_25;
      }
      if ( (unsigned int)CAppListTileElement::GetTileStyle(this) != 6 )
        goto LABEL_25;
      v9 = (__int64 (*)(void))DirectUI::TouchButton::Click;
      if ( !operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v9) || !*(_QWORD *)a2 )
        goto LABEL_25;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 168LL))(*(_QWORD *)a2);
    }
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_25:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
