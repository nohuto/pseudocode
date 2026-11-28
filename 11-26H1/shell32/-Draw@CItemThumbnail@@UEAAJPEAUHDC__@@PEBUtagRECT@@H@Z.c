/*
 * XREFs of ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1801F5350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CFDB0 (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1800CFE18 (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x1800CFE84 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18013F120 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1801ABC44 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801CC1D0 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1801F5850 (-GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801F59D8 (-_GetImageScaledRect@CItemThumbnail@@AEAAJPEAUIImageList2@@HUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z @ 0x1803DFFF0 (-DrawNativeThumbnail@CItemThumbnail@@AEAAJPEAUHDC__@@UtagPOINT@@UtagSIZE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CItemThumbnail::Draw(CItemThumbnail *this, HDC a2, const struct tagRECT *a3, int a4)
{
  __int64 v6; // rcx
  int ContentBounds; // edi
  __int64 v8; // r8
  int v9; // edx
  int v10; // r8d
  int *v11; // rax
  int v12; // r13d
  LONG v13; // r15d
  LONG v14; // r12d
  int v15; // esi
  int v16; // r14d
  __int64 v17; // r8
  int v18; // eax
  _QWORD **ItemPtr; // rax
  const ITEMIDLIST *v20; // rdi
  int v22; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h]
  int v25; // [rsp+44h] [rbp-C4h]
  __int64 v26; // [rsp+48h] [rbp-C0h]
  struct tagSIZE v27; // [rsp+50h] [rbp-B8h]
  struct tagSIZE v28; // [rsp+58h] [rbp-B0h]
  struct tagPOINT v29; // [rsp+60h] [rbp-A8h]
  HDC v30; // [rsp+68h] [rbp-A0h]
  _QWORD v31[3]; // [rsp+70h] [rbp-98h] BYREF
  int v32; // [rsp+88h] [rbp-80h]
  struct _tagpropertykey v33; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v34[6]; // [rsp+B8h] [rbp-50h] BYREF
  HDC v35; // [rsp+D0h] [rbp-38h]
  int v36; // [rsp+D8h] [rbp-30h]
  int v37; // [rsp+DCh] [rbp-2Ch]
  int v38; // [rsp+E0h] [rbp-28h]
  int v39; // [rsp+E4h] [rbp-24h]
  int v40; // [rsp+F0h] [rbp-18h]
  int v41; // [rsp+F4h] [rbp-14h]
  int v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+118h] [rbp+10h] BYREF
  void *ppvItem; // [rsp+120h] [rbp+18h] BYREF
  struct IImageList2 *v45; // [rsp+128h] [rbp+20h] BYREF
  struct tagRECT v46; // [rsp+130h] [rbp+28h] BYREF
  tagRECT rc; // [rsp+140h] [rbp+38h] BYREF
  __int128 v48; // [rsp+150h] [rbp+48h] BYREF
  int v49; // [rsp+160h] [rbp+58h]
  struct _tagpropertykey v50; // [rsp+164h] [rbp+5Ch]

  v24 = a4;
  v31[0] = a3;
  v30 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ItemThumbnail_Draw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  v46 = 0LL;
  ContentBounds = CItemThumbnail::GetContentBounds(this, a3, &v46);
  if ( ContentBounds >= 0 )
  {
    v9 = (int)(float)((float)*((int *)this + 10) * (float)((float)(v46.right - v46.left) * 0.00390625));
    LODWORD(v26) = v9;
    v10 = (int)(float)((float)*((int *)this + 11) * (float)((float)(v46.bottom - v46.top) * 0.00390625));
    v25 = v10;
    v11 = (int *)*((_QWORD *)this + 10);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    v13 = v46.right - v46.left - v9 * (v12 - 1);
    v27.cx = v13;
    v14 = v46.bottom - v46.top - v10 * (v12 - 1);
    v27.cy = v14;
    v45 = 0LL;
    ContentBounds = CThumbnailLookupTable::GetGangedImageList(
                      *((CThumbnailLookupTable **)this + 2),
                      &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      (void **)&v45);
    v15 = 0;
    if ( ContentBounds >= 0 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v15 >= v12 )
            goto LABEL_40;
          v16 = (*((_BYTE *)this + 56) & 0x20) != 0 ? v12 - v15 - 1 : v15;
          v22 = *(_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 10), v16);
          if ( (*((_BYTE *)this + 56) & 8) == 0
            || (v23 = 0,
                (int)CThumbnailLookupTable::GetTargetImageList(*((CThumbnailLookupTable **)this + 2), 0, v17, &v23) < 0)
            || !CThumbnailLookupTable::IsDrawingSystemIcon(*((CThumbnailLookupTable **)this + 2), v22, v23) )
          {
            rc = 0LL;
            ContentBounds = CItemThumbnail::_GetImageScaledRect(this, v45, v22, v27, &rc);
            if ( ContentBounds >= 0 )
              break;
          }
LABEL_39:
          ++v15;
          if ( ContentBounds < 0 )
            goto LABEL_40;
        }
        if ( v24 )
        {
          if ( *((_DWORD *)this + 7) )
            goto LABEL_21;
          rc.left += v13 - rc.right;
          rc.right = v13;
        }
        if ( !*((_DWORD *)this + 7) )
          OffsetRect(&rc, v15 * v26, v14 + rc.top + v15 * v25 - rc.bottom);
LABEL_21:
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
          || (*((_BYTE *)this + 56) & 0x20) == 0
          || v12 != 1
          || !*((_QWORD *)this + 14)
          || (v29.x = rc.left + *(_DWORD *)v31[0],
              v29.y = rc.top + *(_DWORD *)(v31[0] + 4LL),
              v28.cx = rc.right - rc.left,
              v28.cy = rc.bottom - rc.top,
              CItemThumbnail::DrawNativeThumbnail(this, v30, v29, v28) < 0) )
        {
          memset_0(v34, 0, 0x58uLL);
          v34[0] = 88;
          v34[4] = v22;
          v35 = v30;
          v36 = rc.left + *(_DWORD *)v31[0];
          v37 = rc.top + *(_DWORD *)(v31[0] + 4LL);
          v38 = rc.right - rc.left;
          v39 = rc.bottom - rc.top;
          v40 = -16777216;
          v41 = -16777216;
          v18 = 393217;
          if ( *((_DWORD *)this + 6) )
            v18 = 425985;
          v42 = v18;
          ItemPtr = (_QWORD **)DSA_GetItemPtr(*((HDSA *)this + 10), v16);
          v20 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD *))(*ItemPtr[1] + 24LL))(ItemPtr[1]);
          if ( v20 )
          {
            ppvItem = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
            if ( SHCreateItemWithParent(
                   0LL,
                   *((IShellFolder **)this + 9),
                   v20,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   &ppvItem) >= 0 )
            {
              v48 = PKEY_AppUserModel_HostEnvironment;
              v49 = 14;
              v50 = PKEY_Tile_Background;
              v43 = 0LL;
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                          (__int64)&v43,
                          (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppvItem,
                          1u,
                          (__int64)&v48,
                          2u) >= 0 )
              {
                v22 = 0;
                v23 = 0;
                *(_OWORD *)&v31[1] = PKEY_AppUserModel_HostEnvironment;
                v32 = 14;
                if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                            &v43,
                            (__int128 *)&v31[1],
                            (LONG *)&v23) >= 0
                  && v23 - 1 <= 1 )
                {
                  v33 = PKEY_Tile_Background;
                  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                              &v43,
                              (__int128 *)&v33,
                              &v22) >= 0 )
                  {
                    v40 = (unsigned __int8)v22 | (BYTE2(v22) << 16) | v22 & 0xFF00;
                    v42 &= ~1u;
                  }
                }
              }
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v43);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
          }
          ContentBounds = ((__int64 (__fastcall *)(struct IImageList2 *, _DWORD *))v45->lpVtbl->Draw)(v45, v34);
          goto LABEL_39;
        }
        ++v15;
      }
    }
LABEL_40:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v45);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v6, &Shell32_ItemThumbnail_Draw_Stop, v8, 1u, (PEVENT_DATA_DESCRIPTOR)&rc);
  return (unsigned int)ContentBounds;
}
