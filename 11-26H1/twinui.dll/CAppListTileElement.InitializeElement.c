/*
 * XREFs of ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppListTileElement::InitializeElement(
        CAppListTileElement *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  struct IUnknown **v6; // r15
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 *v8; // rax
  int inited; // ebx
  unsigned __int16 v10; // ax
  __int64 Descendent; // rbx
  ULONG Color; // eax
  struct IUnknown *v13; // rdi
  ULONG (__cdecl *Release)(IUnknown *); // rbx
  const unsigned __int16 *v15; // rdx
  HINSTANCE v16; // r8
  LPVOID v17; // rdx
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  int TileStyle; // eax
  int v21; // ecx
  __int64 *v22; // rax
  volatile int *v23; // rdx
  __int64 v24; // rcx
  CShellItemThumbnailElement *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  int v28; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  CShellItemThumbnailElement *v31; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v32[2]; // [rsp+40h] [rbp-C0h] BYREF
  PROPERTYKEY v33; // [rsp+50h] [rbp-B0h] BYREF
  char v34; // [rsp+70h] [rbp-90h] BYREF
  __int128 v35; // [rsp+80h] [rbp-80h] BYREF
  int v36; // [rsp+90h] [rbp-70h]
  __int128 v37; // [rsp+94h] [rbp-6Ch]
  int v38; // [rsp+A4h] [rbp-5Ch]
  __int128 v39; // [rsp+A8h] [rbp-58h]
  int v40; // [rsp+B8h] [rbp-48h]
  PROPERTYKEY v41; // [rsp+BCh] [rbp-44h]
  PROPERTYKEY v42; // [rsp+D0h] [rbp-30h]
  __int128 v43; // [rsp+E4h] [rbp-1Ch]
  int v44; // [rsp+F4h] [rbp-Ch]

  if ( a2 )
  {
    v6 = (struct IUnknown **)((char *)this + 424);
    QueryInterface = a2->lpVtbl->QueryInterface;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)this + 53);
    inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
               a2,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               v8);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    v32[0] = (__int64)a3;
    if ( a3 )
    {
      ((void (__fastcall *)(struct IPropertyStore *))a3->lpVtbl->AddRef)(a3);
    }
    else
    {
      v36 = 4;
      v35 = PKEY_Tile_Background;
      v38 = 11;
      v37 = PKEY_Tile_LongDisplayName;
      v40 = 18;
      v41 = PKEY_ItemNameDisplay;
      v39 = PKEY_Tile_DisplayNameLanguage;
      v42 = PKEY_AppUserModel_ID;
      v44 = 2;
      v43 = PKEY_ShareTarget_Description;
      inited = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v32, a2, 8u, (__int64)&v35, 6u);
      if ( inited < 0 )
      {
        goto LABEL_25;
      }
    }
    v10 = StrToID((__int64)L"IconBackground");
    LODWORD(pv) = 0;
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v10);
    Color = CImmersiveColor::GetColor(0xAu);
    v33.pid = 4;
    v33.fmtid = (GUID)PKEY_Tile_Background;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                v32,
                (__int128 *)&v33,
                Color,
                (ULONG *)&pv) < 0
      || (inited = DirectUI::Element::SetBackgroundColor(Descendent, (unsigned int)pv | 0xFF000000), inited >= 0) )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      v33.pid = 11;
      v33.fmtid = (GUID)PKEY_Tile_LongDisplayName;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  v32,
                  (__int128 *)&v33,
                  (unsigned __int16 **)&pv) >= 0
        || (CoTaskMemFree(pv),
            v33 = PKEY_ItemNameDisplay,
            (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                   v32,
                   (__int128 *)&v33,
                   (unsigned __int16 **)&pv) >= 0)
        || (v13 = *v6,
            Release = (*v6)->lpVtbl[1].Release,
            CoTaskMemFree(pv),
            inited = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, LPVOID *))Release)(v13, 0LL, &pv),
            inited >= 0) )
      {
        inited = DUI_SetDescendentElementText(this, L"DisplayName", (const unsigned __int16 *)pv, 0LL);
        if ( inited >= 0 )
        {
          DirectUI::Element::SetAccName((__int64)this, (__int64)pv);
          v31 = 0LL;
          CoTaskMemFree(0LL);
          v33.pid = 18;
          v33.fmtid = (GUID)PKEY_Tile_DisplayNameLanguage;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      v32,
                      (__int128 *)&v33,
                      (unsigned __int16 **)&v31) >= 0 )
          {
            DUI_SetDescendentElementPreferredFontWithMinimumHeight(this, v15, (const unsigned __int16 *)v31);
          }
          CoTaskMemFree(v31);
          if ( (unsigned int)CAppListTileElement::GetTileStyle((__int64)this) == 8 )
          {
            v31 = 0LL;
            CoTaskMemFree(0LL);
            v33.pid = 2;
            v33.fmtid = (GUID)PKEY_ShareTarget_Description;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        v32,
                        (__int128 *)&v33,
                        (unsigned __int16 **)&v31) >= 0 )
            {
              CAppListTileElement::SetDescription(this, (const unsigned __int16 *)v31, v16);
            }
            CoTaskMemFree(v31);
          }
          CoTaskMemFree(*((LPVOID *)this + 55));
          v33 = PKEY_AppUserModel_ID;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      v32,
                      (__int128 *)&v33,
                      (unsigned __int16 **)this + 55) < 0 )
          {
            v17 = pv;
          }
          else
          {
            v17 = (LPVOID)*((_QWORD *)this + 55);
          }
          DirectUI::Element::SetID((__int64)this, (__int64)v17);
        }
      }
      CoTaskMemFree(pv);
      if ( inited >= 0 )
      {
        v18 = StrToID((__int64)L"Icon");
        v19 = DirectUI::Element::FindDescendent((__int64)this, v18);
        v31 = 0LL;
        inited = ElementCast<CShellItemThumbnailElement>(v19, &v31);
        if ( inited >= 0 )
        {
          inited = CShellItemThumbnailElement::SetShellItem((shell::TaskScheduler **)v31, *v6);
        }
      }
    }
LABEL_25:
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v32);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
  }
  TileStyle = CAppListTileElement::GetTileStyle((__int64)this);
  v21 = 27;
  if ( TileStyle != 6 )
  {
    v21 = 3;
  }
  LODWORD(pv) = v21;
  v22 = Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
          (__int64 *)&v31,
          (int *)&pv);
  v23 = 0LL;
  if ( &v34 != (char *)v22 )
  {
    v23 = (volatile int *)*v22;
    *v22 = 0LL;
  }
  v24 = *((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = v23;
  if ( v24 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(
      v24,
      v23);
  }
  v25 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(
      (__int64)v25,
      v23);
  }
  v26 = *((_QWORD *)this + 49);
  if ( v26 )
  {
    *(_BYTE *)(v26 + 28) = 1;
    inited = DirectUI::Element::AddBehavior((__int64)this, *((_QWORD *)this + 49));
    if ( inited >= 0 )
    {
      inited = CAppListTileElement::_InitializeRearrange(this);
      if ( inited >= 0 )
      {
        if ( (v27 = CAppListTileElement::GetTileStyle((__int64)this)) != 0 && (v28 = v27 - 1) != 0 && v28 != 7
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
