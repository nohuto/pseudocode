/*
 * XREFs of ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0
 * Callers:
 *     ?UpdateAppSpace@CDesktopAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18035BE60 (-UpdateAppSpace@CDesktopAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z @ 0x18030DCBC (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ?ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@W4APPLY_APPSPACE_OPTIONS@@@Z @ 0x18034E7FC (-ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFa.c)
 *     ?_AdjustLayoutBasedOnBranding@CAppSpaceElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@_N@Z @ 0x1803503C4 (-_AdjustLayoutBasedOnBranding@CAppSpaceElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@_.c)
 *     ?_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x1803503FC (-_ApplyDimmedOverlay@CAppSpaceElement@@IEAAJXZ.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 *     ?_GeneratePeekableAppSpaceFromStartViewCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUITileCacheStartView@@PEAPEAUIAppSpace@@@Z @ 0x180352824 (-_GeneratePeekableAppSpaceFromStartViewCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@.c)
 *     ?_GeneratePeekableAppSpaceFromTickleCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUITileCacheTickle@@PEAPEAUIAppSpace@@@Z @ 0x180352984 (-_GeneratePeekableAppSpaceFromTickleCacheData@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEB.c)
 *     ?_SetPaintingProperties@CAppSpaceElement@@AEAAXAEBUTILE_COMMON_TRAITS@@AEBUtagRECT@@@Z @ 0x180353574 (-_SetPaintingProperties@CAppSpaceElement@@AEAAXAEBUTILE_COMMON_TRAITS@@AEBUtagRECT@@@Z.c)
 *     ?_UpdateAutomationId@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x180353600 (-_UpdateAutomationId@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180513FE4 (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppSpaceElement::UpdateAppSpace(
        CAppSpaceElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_METRICS *a3,
        const struct TILE_COMMON_TRAITS *a4,
        struct ITileTemplateFactory *a5,
        enum TILE_BRANDING *a6,
        enum TILE_BADGE_FORCE_PLATE *a7)
{
  __int64 v7; // rax
  unsigned int v9; // r14d
  struct ITileRenderingData *v12; // rdi
  __int64 v13; // rax
  int updated; // r12d
  int v15; // edx
  LPCWCH *v16; // rsi
  unsigned int v17; // eax
  bool v18; // cf
  bool v19; // zf
  int v20; // eax
  void *v21; // rcx
  bool v22; // bl
  struct IAppSpace *v23; // rdx
  struct CTileCacheManager *v24; // rbx
  __int64 (__fastcall *v25)(__int64, const GUID *, _QWORD *); // rsi
  __int64 v26; // rax
  int v27; // eax
  int v28; // ecx
  char v29; // al
  __int64 v30; // rdi
  unsigned int *v31; // rsi
  struct ITileCacheStartView *v32; // rdi
  __int64 v33; // rdi
  int v34; // eax
  __int64 v35; // rsi
  struct ITileCacheStartView *v36; // rdi
  int v37; // eax
  const unsigned __int16 *v38; // rdx
  bool v39; // si
  __int64 v40; // rdi
  struct ITileRenderingData *v41; // rdi
  struct HGADGET__ *DisplayNode; // rax
  bool v44; // [rsp+30h] [rbp-30h]
  char v45; // [rsp+31h] [rbp-2Fh]
  unsigned int v46; // [rsp+34h] [rbp-2Ch] BYREF
  struct ITileCacheStartView *v47[2]; // [rsp+38h] [rbp-28h] BYREF
  struct IAppSpace *v48; // [rsp+48h] [rbp-18h] BYREF
  int v49; // [rsp+50h] [rbp-10h] BYREF
  int v50; // [rsp+54h] [rbp-Ch] BYREF
  int v51; // [rsp+58h] [rbp-8h] BYREF
  int v52; // [rsp+5Ch] [rbp-4h]
  struct ITileRenderingData *v53; // [rsp+98h] [rbp+38h] BYREF

  v53 = a2;
  v7 = *(_QWORD *)a2;
  v9 = 0;
  v48 = 0LL;
  v12 = a2;
  if ( (*(int (__fastcall **)(struct ITileRenderingData *, struct IAppSpace **))(v7 + 160))(a2, &v48) < 0 || !v48 )
  {
LABEL_9:
    Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)this + 55, (__int64)a5);
    *(_OWORD *)((char *)this + 260) = *(_OWORD *)a3;
    *(_OWORD *)((char *)this + 276) = *((_OWORD *)a3 + 1);
    *(_OWORD *)((char *)this + 292) = *((_OWORD *)a3 + 2);
    *(_OWORD *)((char *)this + 308) = *((_OWORD *)a3 + 3);
    *(_OWORD *)((char *)this + 324) = *((_OWORD *)a3 + 4);
    *(_OWORD *)((char *)this + 340) = *((_OWORD *)a3 + 5);
    *(_OWORD *)((char *)this + 356) = *((_OWORD *)a3 + 6);
    *(_OWORD *)((char *)this + 372) = *((_OWORD *)a3 + 7);
    CAppSpaceElement::_SetPaintingProperties(this, a4, (const struct tagRECT *)((char *)this + 332));
    if ( a6 )
      *(_DWORD *)a6 = 1;
    if ( a7 )
      *(_DWORD *)a7 = 0;
    v13 = *(_QWORD *)v12;
    v50 = 0;
    updated = (*(__int64 (__fastcall **)(struct ITileRenderingData *, int *))(v13 + 48))(v12, &v50);
    if ( updated >= 0 )
    {
      v15 = v50;
      v47[0] = *(struct ITileCacheStartView **)((char *)this + 332);
      v47[1] = *(struct ITileCacheStartView **)((char *)this + 340);
      *(_OWORD *)((char *)this + 228) = *(_OWORD *)v47;
      *((_DWORD *)this + 61) = GetScaledContentSize(
                                 (CLauncherSettings *)*((unsigned int *)a4 + 4),
                                 v15,
                                 *((_DWORD *)a4 + 6),
                                 0);
      updated = SetElementRect(this, (CAppSpaceElement *)((char *)this + 228));
    }
    v16 = (LPCWCH *)((char *)this + 416);
    v17 = *((_DWORD *)a4 + 4) - 1;
    *((_DWORD *)this + 99) = 0;
    v18 = v17 < 2;
    v19 = v17 == 2;
    v20 = *((_DWORD *)this + 52);
    *((_DWORD *)this + 52) = 0;
    v21 = (void *)*((_QWORD *)this + 52);
    v22 = v18 || v19;
    v44 = v18 || v19;
    v52 = v20;
    CoTaskMemFree(v21);
    *((_QWORD *)this + 52) = 0LL;
    CoTaskMemFree(0LL);
    SHStrDupW(*(LPCWSTR *)a4, (LPWSTR *)this + 52);
    if ( !*((_QWORD *)this + 27) )
    {
      Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease((__int64 *)this + 27);
      v24 = CTileCacheManager::s_pCacheManager;
      *((_QWORD *)this + 27) = 0LL;
      if ( v24 )
      {
        v25 = **(__int64 (__fastcall ***)(__int64, const GUID *, _QWORD *))v24;
        if ( v25 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
            (__int64)v24,
            &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
            (_QWORD *)this + 27);
        else
          v25((__int64)v24, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, (_QWORD *)this + 27);
        v16 = (LPCWCH *)((char *)this + 416);
      }
      v22 = v44;
    }
    if ( updated >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
      CoTaskMemFree(*((LPVOID *)this + 53));
      v26 = 2LL;
      do
      {
        *((_QWORD *)this + 53) = 0LL;
        --v26;
      }
      while ( v26 );
      CoTaskMemFree(0LL);
      if ( !v22 )
        DUI_SafeDestroyElement((struct DirectUI::Element **)this + 58);
    }
    *((_BYTE *)this + 390) = 0;
    if ( updated < 0 )
      goto LABEL_95;
    if ( !v22 )
      goto LABEL_69;
    v23 = v48;
    if ( v48 )
    {
LABEL_65:
      updated = CAppSpaceElement::ApplyAppSpace(
                  (__int64)this,
                  (__int64)v23,
                  (__int64 *)a4,
                  a5,
                  *((_BYTE *)this + 390) != 0);
      if ( updated < 0
        || (updated = CAppSpaceElement::_AdjustLayoutBasedOnBranding(
                        this,
                        a4,
                        (CAppSpaceElement *)((char *)this + 260),
                        0),
            updated < 0) )
      {
LABEL_95:
        v9 = updated;
        goto LABEL_96;
      }
      if ( *((_BYTE *)this + 390) )
      {
        v37 = DirectUI::Element::GetY(this);
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 58), v37 != 0);
      }
LABEL_69:
      if ( updated >= 0 )
      {
        updated = CAppSpaceElement::_UpdateAutomationId(this, v23, a4);
        if ( updated >= 0 )
        {
          v38 = (const unsigned __int16 *)*((_QWORD *)this + 53);
          if ( !v38 )
            v38 = (const unsigned __int16 *)&pszStr1;
          updated = DirectUI::Element::SetAccName(this, v38);
        }
        if ( updated >= 0 )
        {
          if ( *((_DWORD *)this + 100) == -3 )
            *((_DWORD *)this + 100) = DirectUI::Element::GetLayoutPos(this);
          v39 = 0;
          if ( (unsigned int)(*((_DWORD *)a4 + 4) - 1) <= 1 && !*((_BYTE *)this + 390) )
          {
            if ( *((_QWORD *)this + 54) )
            {
              v40 = *((_QWORD *)this + 27);
              if ( v40 )
              {
                if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v40 + 24LL))(*((_QWORD *)this + 27)) )
                {
                  v41 = v53;
                  (*(void (__fastcall **)(struct ITileRenderingData *, struct ITileRenderingData **))(*(_QWORD *)v53 + 80LL))(
                    v53,
                    &v53);
                  if ( ((unsigned __int8)v53 & 8) != 0 )
                  {
                    *((_BYTE *)this + 388) = 1;
                    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 56, (__int64)v41);
                    if ( *((_BYTE *)this + 225) )
                      CAppSpaceElement::_ApplyDimmedOverlay(this);
                  }
                  else
                  {
                    v39 = (int)CAppSpaceElement::_CopyToCaches(this, v41, a4, *((struct IAppSpace **)this + 54), 1) >= 0;
                  }
                }
              }
            }
          }
          if ( v44 )
          {
            updated = DirectUI::Element::SetLayoutPos(this, *((_DWORD *)this + 100));
            if ( v52 != *((_DWORD *)this + 52) || v39 )
            {
              DisplayNode = DirectUI::Element::GetDisplayNode(this);
              InvalidateGadget(DisplayNode);
            }
            if ( a6 )
              *(_DWORD *)a6 = *((_DWORD *)this + 53);
            if ( a7 )
              *(_DWORD *)a7 = *((_DWORD *)this + 120);
          }
          else
          {
            updated = DirectUI::Element::SetLayoutPos(this, -3);
          }
        }
      }
      goto LABEL_95;
    }
    DUI_SafeDestroyElement((struct DirectUI::Element **)this + 58);
    v27 = CompareStringOrdinal(*v16, -1, L"Microsoft.Windows.Desktop", -1, 1);
    v28 = 1;
    if ( v27 == 2 )
      v28 = 4;
    *((_DWORD *)this + 53) = v28;
    updated = (*(__int64 (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)v12 + 80LL))(v12, &v51);
    if ( updated < 0 )
    {
LABEL_64:
      v23 = v48;
      if ( !v48 )
        goto LABEL_69;
      goto LABEL_65;
    }
    v29 = v51;
    if ( (v51 & 0x40) == 0 )
    {
      if ( (v51 & 0x10) == 0 && (v51 & 0x20) == 0 )
      {
LABEL_62:
        if ( updated >= 0 )
          DirectUI::Element::SetVisible(this, 1);
        goto LABEL_64;
      }
      *((_DWORD *)this + 114) = -1;
      v33 = *((_QWORD *)this + 27);
      v47[0] = 0LL;
      v45 = 0;
      if ( (v29 & 0x20) != 0 )
      {
        v45 = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v47);
        v34 = (*(__int64 (__fastcall **)(__int64, struct ITileCacheStartView **))(*(_QWORD *)v33 + 72LL))(v33, v47);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v47);
        v34 = (*(__int64 (__fastcall **)(__int64, struct ITileCacheStartView **))(*(_QWORD *)v33 + 56LL))(v33, v47);
      }
      updated = v34;
      if ( v34 >= 0 )
      {
        v35 = *(_QWORD *)a4;
        v46 = 0;
        updated = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, __int64, unsigned int *))(*(_QWORD *)v47[0] + 80LL))(
                    v47[0],
                    v35,
                    &v46);
        if ( updated >= 0 )
        {
          updated = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, int *))(*(_QWORD *)v47[0] + 328LL))(
                      v47[0],
                      v46,
                      &v49);
          if ( updated >= 0 )
          {
            if ( (v49 & 0x8000) != 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
              updated = CAppSpaceElement::_GeneratePeekableAppSpaceFromStartViewCacheData(this, v53, a4, v47[0], &v48);
              if ( updated >= 0 )
              {
                *((_BYTE *)this + 390) = 1;
                *((_DWORD *)this + 52) = 1;
              }
            }
            else
            {
              updated = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, char *))(*(_QWORD *)v47[0]
                                                                                                + 264LL))(
                          v47[0],
                          v46,
                          (char *)this + 396);
              if ( updated >= 0 )
              {
                CoTaskMemFree(*((LPVOID *)this + 53));
                v36 = v47[0];
                *((_QWORD *)this + 53) = 0LL;
                CoTaskMemFree(0LL);
                updated = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, char *))(*(_QWORD *)v36
                                                                                                  + 184LL))(
                            v36,
                            v46,
                            (char *)this + 424);
                if ( updated >= 0 )
                  *((_DWORD *)this + 52) = (v45 != 0) + 1;
              }
            }
            (*(void (__fastcall **)(struct ITileCacheStartView *, _QWORD, char *))(*(_QWORD *)v47[0] + 344LL))(
              v47[0],
              v46,
              (char *)this + 212);
            (*(void (__fastcall **)(struct ITileCacheStartView *, _QWORD, char *))(*(_QWORD *)v47[0] + 360LL))(
              v47[0],
              v46,
              (char *)this + 480);
          }
        }
      }
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v47);
      goto LABEL_62;
    }
    *((_DWORD *)this + 114) = -1;
    v30 = *((_QWORD *)this + 27);
    v47[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v47);
    updated = (*(__int64 (__fastcall **)(__int64, struct ITileCacheStartView **))(*(_QWORD *)v30 + 88LL))(v30, v47);
    if ( updated < 0 )
      goto LABEL_61;
    updated = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, LPCWCH, unsigned int *))(*(_QWORD *)v47[0] + 80LL))(
                v47[0],
                *v16,
                &v46);
    if ( updated < 0 )
      goto LABEL_61;
    v31 = (unsigned int *)((char *)this + 456);
    updated = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, char *))(*(_QWORD *)v47[0] + 288LL))(
                v47[0],
                v46,
                (char *)this + 456);
    if ( updated < 0 )
      goto LABEL_61;
    updated = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD, int *))(*(_QWORD *)v47[0] + 320LL))(
                v47[0],
                v46,
                *v31,
                &v49);
    if ( updated < 0 )
      goto LABEL_61;
    if ( (v49 & 0x8000) != 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      updated = CAppSpaceElement::_GeneratePeekableAppSpaceFromTickleCacheData(this, v53, a4, v47[0], &v48);
      if ( updated < 0 )
      {
LABEL_44:
        (*(void (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD, char *))(*(_QWORD *)v47[0] + 336LL))(
          v47[0],
          v46,
          *v31,
          (char *)this + 212);
        (*(void (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD, char *))(*(_QWORD *)v47[0] + 352LL))(
          v47[0],
          v46,
          *((unsigned int *)this + 114),
          (char *)this + 480);
        goto LABEL_61;
      }
      *((_BYTE *)this + 390) = 1;
    }
    else
    {
      updated = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD, char *))(*(_QWORD *)v47[0]
                                                                                                + 240LL))(
                  v47[0],
                  v46,
                  *v31,
                  (char *)this + 396);
      if ( updated < 0 )
        goto LABEL_44;
      CoTaskMemFree(*((LPVOID *)this + 53));
      v32 = v47[0];
      *((_QWORD *)this + 53) = 0LL;
      CoTaskMemFree(0LL);
      v31 = (unsigned int *)((char *)this + 456);
      updated = (*(__int64 (__fastcall **)(struct ITileCacheStartView *, _QWORD, _QWORD, char *))(*(_QWORD *)v32 + 184LL))(
                  v32,
                  v46,
                  *((unsigned int *)this + 114),
                  (char *)this + 424);
      if ( updated < 0 )
        goto LABEL_44;
    }
    *((_DWORD *)this + 52) = 3;
    goto LABEL_44;
  }
  if ( (*(unsigned int (__fastcall **)(struct IAppSpace *))(*(_QWORD *)v48 + 24LL))(v48) )
  {
    v12 = v53;
    goto LABEL_9;
  }
  if ( a6 )
    *(_DWORD *)a6 = *((_DWORD *)this + 53);
  if ( a7 )
    *(_DWORD *)a7 = *((_DWORD *)this + 120);
LABEL_96:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  return v9;
}
