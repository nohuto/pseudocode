/*
 * XREFs of ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984
 * Callers:
 *     ?_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSpace@@_N@Z @ 0x180350C58 (-_CopyToCaches@CAppSpaceElement@@IEAAJPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@PEAUIAppSp.c)
 * Callees:
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z @ 0x18031A5A0 (-GetNextAndReplaceEntriesInTickleCache@@YAJPEAUITileCacheTickle@@IPEAI1@Z.c)
 *     ?TileCacheMinimalEntryFlagsFromTileSize@TileUtils@@YA?AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180324098 (-TileCacheMinimalEntryFlagsFromTileSize@TileUtils@@YA-AW4TILE_CACHE_VALID_CONTENTS@@W4TILE_DUI_T.c)
 *     ?CopyBitmapUnscaled@BitmapHelpers@@YAJPEAUHBITMAP__@@II0II@Z @ 0x1803243F8 (-CopyBitmapUnscaled@BitmapHelpers@@YAJPEAUHBITMAP__@@II0II@Z.c)
 *     Template_zqqq @ 0x180330F48 (Template_zqqq.c)
 *     ?GethBitmap@DirectUI@@YAPEAUHBITMAP__@@PEAVValue@1@PEAVElement@1@@Z @ 0x18034EDEC (-GethBitmap@DirectUI@@YAPEAUHBITMAP__@@PEAVValue@1@PEAVElement@1@@Z.c)
 *     ?_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITileRenderingData@@@Z @ 0x1803523CC (-_EnsureStartViewCacheEntrySize@CAppSpaceElement@@AEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@PEAUITil.c)
 *     ?_EnsureTickleCacheEntrySize@CAppSpaceElement@@AEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@@Z @ 0x18035245C (-_EnsureTickleCacheEntrySize@CAppSpaceElement@@AEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@@Z.c)
 *     ?_GetCachedTickleBitmap@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@W4TILE_CACHE_VALID_CONTENTS@@IPEAHPEAPEAUHBITMAP__@@@Z @ 0x180352BB4 (-_GetCachedTickleBitmap@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@W4TILE_CACHE_VALID_CONTENTS.c)
 *     _PaintElementToBitmap @ 0x180352E78 (_PaintElementToBitmap.c)
 *     ?GetSecondaryImage@CNotificationElement@@QEAAPEAVElement@DirectUI@@XZ @ 0x180360FC8 (-GetSecondaryImage@CNotificationElement@@QEAAPEAVElement@DirectUI@@XZ.c)
 */

__int64 __fastcall CAppSpaceElement::_CopyToTickleCache(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        FILETIME a7,
        DirectUI::Value *a8,
        unsigned __int8 a9,
        __int64 a10)
{
  const wchar_t **v12; // rbx
  int started; // esi
  unsigned int v15; // ebx
  char v16; // r8
  unsigned int v17; // r15d
  DirectUI::Element *SecondaryImage; // r12
  __int64 v19; // r8
  __int64 v20; // rdi
  unsigned int i; // r14d
  unsigned int v22; // ecx
  _DWORD *v23; // rax
  DWORD dwLowDateTime; // r14d
  int NextAndReplaceEntriesInTickleCache; // eax
  unsigned int v26; // r15d
  const struct DirectUI::PropertyInfo *v27; // rax
  DirectUI::Value *Value; // r15
  struct DirectUI::Element *v29; // r8
  BitmapHelpers *v30; // rdi
  unsigned int Width; // ebx
  unsigned int Height; // eax
  int v33; // eax
  unsigned int j; // esi
  __int64 v35; // rdi
  unsigned __int64 v37; // rdx
  HBITMAP v38; // [rsp+20h] [rbp-79h]
  unsigned int v39; // [rsp+30h] [rbp-69h] BYREF
  struct ITileCacheTickle *v40; // [rsp+38h] [rbp-61h] BYREF
  char v41; // [rsp+40h] [rbp-59h]
  FILETIME FileTime2; // [rsp+48h] [rbp-51h] BYREF
  void **v43; // [rsp+50h] [rbp-49h] BYREF
  __int64 v44; // [rsp+58h] [rbp-41h] BYREF
  FILETIME FileTime1; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v46[2]; // [rsp+68h] [rbp-31h] BYREF
  const wchar_t **v47; // [rsp+70h] [rbp-29h]
  __int64 v48; // [rsp+78h] [rbp-21h]
  _BYTE v49[24]; // [rsp+80h] [rbp-19h] BYREF

  v12 = (const wchar_t **)a5;
  FileTime1 = a7;
  v43 = (void **)a8;
  v48 = a10;
  v41 = a3;
  v47 = (const wchar_t **)a5;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(a1, &Tickle_Cache_CopyToCache_Start, *(const wchar_t **)a5, *(_DWORD *)(a1 + 396));
  v39 = 0;
  started = -2147467259;
  if ( *(_QWORD *)(a1 + 216) )
  {
    v15 = TileUtils::TileCacheMinimalEntryFlagsFromTileSize(*(_DWORD *)(a5 + 16), a4);
    if ( a4 == 1 )
      v17 = 9242;
    else
      v17 = a4 != 0 ? 17434 : 5146;
    SecondaryImage = 0LL;
    if ( v16 )
    {
      v15 |= 0x8000u;
      v17 |= 0x8000u;
      SecondaryImage = CNotificationElement::GetSecondaryImage(*(CNotificationElement **)(a1 + 464));
      if ( SecondaryImage )
      {
        v15 |= 0x10000u;
        v17 |= 0x10000u;
      }
    }
    if ( v48 )
    {
      v15 |= 0x20000u;
      v17 |= 0x20000u;
    }
    v19 = v15;
    v12 = v47;
    started = CAppSpaceElement::_EnsureStartViewCacheEntrySize(a1, *v47, v19, a2);
    if ( started >= 0 )
    {
      started = CAppSpaceElement::_EnsureTickleCacheEntrySize(a1, *v47, v17);
      if ( started >= 0 )
      {
        v40 = 0LL;
        v20 = *(_QWORD *)(a1 + 216);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        started = (*(__int64 (__fastcall **)(__int64, struct ITileCacheTickle **))(*(_QWORD *)v20 + 80LL))(v20, &v40);
        if ( started < 0 )
          goto LABEL_69;
        started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, const wchar_t *, unsigned int *))(*(_QWORD *)v40 + 80LL))(
                    v40,
                    *v47,
                    &v39);
        if ( started < 0 )
          goto LABEL_69;
        if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a2 + 184LL))(a2, 5LL, v49) >= 0 )
        {
          for ( i = 0; i < 5; ++i )
          {
            if ( (*(int (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)v40 + 240LL))(
                   v40,
                   v39,
                   i,
                   &FileTime2) >= 0
              && FileTime2.dwLowDateTime )
            {
              v22 = 0;
              v23 = v49;
              while ( FileTime2.dwLowDateTime != *v23 )
              {
                ++v22;
                ++v23;
                if ( v22 >= 5 )
                {
                  (*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v40 + 312LL))(
                    v40,
                    v39,
                    i,
                    0LL,
                    261146);
                  break;
                }
              }
            }
          }
        }
        if ( a9 )
        {
          dwLowDateTime = 0;
        }
        else
        {
          NextAndReplaceEntriesInTickleCache = GetNextAndReplaceEntriesInTickleCache(
                                                 v40,
                                                 v39,
                                                 0LL,
                                                 (unsigned int *)&FileTime2);
          dwLowDateTime = FileTime2.dwLowDateTime;
          started = NextAndReplaceEntriesInTickleCache;
        }
        if ( started < 0 )
          goto LABEL_69;
        started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)v40 + 320LL))(
                    v40,
                    v39,
                    dwLowDateTime,
                    &FileTime2);
        if ( started < 0 )
          goto LABEL_69;
        FileTime2.dwLowDateTime &= 0x3FC1Au;
        started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, _QWORD, DWORD))(*(_QWORD *)v40 + 312LL))(
                    v40,
                    v39,
                    dwLowDateTime,
                    0LL,
                    FileTime2.dwLowDateTime);
        if ( started < 0 )
          goto LABEL_69;
        started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v40 + 232LL))(
                    v40,
                    v39,
                    dwLowDateTime,
                    *(unsigned int *)(a1 + 396));
        if ( started < 0 )
          goto LABEL_69;
        started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, void **))(*(_QWORD *)v40 + 176LL))(
                    v40,
                    v39,
                    dwLowDateTime,
                    v43);
        if ( started < 0 )
          goto LABEL_69;
        v44 = 0LL;
        v43 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        v26 = v17 & 0x7800;
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v43);
        started = CAppSpaceElement::_GetCachedTickleBitmap(a1, v40, v26, dwLowDateTime, &FileTime2, &v44);
        if ( started >= 0 )
        {
          started = ((__int64 (__fastcall *)(_QWORD, _QWORD))PaintElementToBitmap)(FileTime1, v44);
          if ( started >= 0 )
            started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v40 + 312LL))(
                        v40,
                        v39,
                        dwLowDateTime,
                        v26,
                        0);
        }
        v43 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v43);
        if ( started < 0 )
          goto LABEL_69;
        if ( !SecondaryImage )
        {
LABEL_46:
          if ( started >= 0 )
          {
            if ( !a9 )
            {
              if ( !(*(unsigned int (__fastcall **)(_QWORD, FILETIME *))(**(_QWORD **)(a1 + 432) + 104LL))(
                      *(_QWORD *)(a1 + 432),
                      &FileTime1) )
                (*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, FILETIME))(*(_QWORD *)v40 + 248LL))(
                  v40,
                  v39,
                  dwLowDateTime,
                  FileTime1);
              if ( !(*(unsigned int (__fastcall **)(_QWORD, FILETIME *))(**(_QWORD **)(a1 + 432) + 96LL))(
                      *(_QWORD *)(a1 + 432),
                      &FileTime2) )
              {
LABEL_51:
                for ( j = 0; j < 5; ++j )
                {
                  if ( j != dwLowDateTime
                    && (*(int (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, FILETIME *))(*(_QWORD *)v40 + 272LL))(
                         v40,
                         v39,
                         j,
                         &FileTime1) >= 0
                    && !CompareFileTime(&FileTime1, &FileTime2) )
                  {
                    v37 = ((unsigned __int64)FileTime2.dwHighDateTime << 32) + ++FileTime2.dwLowDateTime;
                    FileTime2.dwHighDateTime = HIDWORD(v37);
                    goto LABEL_51;
                  }
                }
                (*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, FILETIME))(*(_QWORD *)v40 + 264LL))(
                  v40,
                  v39,
                  dwLowDateTime,
                  FileTime2);
              }
            }
            started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v40 + 200LL))(
                        v40,
                        v39,
                        dwLowDateTime,
                        a9);
            if ( started >= 0 )
            {
              (*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v40 + 328LL))(
                v40,
                v39,
                dwLowDateTime,
                a6);
              (*(void (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v40 + 344LL))(
                v40,
                v39,
                dwLowDateTime,
                *(unsigned int *)(a1 + 480));
              if ( v41 )
              {
                FileTime2 = 0LL;
                v35 = *(_QWORD *)(a1 + 432);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&FileTime2);
                if ( (*(int (__fastcall **)(__int64, FILETIME *))(*(_QWORD *)v35 + 120LL))(v35, &FileTime2) >= 0 )
                  started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, FILETIME))(*(_QWORD *)v40 + 368LL))(
                              v40,
                              v39,
                              dwLowDateTime,
                              FileTime2);
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&FileTime2);
              }
              if ( started >= 0 )
              {
                if ( v48 )
                  started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, __int64))(*(_QWORD *)v40 + 384LL))(
                              v40,
                              v39,
                              dwLowDateTime,
                              v48);
                if ( started >= 0 )
                {
                  started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD))(*(_QWORD *)v40 + 88LL))(
                              v40,
                              v39);
                  if ( started >= 0 )
                  {
                    started = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD))(*(_QWORD *)v40 + 280LL))(
                                v40,
                                v39,
                                dwLowDateTime);
                    if ( started >= 0 )
                      *(_DWORD *)(a1 + 456) = dwLowDateTime;
                  }
                }
              }
            }
          }
LABEL_69:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
          v12 = v47;
          goto LABEL_70;
        }
        v43 = 0LL;
        *(_QWORD *)v46 = 0LL;
        FileTime1 = (FILETIME)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&FileTime1);
        started = CAppSpaceElement::_GetCachedTickleBitmap(a1, v40, 0x10000LL, dwLowDateTime, &FileTime2, v46);
        if ( started >= 0 )
        {
          v27 = DirectUI::Element::ContentProp();
          Value = DirectUI::Element::GetValue(SecondaryImage, v27, 1, 0LL);
          CValuePtr::Release((DirectUI::Value **)&v43);
          v43 = (void **)Value;
          v30 = (BitmapHelpers *)DirectUI::GethBitmap(Value, (struct DirectUI::Value *)a1, v29);
          Width = DirectUI::Element::GetWidth(SecondaryImage);
          Height = DirectUI::Element::GetHeight(SecondaryImage);
          LODWORD(v38) = Width;
          started = BitmapHelpers::CopyBitmapUnscaled(
                      v30,
                      (HBITMAP)Width,
                      Height,
                      *(const struct tagRECT **)v46,
                      v38,
                      Height);
          if ( started >= 0 )
          {
            if ( DirectUI::Value::GetType(Value) == 11 )
            {
              v33 = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, __int64, _DWORD))(*(_QWORD *)v40 + 312LL))(
                      v40,
                      v39,
                      dwLowDateTime,
                      0x10000LL,
                      0);
LABEL_44:
              started = v33;
              goto LABEL_45;
            }
            if ( DirectUI::Value::GetType(Value) != 11 )
            {
              v33 = (*(__int64 (__fastcall **)(struct ITileCacheTickle *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v40 + 312LL))(
                      v40,
                      v39,
                      dwLowDateTime,
                      0LL,
                      0x10000);
              goto LABEL_44;
            }
          }
        }
LABEL_45:
        FileTime1 = (FILETIME)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&FileTime1);
        CValuePtr::Release((DirectUI::Value **)&v43);
        goto LABEL_46;
      }
    }
  }
LABEL_70:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zqqq(a1, &Tickle_Cache_CopyToCache_Stop, *v12, *(_DWORD *)(a1 + 396), v39, *(_DWORD *)(a1 + 456));
  return (unsigned int)started;
}
