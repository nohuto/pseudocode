/*
 * XREFs of ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58
 * Callers:
 *     ?CopyAppSpaceToCache@CAppSpaceElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z @ 0x18034EAA8 (-CopyAppSpaceToCache@CAppSpaceElement@@QEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@@Z.c)
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 *     ?SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z @ 0x18035BCE0 (-SetImage@CDesktopAppSpaceElement@@QEAAJPEAUISharedBitmap@@_N@Z.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_zqq @ 0x1800FC2F4 (Template_zqq.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsNotificationCyclingEnabledForTileSize@TileUtils@@YA_NW4TILE_LAYOUT_SIZE@@W4TILE_FLAGS@@@Z @ 0x180324068 (-IsNotificationCyclingEnabledForTileSize@TileUtils@@YA_NW4TILE_LAYOUT_SIZE@@W4TILE_FLAGS@@@Z.c)
 *     ?ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@W4APPLY_APPSPACE_OPTIONS@@@Z @ 0x18034E7FC (-ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFa.c)
 *     ?_AdjustLayoutBasedOnBranding@CAppSpaceElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@_N@Z @ 0x1803503C4 (-_AdjustLayoutBasedOnBranding@CAppSpaceElement@@AEAAJAEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@_.c)
 *     ?_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z @ 0x180350600 (-_CopyEntryBetweenCaches@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@0_N@Z.c)
 *     ?_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG26@Z @ 0x1803512B8 (-_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBU.c)
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 *     ?_HideDimmedOverlay@CAppSpaceElement@@IEAAJXZ @ 0x180352C80 (-_HideDimmedOverlay@CAppSpaceElement@@IEAAJXZ.c)
 *     ?_ScaleAndThemeAreConsistent@CAppSpaceElement@@AEAA_NPEAUITileRenderingData@@@Z @ 0x18035346C (-_ScaleAndThemeAreConsistent@CAppSpaceElement@@AEAA_NPEAUITileRenderingData@@@Z.c)
 *     ?_SetPaintingProperties@CAppSpaceElement@@AEAAXAEBUTILE_COMMON_TRAITS@@AEBUtagRECT@@@Z @ 0x180353574 (-_SetPaintingProperties@CAppSpaceElement@@AEAAXAEBUTILE_COMMON_TRAITS@@AEBUtagRECT@@@Z.c)
 *     ?ClearImages@CNotificationElement@@QEAAJXZ @ 0x180360C7C (-ClearImages@CNotificationElement@@QEAAJXZ.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180513FE4 (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180547548 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

__int64 __fastcall CAppSpaceElement::_CopyToCaches(
        CAppSpaceElement *this,
        struct ITileRenderingData *a2,
        const struct TILE_COMMON_TRAITS *a3,
        struct IAppSpace *a4,
        bool a5)
{
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r14d
  tagRECT v13; // xmm0
  HWND HWND; // rax
  __int64 v15; // rax
  CAppSpaceElement *v16; // rbx
  BOOL v17; // edx
  int v18; // r8d
  struct HGADGET__ *DisplayNode; // rax
  __int64 v20; // r12
  __int64 v21; // r9
  unsigned int v22; // r11d
  bool IsNotificationCyclingEnabledForTileSize; // r12
  __int64 v24; // r8
  int started; // eax
  bool v26; // zf
  int v27; // eax
  __int64 v28; // rdi
  __int64 v29; // rdi
  HWND v30; // rax
  int v31; // [rsp+40h] [rbp-81h]
  struct ITileCacheStartView *v32; // [rsp+60h] [rbp-61h] BYREF
  struct DirectUI::Element *v33; // [rsp+68h] [rbp-59h] BYREF
  struct ITileCacheStartView *v34; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v35; // [rsp+78h] [rbp-49h] BYREF
  CAppSpaceElement *v36; // [rsp+80h] [rbp-41h] BYREF
  struct DirectUI::NativeHWNDHost *v37; // [rsp+88h] [rbp-39h] BYREF
  int v38; // [rsp+90h] [rbp-31h] BYREF
  unsigned int v39; // [rsp+94h] [rbp-2Dh] BYREF
  __int64 v40; // [rsp+98h] [rbp-29h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-21h]
  __int64 v42; // [rsp+A8h] [rbp-19h]
  struct DirectUI::Layout *v43; // [rsp+B0h] [rbp-11h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp-9h] BYREF

  if ( (unsigned int)(*((_DWORD *)a3 + 4) - 1) > 1 )
    return 2147942487LL;
  if ( !CAppSpaceElement::_ScaleAndThemeAreConsistent(this, a2) )
    return 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(v10, &StartView_Cache_CopyToCaches_Start, *(const wchar_t **)a3, *((_DWORD *)this + 99));
  CAppSpaceElement::_HideDimmedOverlay(this);
  *((_BYTE *)this + 388) = 0;
  v12 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, int *))(*(_QWORD *)a2 + 48LL))(a2, &v38);
  if ( v12 >= 0 )
  {
    v13 = *(tagRECT *)((char *)this + 332);
    v37 = 0LL;
    Rect = v13;
    AdjustWindowRect(&Rect, 0x80000000, 0);
    OffsetRect(&Rect, -Rect.left, -Rect.top);
    v35 = 0;
    v12 = DirectUI::NativeHWNDHost::Create(
            L"AppSpace Snapshot Window",
            0LL,
            0LL,
            0,
            0,
            Rect.right - Rect.left,
            Rect.bottom - Rect.top,
            0,
            0x80000000,
            0x12u,
            &v37);
    v33 = 0LL;
    if ( v12 >= 0 )
    {
      HWND = DirectUI::NativeHWNDHost::GetHWND(v37);
      v12 = DirectUI::HWNDElement::Create(HWND, 0, 0x10u, 0LL, &v35, &v33);
    }
    v43 = 0LL;
    if ( v12 >= 0 )
    {
      v12 = DirectUI::VerticalFlowLayout::Create(0, 2u, 2u, 0, &v43);
      if ( v12 >= 0 )
      {
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0LL;
        DirectUI::NativeHWNDHost::Host(v37, v33);
        DirectUI::Element::SetVisible(v33, 1);
        DirectUI::Element::SetLayout(v33, v43);
        v15 = *(_QWORD *)this;
        v36 = 0LL;
        (*(void (__fastcall **)(CAppSpaceElement *, struct DirectUI::Element *, CAppSpaceElement **))(v15 + 376))(
          this,
          v33,
          &v36);
        v16 = v36;
        v32 = v36;
        if ( !v36 )
          v12 = -2147024882;
        if ( v12 < 0 )
          goto LABEL_45;
        CAppSpaceElement::_SetPaintingProperties(v36, a3, (const struct tagRECT *)this + 12);
        DirectUI::Element::SetVisible(v36, 1);
        DirectUI::Element::Add(v33, v36);
        if ( a4 )
        {
          v12 = CAppSpaceElement::ApplyAppSpace(
                  (__int64)v16,
                  (__int64)a4,
                  (__int64 *)a3,
                  *((struct ITileTemplateFactory **)this + 55),
                  2);
          if ( v12 < 0
            || (v12 = CAppSpaceElement::_AdjustLayoutBasedOnBranding(v16, a3, (CAppSpaceElement *)((char *)this + 260)),
                v12 < 0) )
          {
LABEL_45:
            v30 = DirectUI::NativeHWNDHost::GetHWND(v37);
            DestroyWindow(v30);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
            goto LABEL_46;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
          v41 = -1LL;
          v42 = -1LL;
          v16 = v32;
          v12 = (*(__int64 (__fastcall **)(struct IAppSpace *, __int64 *))(*(_QWORD *)a4 + 128LL))(a4, &v40);
        }
        if ( v12 >= 0 )
        {
          v17 = DirectUI::Element::GetHeight(v16) > *((_DWORD *)this + 86) - *((_DWORD *)this + 84);
          v18 = *((_DWORD *)this + 86) - *((_DWORD *)this + 84);
          LODWORD(v34) = v17;
          v12 = DUI_SetSize(v16, *((_DWORD *)this + 85) - *((_DWORD *)this + 83), v18);
          DisplayNode = DirectUI::Element::GetDisplayNode(v16);
          SetGadgetStyle(DisplayNode, 128LL, 128LL);
          if ( v12 >= 0 )
          {
            DirectUI::Element::UpdateLayout(v33);
            DirectUI::Element::EndDefer(v33, v35);
            v20 = *((_QWORD *)this + 27);
            if ( !v20 || !(*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v20 + 24LL))(*((_QWORD *)this + 27)) )
              v12 = -2147467259;
            if ( v12 >= 0 )
            {
              v12 = (*(__int64 (__fastcall **)(struct ITileRenderingData *, unsigned int *))(*(_QWORD *)a2 + 88LL))(
                      a2,
                      &v39);
              if ( v12 >= 0 )
              {
                IsNotificationCyclingEnabledForTileSize = TileUtils::IsNotificationCyclingEnabledForTileSize(v38, v39);
                if ( IsNotificationCyclingEnabledForTileSize )
                {
                  v24 = *((_QWORD *)this + 53);
                  LOBYTE(v31) = a5;
                  LOBYTE(v24) = (_BYTE)v34;
                  started = CAppSpaceElement::_CopyToTickleCache(
                              this,
                              a2,
                              v24,
                              v22,
                              a3,
                              *((_DWORD *)v32 + 53),
                              v33,
                              *((_QWORD *)this + 53),
                              v31,
                              v40);
                }
                else
                {
                  LOBYTE(v21) = (_BYTE)v34;
                  LOBYTE(v31) = a5;
                  started = CAppSpaceElement::_CopyToStartViewCache(
                              this,
                              a2,
                              v22,
                              v21,
                              a3,
                              *((_DWORD *)v32 + 53),
                              v33,
                              *((_QWORD *)this + 53),
                              v31,
                              v40);
                }
                v12 = started;
                if ( started >= 0 )
                {
                  if ( a4 )
                  {
                    v32 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                    if ( (**(int (__fastcall ***)(struct IAppSpace *, GUID *, struct ITileCacheStartView **))a4)(
                           a4,
                           &GUID_d79cffb5_03af_48a8_982d_74eb9d699c73,
                           &v32) >= 0 )
                      (*(void (__fastcall **)(struct ITileCacheStartView *))(*(_QWORD *)v32 + 24LL))(v32);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                  }
                  if ( (_BYTE)v34 )
                  {
                    *((_BYTE *)this + 390) = 1;
                    v26 = *((_QWORD *)this + 58) == 0LL;
                    *((_DWORD *)this + 52) = IsNotificationCyclingEnabledForTileSize ? 3 : 1;
                    if ( !v26 )
                    {
                      v27 = DirectUI::Element::GetY(this);
                      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 58), v27 != 0);
                      CNotificationElement::ClearImages(*((CNotificationElement **)this + 58));
                    }
                  }
                  else
                  {
                    *((_DWORD *)this + 52) = IsNotificationCyclingEnabledForTileSize ? 3 : 1;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 54);
                    DUI_SafeDestroyElement((struct DirectUI::Element **)this + 58);
                  }
                  if ( a5 && *((_DWORD *)a3 + 4) != 1 )
                  {
                    v34 = 0LL;
                    v28 = *((_QWORD *)this + 27);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                    if ( (*(int (__fastcall **)(__int64, struct ITileCacheStartView **))(*(_QWORD *)v28 + 48LL))(
                           v28,
                           &v34) >= 0 )
                    {
                      v32 = 0LL;
                      v29 = *((_QWORD *)this + 27);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                      if ( (*(int (__fastcall **)(__int64, struct ITileCacheStartView **))(*(_QWORD *)v29 + 64LL))(
                             v29,
                             &v32) >= 0 )
                        CAppSpaceElement::_CopyEntryBetweenCaches(this, v34, v32, 0);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                  }
                }
              }
            }
          }
        }
        goto LABEL_45;
      }
    }
  }
LABEL_46:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqq(v11, &StartView_Cache_CopyToCaches_Stop, *(const wchar_t **)a3, *((_DWORD *)this + 99), v12);
  return (unsigned int)v12;
}
