/*
 * XREFs of ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803428E4
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803411B0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x180341A24 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18002A138 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CDBD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x180342160 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1803422B4 (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ??4?$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803425B4 (--4-$ComPtr@VCTileActivateBehavior@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x18034289C (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z @ 0x18034345C (-SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z.c)
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ @ 0x180343838 (-_InitContextMenu@CAppListTileElement@@AEAAJXZ.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180343920 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1805140AC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x180548114 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1805782FC (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 */

__int64 __fastcall CAppListTileElement::InitializeElement(
        LARGE_INTEGER *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  struct IShellItem **v6; // r15
  int inited; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rdi
  ULONG Color; // eax
  struct IShellItem *v11; // rdi
  HINSTANCE v12; // r8
  void *QuadPart; // rcx
  const unsigned __int16 *v14; // rdx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  int TileStyle; // eax
  int v18; // ecx
  struct IDuiBehavior **v19; // rbx
  volatile int *v20; // rax
  volatile int *v21; // rdx
  CShellItemThumbnailElement *v22; // rcx
  int v23; // eax
  LPVOID pv; // [rsp+30h] [rbp-99h] BYREF
  CShellItemThumbnailElement *v26; // [rsp+38h] [rbp-91h] BYREF
  __int64 v27[2]; // [rsp+40h] [rbp-89h] BYREF
  PROPERTYKEY v28; // [rsp+50h] [rbp-79h] BYREF
  __int128 v29; // [rsp+70h] [rbp-59h] BYREF
  int v30; // [rsp+80h] [rbp-49h]
  __int128 v31; // [rsp+84h] [rbp-45h]
  int v32; // [rsp+94h] [rbp-35h]
  __int128 v33; // [rsp+98h] [rbp-31h]
  int v34; // [rsp+A8h] [rbp-21h]
  PROPERTYKEY v35; // [rsp+ACh] [rbp-1Dh]
  PROPERTYKEY v36; // [rsp+C0h] [rbp-9h]
  __int128 v37; // [rsp+D4h] [rbp+Bh]
  int v38; // [rsp+E4h] [rbp+1Bh]

  if ( !a2 )
    goto LABEL_27;
  v6 = (struct IShellItem **)&this[52];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&this[52]);
  inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             v6);
  if ( inited >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v27, a3);
    if ( !a3 )
    {
      v30 = 4;
      v29 = PKEY_Tile_Background;
      v32 = 11;
      v31 = PKEY_Tile_LongDisplayName;
      v34 = 18;
      v35 = PKEY_ItemNameDisplay;
      v33 = PKEY_Tile_DisplayNameLanguage;
      v36 = PKEY_AppUserModel_ID;
      v38 = 2;
      v37 = PKEY_ShareTarget_Description;
      inited = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v27, a2, 8u, (__int64)&v29, 6u);
    }
    if ( inited >= 0 )
    {
      v8 = StrToID(L"IconBackground");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
      v28.pid = 4;
      v28.fmtid = (GUID)PKEY_Tile_Background;
      Color = CImmersiveColor::GetColor(0xAu);
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                  v27,
                  (__int128 *)&v28,
                  Color,
                  (ULONG *)&pv) >= 0 )
        inited = DirectUI::Element::SetBackgroundColor(Descendent, (unsigned int)pv | 0xFF000000);
      if ( inited >= 0 )
      {
        pv = 0LL;
        v28.fmtid = (GUID)PKEY_Tile_LongDisplayName;
        v28.pid = 11;
        CoTaskMemFree(0LL);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    v27,
                    (__int128 *)&v28,
                    (LARGE_INTEGER *)&pv) >= 0
          || (v28 = PKEY_ItemNameDisplay,
              CoTaskMemFree(pv),
              (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                     v27,
                     (__int128 *)&v28,
                     (LARGE_INTEGER *)&pv) >= 0)
          || (v11 = *v6,
              CoTaskMemFree(pv),
              inited = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))v11->lpVtbl->GetDisplayName)(
                         v11,
                         0LL,
                         &pv),
              inited >= 0) )
        {
          inited = DUI_SetDescendentElementText(
                     (struct DirectUI::Element *)this,
                     L"DisplayName",
                     (const unsigned __int16 *)pv,
                     0LL);
          if ( inited >= 0 )
          {
            DirectUI::Element::SetAccName((DirectUI::Element *)this, (const unsigned __int16 *)pv);
            v26 = 0LL;
            v28.fmtid = (GUID)PKEY_Tile_DisplayNameLanguage;
            v28.pid = 18;
            CoTaskMemFree(0LL);
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        v27,
                        (__int128 *)&v28,
                        (LARGE_INTEGER *)&v26) >= 0 )
              DUI_SetDescendentElementPreferredFontWithMinimumHeight(
                (struct DirectUI::Element *)this,
                L"DisplayName",
                (const unsigned __int16 *)v26,
                0,
                0LL);
            CoTaskMemFree(v26);
            if ( (unsigned int)CAppListTileElement::GetTileStyle((DirectUI::Element *)this) == 8 )
            {
              v26 = 0LL;
              v28.fmtid = (GUID)PKEY_ShareTarget_Description;
              v28.pid = 2;
              CoTaskMemFree(0LL);
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                          v27,
                          (__int128 *)&v28,
                          (LARGE_INTEGER *)&v26) >= 0 )
                CAppListTileElement::SetDescription((CAppListTileElement *)this, (const unsigned __int16 *)v26, v12);
              CoTaskMemFree(v26);
            }
            QuadPart = (void *)this[54].QuadPart;
            v28 = PKEY_AppUserModel_ID;
            CoTaskMemFree(QuadPart);
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        v27,
                        (__int128 *)&v28,
                        this + 54) < 0 )
              v14 = (const unsigned __int16 *)pv;
            else
              v14 = (const unsigned __int16 *)this[54].QuadPart;
            DirectUI::Element::SetID((DirectUI::Element *)this, v14);
          }
        }
        CoTaskMemFree(pv);
        if ( inited >= 0 )
        {
          v15 = StrToID(L"Icon");
          v16 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v15);
          inited = ElementCast<CShellItemThumbnailElement>((__int64)v16, &v26);
          if ( inited >= 0 )
            inited = CShellItemThumbnailElement::SetShellItem(v26, *v6);
        }
      }
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v27);
    if ( inited >= 0 )
    {
LABEL_27:
      TileStyle = CAppListTileElement::GetTileStyle((DirectUI::Element *)this);
      v18 = 3;
      v19 = (struct IDuiBehavior **)&this[48];
      if ( TileStyle == 6 )
        v18 = 27;
      LODWORD(pv) = v18;
      v20 = (volatile int *)Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
                              &v26,
                              (unsigned int *)&pv);
      Microsoft::WRL::ComPtr<CTileActivateBehavior>::operator=((__int64 *)&this[48], v20);
      v22 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v22,
          v21);
      }
      if ( *v19 )
      {
        *((_BYTE *)*v19 + 28) = 1;
        inited = DirectUI::Element::AddBehavior((DirectUI::Element *)this, *v19);
        if ( inited >= 0 )
        {
          inited = CAppListTileElement::_InitializeRearrange((CAppListTileElement *)this);
          if ( inited >= 0 )
          {
            v23 = CAppListTileElement::GetTileStyle((DirectUI::Element *)this);
            if ( v23 >= 0 && (v23 <= 1 || v23 == 8) )
              inited = CAppListTileElement::_InitContextMenu((CAppListTileElement *)this);
            if ( inited >= 0 )
              LOBYTE(this[56].LowPart) = 1;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)inited;
}
