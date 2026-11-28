/*
 * XREFs of ?_CopyToStartViewCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@W4TILE_LAYOUT_SIZE@@_NAEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG26@Z @ 0x1803512B8
 * Callers:
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_qtqq @ 0x180284CE4 (Template_qtqq.c)
 *     ?TileCacheMinimalEntryFlagsFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180324098 (-TileCacheMinimalEntryFlagsFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_DUI_T.c)
 *     ?CopyBitmapUnscaled@BitmapHelpers@@YAJPEAUHBITMAP__@@II0II@Z @ 0x1803243F8 (-CopyBitmapUnscaled@BitmapHelpers@@YAJPEAUHBITMAP__@@II0II@Z.c)
 *     Template_zqqq @ 0x180330F48 (Template_zqqq.c)
 *     ?GethBitmap@DirectUI@@YAPEAUHBITMAP__@@PEAVValue@1@PEAVElement@1@@Z @ 0x18034EDEC (-GethBitmap@DirectUI@@YAPEAUHBITMAP__@@PEAVValue@1@PEAVElement@1@@Z.c)
 *     ?_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileRenderingData@@@Z @ 0x1803521B4 (-_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEBGW4TILE_CACHE.c)
 *     _PaintElementToBitmap @ 0x180352E78 (_PaintElementToBitmap.c)
 *     ?GetSecondaryImage@CNotificationElement@@QEAAPEAVElement@DirectUI@@XZ @ 0x180360FC8 (-GetSecondaryImage@CNotificationElement@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

__int64 __fastcall CAppSpaceElement::_CopyToStartViewCache(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        const wchar_t **a5,
        unsigned int a6,
        __int64 a7,
        const WCHAR *a8,
        unsigned __int8 a9,
        __int64 a10)
{
  const wchar_t **v11; // r12
  char v13; // r14
  int started; // esi
  unsigned int v15; // eax
  unsigned int v16; // r15d
  char v17; // r9
  __int64 v18; // rdi
  __int64 v19; // rcx
  const WCHAR *v20; // rsi
  __int64 v21; // rdi
  unsigned int v22; // r15d
  __int64 v23; // rcx
  int v24; // eax
  DirectUI::Element *v25; // r15
  __int64 v26; // rdi
  const struct DirectUI::PropertyInfo *v27; // rax
  DirectUI::Value *v28; // rbx
  struct DirectUI::Element *v29; // r8
  BitmapHelpers *v30; // rdi
  unsigned int Height; // eax
  DirectUI::Value *v32; // rbx
  int v33; // eax
  __int64 v34; // rdi
  __int64 v35; // rdi
  __int64 v36; // rdi
  HBITMAP v38; // [rsp+28h] [rbp-69h]
  __int64 v39; // [rsp+48h] [rbp-49h] BYREF
  int v40; // [rsp+50h] [rbp-41h] BYREF
  unsigned int v41[2]; // [rsp+58h] [rbp-39h] BYREF
  DirectUI::Value *SecondaryImage; // [rsp+60h] [rbp-31h] BYREF
  DirectUI::Value *Value; // [rsp+68h] [rbp-29h] BYREF
  __int64 v44; // [rsp+70h] [rbp-21h] BYREF
  int v45; // [rsp+78h] [rbp-19h] BYREF
  void **v46; // [rsp+80h] [rbp-11h] BYREF
  unsigned int v47[2]; // [rsp+88h] [rbp-9h] BYREF
  unsigned int v48; // [rsp+D8h] [rbp+47h] BYREF
  __int64 v49; // [rsp+E0h] [rbp+4Fh]
  char v50; // [rsp+F0h] [rbp+5Fh]

  v50 = a4;
  v49 = a2;
  v11 = a5;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(a1, &StartView_Cache_CopyToCache_Start, *a5, *(_DWORD *)(a1 + 396));
  v13 = 0;
  started = -2147467259;
  v48 = 0;
  if ( *(_QWORD *)(a1 + 216) )
  {
    v15 = TileUtils::TileCacheMinimalEntryFlagsFromTileSize(*((_DWORD *)v11 + 4), a3);
    SecondaryImage = 0LL;
    v16 = v15;
    if ( v17 )
    {
      v16 = v15 | 0x8000;
      SecondaryImage = CNotificationElement::GetSecondaryImage(*(CNotificationElement **)(a1 + 464));
      if ( SecondaryImage )
        v16 |= 0x10000u;
    }
    if ( a10 )
      v16 |= 0x20000u;
    v18 = *(_QWORD *)(a1 + 216);
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
    started = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, &v39);
    if ( started < 0 )
      goto LABEL_57;
    started = CAppSpaceElement::_EnsureStartViewCacheEntrySize(v19, v39, *v11, v16, v49);
    if ( started < 0 )
      goto LABEL_57;
    started = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v39 + 80LL))(
                v39,
                *v11,
                &v48);
    if ( started < 0 )
      goto LABEL_57;
    if ( a9 && *((_DWORD *)v11 + 4) != 1 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v39 + 136LL))(v39, v48, 1LL);
    started = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v39 + 320LL))(
                v39,
                v48,
                0LL,
                261146LL);
    if ( started < 0 )
      goto LABEL_57;
    started = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 256LL))(
                v39,
                v48,
                *(unsigned int *)(a1 + 396));
    if ( started < 0 )
      goto LABEL_57;
    if ( *((_DWORD *)v11 + 4) != 1 )
    {
      v20 = &pszStr1;
      if ( a8 )
        v20 = a8;
      started = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *))(*(_QWORD *)v39 + 176LL))(v39, v48, v20);
    }
    if ( started < 0 )
      goto LABEL_57;
    started = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 224LL))(v39, v48, a9);
    if ( started < 0 )
      goto LABEL_57;
    v21 = v39;
    Value = (DirectUI::Value *)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    v44 = 0LL;
    v40 = 0;
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&Value);
    v22 = v16 & 0x7800;
    started = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, int *, __int64 *, int *))(*(_QWORD *)v21 + 192LL))(
                v21,
                v48,
                v22,
                v41,
                &v45,
                &v44,
                &v40);
    if ( started >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_qtqq(v23, &StartView_Cache_PaintToBitmap_Start, v48, v40, v41[0], v45);
      v24 = PaintElementToBitmap(a7, v44);
      started = v24;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_qq(Microsoft_Windows_Immersive_ShellHandle, &StartView_Cache_PaintToBitmap_Stop, v48, v24);
      if ( started >= 0 )
        started = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v39 + 320LL))(
                    v39,
                    v48,
                    v22,
                    0LL);
    }
    Value = (DirectUI::Value *)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&Value);
    if ( started < 0 )
      goto LABEL_57;
    v25 = SecondaryImage;
    if ( !SecondaryImage )
    {
LABEL_40:
      if ( started >= 0 )
      {
        if ( !a9 )
        {
          v34 = *(_QWORD *)(a1 + 432);
          if ( v34
            && !(*(unsigned int (__fastcall **)(_QWORD, DirectUI::Value **))(*(_QWORD *)v34 + 104LL))(
                  *(_QWORD *)(a1 + 432),
                  &Value) )
          {
            (*(void (__fastcall **)(__int64, _QWORD, DirectUI::Value *))(*(_QWORD *)v39 + 272LL))(v39, v48, Value);
          }
          v35 = *(_QWORD *)(a1 + 432);
          if ( v35
            && !(*(unsigned int (__fastcall **)(_QWORD, DirectUI::Value **))(*(_QWORD *)v35 + 96LL))(
                  *(_QWORD *)(a1 + 432),
                  &Value) )
          {
            (*(void (__fastcall **)(__int64, _QWORD, DirectUI::Value *))(*(_QWORD *)v39 + 288LL))(v39, v48, Value);
          }
        }
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 336LL))(v39, v48, a6);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 352LL))(
          v39,
          v48,
          *(unsigned int *)(a1 + 480));
        if ( v50 )
        {
          v36 = *(_QWORD *)(a1 + 432);
          *(_QWORD *)v41 = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v41);
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v36 + 120LL))(v36, v41) >= 0 )
            started = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 376LL))(
                        v39,
                        v48,
                        *(_QWORD *)v41);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v41);
        }
        if ( started >= 0 )
        {
          if ( a10 )
            started = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v39 + 392LL))(v39, v48, a10);
          if ( started >= 0 )
            started = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 88LL))(v39, v48);
        }
      }
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      v13 = v48;
      goto LABEL_58;
    }
    v26 = v39;
    SecondaryImage = 0LL;
    v46 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    *(_QWORD *)v47 = 0LL;
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v46);
    started = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *, int *, unsigned int *, unsigned int *))(*(_QWORD *)v26 + 192LL))(
                v26,
                v48,
                0x10000LL,
                &v40,
                &v45,
                v47,
                v41);
    if ( started >= 0 )
    {
      v27 = DirectUI::Element::ContentProp();
      Value = DirectUI::Element::GetValue(v25, v27, 1, 0LL);
      v28 = Value;
      CValuePtr::Release(&SecondaryImage);
      SecondaryImage = v28;
      v30 = (BitmapHelpers *)DirectUI::GethBitmap(v28, (struct DirectUI::Value *)a1, v29);
      LODWORD(v28) = DirectUI::Element::GetWidth(v25);
      Height = DirectUI::Element::GetHeight(v25);
      LODWORD(v38) = (_DWORD)v28;
      started = BitmapHelpers::CopyBitmapUnscaled(
                  v30,
                  (HBITMAP)(unsigned int)v28,
                  Height,
                  *(const struct tagRECT **)v47,
                  v38,
                  Height);
      if ( started >= 0 )
      {
        v32 = Value;
        if ( DirectUI::Value::GetType(Value) == 11 )
        {
          v33 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v39 + 320LL))(
                  v39,
                  v48,
                  0x10000LL,
                  0LL);
LABEL_38:
          started = v33;
          goto LABEL_39;
        }
        if ( DirectUI::Value::GetType(v32) != 11 )
        {
          v33 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v39 + 320LL))(
                  v39,
                  v48,
                  0LL,
                  0x10000LL);
          goto LABEL_38;
        }
      }
    }
LABEL_39:
    v46 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v46);
    CValuePtr::Release(&SecondaryImage);
    goto LABEL_40;
  }
LABEL_58:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqqq(a1, &StartView_Cache_CopyToCache_Stop, *v11, *(_DWORD *)(a1 + 396), v13, started);
  return (unsigned int)started;
}
