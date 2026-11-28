/*
 * XREFs of ?ApplyAppSpace@CAppSpaceElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@W4APPLY_APPSPACE_OPTIONS@@@Z @ 0x18034E7FC
 * Callers:
 *     ?UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON_TRAITS@@PEAUITileTemplateFactory@@PEAW4TILE_BRANDING@@PEAW4TILE_BADGE_FORCE_PLATE@@@Z @ 0x18034F9B0 (-UpdateAppSpace@CAppSpaceElement@@UEAAJPEAUITileRenderingData@@AEBUTILE_METRICS@@AEBUTILE_COMMON.c)
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     ?GetDynamicFormat@CNotificationElement@@QEAAHXZ @ 0x18034ED6C (-GetDynamicFormat@CNotificationElement@@QEAAHXZ.c)
 *     ?SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z @ 0x1803568AC (-SetElementRect@@YAJPEAVElement@DirectUI@@AEBUELEMENT_RECT@@@Z.c)
 *     ?CreateInstance@CNotificationElementFactory@@SAJPEAUITileTemplateFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18036A998 (-CreateInstance@CNotificationElementFactory@@SAJPEAUITileTemplateFactory@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x180513FE4 (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppSpaceElement::ApplyAppSpace(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        struct ITileTemplateFactory *a4,
        char a5)
{
  DirectUI::Element **v9; // r15
  int v10; // esi
  const struct _GUID *v11; // rdx
  void *v12; // rcx
  void *v13; // rsi
  unsigned int Height; // ebx
  _DWORD *v15; // rdi
  DirectUI::Value *Value; // rdi
  int v17; // eax
  int v18; // ebx
  __int128 v20; // [rsp+30h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+48h] [rbp-28h]
  __int128 v23; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v24; // [rsp+5Ch] [rbp-14h]
  int v25; // [rsp+64h] [rbp-Ch]
  void *v26; // [rsp+B0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+48h] BYREF

  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 432), a2);
  v9 = (DirectUI::Element **)(a1 + 464);
  DUI_SafeDestroyElement((struct DirectUI::Element **)(a1 + 464));
  DirectUI::Element::SetAccessible((DirectUI::Element *)a1, 1);
  v21 = *a3;
  v22 = 0;
  v23 = 0uLL;
  v24 = 0LL;
  v25 = 0;
  if ( (a5 & 1) != 0 )
    v22 = 2;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 48LL))(a2, &v23);
  if ( v10 < 0 )
    goto LABEL_20;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v10 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v10 >= 0 )
  {
    v26 = 0LL;
    *(_QWORD *)((char *)&v23 + 4) = pv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v10 = CNotificationElementFactory::CreateInstance(a4, v11, &v26);
    if ( v10 >= 0 )
    {
      if ( (a5 & 2) != 0 )
        v22 |= 8u;
      v12 = *(void **)(a1 + 424);
      v13 = v26;
      HIDWORD(v23) = *((_DWORD *)a3 + 4);
      LODWORD(v24) = *(_DWORD *)(a1 + 252);
      HIDWORD(v24) = *(_DWORD *)(a1 + 248);
      CoTaskMemFree(v12);
      v10 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *, __int64, __int64))(*(_QWORD *)v13 + 24LL))(
              v13,
              a2,
              &v21,
              a1 + 464,
              a1 + 424);
      if ( v10 >= 0 )
      {
        Height = DirectUI::Element::GetHeight(*v9);
        *(_QWORD *)&v20 = 0LL;
        *((_QWORD *)&v20 + 1) = __PAIR64__(Height, DirectUI::Element::GetWidth(*v9));
        *(_OWORD *)(a1 + 228) = v20;
        *(_DWORD *)(a1 + 244) = GetScaledContentSize(
                                  (CLauncherSettings *)*((unsigned int *)a3 + 4),
                                  *((_DWORD *)a3 + 5),
                                  *((_DWORD *)a3 + 6),
                                  0);
        v10 = SetElementRect((struct DirectUI::Element *)a1, (const struct ELEMENT_RECT *)(a1 + 228));
        if ( v10 >= 0 )
        {
          v10 = DirectUI::Element::Add((DirectUI::Element *)a1, *v9);
          if ( v10 >= 0 )
          {
            v10 = DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
            if ( v10 < 0
              || (v15 = (_DWORD *)(a1 + 212),
                  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 88LL))(a2, a1 + 212),
                  v10 < 0) )
            {
              DirectUI::Element::Remove((DirectUI::Element *)a1, *v9);
            }
            else
            {
              if ( *v15 == 4 && (unsigned int)CNotificationElement::GetDynamicFormat(*v9) == 2 )
                *v15 = 2;
              Value = DirectUI::Element::GetValue(
                        *v9,
                        (const struct DirectUI::PropertyInfo *(*)(void))CNotificationElement::ForceBadgePlateProp,
                        2,
                        0LL);
              DirectUI::Value::GetInt(Value);
              v18 = v17;
              DirectUI::Value::Release(Value);
              *(_DWORD *)(a1 + 396) = v23;
              *(_DWORD *)(a1 + 480) = v18;
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  }
  CoTaskMemFree(pv);
  if ( v10 < 0 )
LABEL_20:
    DUI_SafeDestroyElement((struct DirectUI::Element **)(a1 + 464));
  return (unsigned int)v10;
}
