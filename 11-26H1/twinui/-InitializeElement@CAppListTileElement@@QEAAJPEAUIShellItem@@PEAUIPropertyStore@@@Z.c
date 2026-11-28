/*
 * XREFs of ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180256B10
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802550B0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180255CEC (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800414B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1800A5260 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800A6F58 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800B00F8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800B26A4 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800C6FB4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801BF5EC (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1802562DC (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x180256580 (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x180256AB4 (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z @ 0x180257964 (-SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z.c)
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ @ 0x180257DC4 (-_InitContextMenu@CAppListTileElement@@AEAAJXZ.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180257EC0 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x18025B050 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18038F9E8 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppListTileElement::InitializeElement(
        CAppListTileElement *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  struct IShellItem **v6; // r15
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 *v8; // rax
  int inited; // ebx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rbx
  ULONG Color; // eax
  struct IShellItem *v13; // rdi
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  const unsigned __int16 *v15; // rdx
  int v16; // r9d
  HINSTANCE v17; // r8
  const unsigned __int16 *v18; // rdx
  unsigned __int16 v19; // ax
  struct DirectUI::Element *v20; // rax
  int TileStyle; // eax
  int v22; // ecx
  __int64 *v23; // rax
  volatile int *v24; // rdx
  __int64 v25; // rcx
  CShellItemThumbnailElement *v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  int v29; // eax
  bool *v31; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  CShellItemThumbnailElement *v33; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v34[2]; // [rsp+40h] [rbp-C0h] BYREF
  PROPERTYKEY v35; // [rsp+50h] [rbp-B0h] BYREF
  char v36; // [rsp+70h] [rbp-90h] BYREF
  __int128 v37; // [rsp+80h] [rbp-80h] BYREF
  int v38; // [rsp+90h] [rbp-70h]
  __int128 v39; // [rsp+94h] [rbp-6Ch]
  int v40; // [rsp+A4h] [rbp-5Ch]
  __int128 v41; // [rsp+A8h] [rbp-58h]
  int v42; // [rsp+B8h] [rbp-48h]
  PROPERTYKEY v43; // [rsp+BCh] [rbp-44h]
  PROPERTYKEY v44; // [rsp+D0h] [rbp-30h]
  __int128 v45; // [rsp+E4h] [rbp-1Ch]
  int v46; // [rsp+F4h] [rbp-Ch]

  if ( a2 )
  {
    v6 = (struct IShellItem **)((char *)this + 424);
    QueryInterface = a2->lpVtbl->QueryInterface;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)this + 53);
    inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
               a2,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               v8);
    if ( inited < 0 )
      return (unsigned int)inited;
    v34[0] = (__int64)a3;
    if ( a3 )
    {
      ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
    }
    else
    {
      v38 = 4;
      v37 = PKEY_Tile_Background;
      v40 = 11;
      v39 = PKEY_Tile_LongDisplayName;
      v42 = 18;
      v43 = PKEY_ItemNameDisplay;
      v41 = PKEY_Tile_DisplayNameLanguage;
      v44 = PKEY_AppUserModel_ID;
      v46 = 2;
      v45 = PKEY_ShareTarget_Description;
      inited = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v34, a2, 8u, (__int64)&v37, 6u);
      if ( inited < 0 )
        goto LABEL_25;
    }
    v10 = StrToID(L"IconBackground");
    LODWORD(pv) = 0;
    Descendent = DirectUI::Element::FindDescendent(this, v10);
    Color = CImmersiveColor::GetColor(0xAu);
    v35.pid = 4;
    v35.fmtid = (GUID)PKEY_Tile_Background;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                v34,
                (__int128 *)&v35,
                Color,
                (ULONG *)&pv) < 0
      || (inited = DirectUI::Element::SetBackgroundColor(Descendent, (unsigned int)pv | 0xFF000000), inited >= 0) )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      v35.pid = 11;
      v35.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  v34,
                  (__int128 *)&v35,
                  (unsigned __int16 **)&pv) >= 0
        || (CoTaskMemFree(pv),
            v35 = PKEY_ItemNameDisplay,
            (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   v34,
                   (__int128 *)&v35,
                   (unsigned __int16 **)&pv) >= 0)
        || (v13 = *v6,
            GetDisplayName = (*v6)->lpVtbl->GetDisplayName,
            CoTaskMemFree(pv),
            inited = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))GetDisplayName)(v13, 0LL, &pv),
            inited >= 0) )
      {
        inited = DUI_SetDescendentElementText(this, L"DisplayName", (const unsigned __int16 *)pv, 0LL);
        if ( inited >= 0 )
        {
          DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
          v33 = 0LL;
          CoTaskMemFree(0LL);
          v35.pid = 18;
          v35.fmtid = (GUID)PKEY_Tile_DisplayNameLanguage;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      v34,
                      (__int128 *)&v35,
                      (unsigned __int16 **)&v33) >= 0 )
            DUI_SetDescendentElementPreferredFontWithMinimumHeight(this, v15, (const unsigned __int16 *)v33, v16, v31);
          CoTaskMemFree(v33);
          if ( (unsigned int)CAppListTileElement::GetTileStyle(this) == 8 )
          {
            v33 = 0LL;
            CoTaskMemFree(0LL);
            v35.pid = 2;
            v35.fmtid = (GUID)PKEY_ShareTarget_Description;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        v34,
                        (__int128 *)&v35,
                        (unsigned __int16 **)&v33) >= 0 )
              CAppListTileElement::SetDescription(this, (const unsigned __int16 *)v33, v17);
            CoTaskMemFree(v33);
          }
          CoTaskMemFree(*((LPVOID *)this + 55));
          v35 = PKEY_AppUserModel_ID;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      v34,
                      (__int128 *)&v35,
                      (unsigned __int16 **)this + 55) < 0 )
            v18 = (const unsigned __int16 *)pv;
          else
            v18 = (const unsigned __int16 *)*((_QWORD *)this + 55);
          DirectUI::Element::SetID(this, v18);
        }
      }
      CoTaskMemFree(pv);
      if ( inited >= 0 )
      {
        v19 = StrToID(L"Icon");
        v20 = DirectUI::Element::FindDescendent(this, v19);
        v33 = 0LL;
        inited = ElementCast<CShellItemThumbnailElement>((__int64)v20, &v33);
        if ( inited >= 0 )
          inited = CShellItemThumbnailElement::SetShellItem(v33, *v6);
      }
    }
LABEL_25:
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v34);
    if ( inited < 0 )
      return (unsigned int)inited;
  }
  TileStyle = CAppListTileElement::GetTileStyle(this);
  v22 = 27;
  if ( TileStyle != 6 )
    v22 = 3;
  LODWORD(pv) = v22;
  v23 = Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
          (__int64 *)&v33,
          (int *)&pv);
  v24 = 0LL;
  if ( &v36 != (char *)v23 )
  {
    v24 = (volatile int *)*v23;
    *v23 = 0LL;
  }
  v25 = *((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = v24;
  if ( v25 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(
      v25,
      v24);
  v26 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(
      (__int64)v26,
      v24);
  }
  v27 = *((_QWORD *)this + 49);
  if ( v27 )
  {
    *(_BYTE *)(v27 + 28) = 1;
    inited = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 49));
    if ( inited >= 0 )
    {
      inited = CAppListTileElement::_InitializeRearrange(this);
      if ( inited >= 0 )
      {
        if ( (v28 = CAppListTileElement::GetTileStyle(this)) != 0 && (v29 = v28 - 1) != 0 && v29 != 7
          || (inited = CAppListTileElement::_InitContextMenu(this), inited >= 0) )
        {
          *((_BYTE *)this + 456) = 1;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)inited;
}
