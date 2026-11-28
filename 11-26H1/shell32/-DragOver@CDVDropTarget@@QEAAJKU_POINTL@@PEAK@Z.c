/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18003D164
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x18003D150 (-DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18003C6B0 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z @ 0x18003DA4C (-DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x18003DB58 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x18003F580 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18003F5E0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18003FDA4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1800427C0 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$DVDropTargetDragOver@AEAKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK00AEAJ1AEAPEAUIItem@@@Z @ 0x180071100 (--$DVDropTargetDragOver@AEAKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK00AEAJ1AEAPE.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800A255C (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800DEB38 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180143134 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x18017F0C8 (-IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180193F80 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x18019870C (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 *     ?GetDropTargetForIItem@CDVDropTarget@@QEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x18019B644 (-GetDropTargetForIItem@CDVDropTarget@@QEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x1801C9F74 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801CA020 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801D497C (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HapticsDragDrop@@@details@wil@@QEAA_NXZ @ 0x180214870 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HapticsDragDrop@@@details@wil@@QE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z @ 0x180330FF4 (--$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int *v4; // rsi
  unsigned int v6; // r15d
  bool v8; // r13
  CDefView *v9; // rdi
  int v10; // r12d
  int v11; // esi
  int v12; // r9d
  struct IItem **v13; // rdx
  const struct tagLCITEM *v14; // rdi
  __int64 v15; // rcx
  const struct tagLCITEM *v16; // rdx
  __int64 v18; // rcx
  __int64 v19; // rsi
  int (__fastcall *v20)(__int64, void *, GUID *, struct IItem **); // rdi
  enum FOLDERVIEWMODE ViewMode; // r13d
  unsigned int *v22; // rdi
  unsigned int v23; // ecx
  void *v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+20h] [rbp-E0h]
  BOOL v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+38h] [rbp-C8h]
  struct _POINTL v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v30[1052]; // [rsp+54h] [rbp-ACh] BYREF
  struct IDropTarget *v31; // [rsp+470h] [rbp+370h] BYREF
  struct IItem *v32; // [rsp+478h] [rbp+378h] BYREF
  int v33; // [rsp+480h] [rbp+380h]
  int v34; // [rsp+484h] [rbp+384h]
  unsigned int v35; // [rsp+488h] [rbp+388h] BYREF
  struct IItem *v36[2]; // [rsp+490h] [rbp+390h] BYREF
  int v37[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  unsigned int *v38; // [rsp+4A8h] [rbp+3A8h] BYREF
  struct _tagpropertykey v39; // [rsp+4B0h] [rbp+3B0h] BYREF

  v4 = a4;
  v38 = a4;
  v6 = a2;
  v26 = a2;
  v28 = a3;
  v8 = 0;
  if ( !*(_QWORD *)this
    || !(unsigned int)CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 64), *(struct IDataObject **)this, 0)
    || *((_DWORD *)this + 8)
    || !*((_QWORD *)this + 94) )
  {
    *v4 = 0;
    return 0LL;
  }
  v27 = 0;
  v9 = (CDVDropTarget *)((char *)this - 544);
  if ( !(unsigned int)CDefView::_ShowingView((CDVDropTarget *)((char *)this - 544)) )
    *v4 = 0;
  v35 = 0;
  v10 = 0;
  *(struct _POINTL *)v37 = a3;
  v24 = v37;
  (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64))(**((_QWORD **)this + 94) + 112LL))(
    *((_QWORD *)this + 94),
    0LL,
    v37,
    1LL);
  v34 = 0;
  v32 = 0LL;
  v33 = -1;
  (*(void (__fastcall **)(_QWORD, int *, __int64, struct IItem **))(**((_QWORD **)this + 94) + 120LL))(
    *((_QWORD *)this + 94),
    v37,
    1LL,
    &v32);
  if ( v32 && (*((_BYTE *)this + 344) & 1) != 0 && (IListControl_GetItemState(*((_QWORD *)this + 94), &v32) & 1) != 0 )
  {
    SafeRelease<IUpdatableItemSet>(&v32);
    v33 = -1;
  }
  if ( (v6 & 0x13) == 0 )
  {
    v6 |= 1u;
    v26 = v6;
  }
  if ( !*((_DWORD *)this + 6)
    || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)&v32, (CDVDropTarget *)((char *)this + 8)) )
  {
    v14 = (CDVDropTarget *)((char *)this + 8);
    SetLCITEM(v32, v33, (CDVDropTarget *)((char *)this + 8));
    v31 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      CDVDropTarget::GetDropTargetForIItem(this, *((struct IItem **)this + 1), &v31);
      if ( v31 )
        goto LABEL_59;
      memset(&v39, 0, sizeof(v39));
      if ( CDefView::GetGroupBy((CDVDropTarget *)((char *)this - 536), &v39, 0LL) >= 0 )
      {
        if ( (unsigned int)operator==(&v39, &PKEY_ItemSearchLocation) )
        {
          v36[0] = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, GUID *, struct IItem **))(**(_QWORD **)v14 + 80LL))(
                 *(_QWORD *)v14,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 v36) >= 0 )
          {
            CDVDropTarget::GetDropTargetForIItem(this, v36[0], &v31);
            v8 = v31 != 0LL;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v36);
        }
        else if ( (unsigned int)operator==(&v39, &PKEY_Home_Grouping) )
        {
          v36[0] = 0LL;
          v19 = *(_QWORD *)v14;
          v20 = *(int (__fastcall **)(__int64, void *, GUID *, struct IItem **))(**(_QWORD **)v14 + 72LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
          if ( v20(v19, &unk_18064ED38, &GUID_000214e6_0000_0000_c000_000000000046, v36) >= 0
            && (*(int (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v36[0] + 64LL))(
                 v36[0],
                 *((_QWORD *)this + 21),
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v31) >= 0 )
          {
            v8 = 1;
            FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>(this);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v36);
          v14 = (CDVDropTarget *)((char *)this + 8);
          v4 = v38;
        }
      }
      if ( v31 )
      {
LABEL_59:
        v27 = 1;
      }
      else
      {
        SafeRelease<IUpdatableItemSet>((char *)this + 8);
        *((_DWORD *)this + 4) = -1;
      }
    }
    if ( !*((_DWORD *)this + 6) || !(unsigned int)IsEqualLCITEM((CDVDropTarget *)((char *)this + 240), v14) )
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*((struct IItem **)this + 1), *((_DWORD *)this + 4), (CDVDropTarget *)((char *)this + 240));
      if ( *((_QWORD *)this + 1) )
      {
        *((_QWORD *)this + 5) = v31;
        v31 = 0LL;
      }
      else
      {
        v15 = *((_QWORD *)this + 32);
        *((_QWORD *)this + 5) = v15;
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      }
      if ( !*((_QWORD *)this + 1) || v8 )
        v16 = 0LL;
      else
        v16 = v14;
      (*(void (__fastcall **)(_QWORD, const struct tagLCITEM *))(**((_QWORD **)this + 94) + 128LL))(
        *((_QWORD *)this + 94),
        v16);
      if ( *((_QWORD *)this + 5) )
      {
        v35 = *v4;
        CDefView::_AlterEffect((CDVDropTarget *)((char *)this - 544), v6, &v35, 1u);
        v24 = &v35;
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL))(**((_QWORD **)this + 5) + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                v6,
                a3);
        CDefView::_AlterEffect((CDVDropTarget *)((char *)this - 544), v6, &v35, 2u);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HapticsDragDrop>::GetImpl'::`2'::impl) )
          v10 = (v11 >= 0) << 30;
      }
      else
      {
        v11 = 1;
        if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDVDropTarget *)((char *)this - 536)) )
        {
          ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 105));
          if ( (unsigned int)CDefView::_IsPositionedView((CDVDropTarget *)((char *)this - 544))
            || !(unsigned int)CDefView::IsGroupView((CDVDropTarget *)((char *)this - 128))
            && (unsigned int)(ViewMode - 3) <= 1 )
          {
            if ( (v6 & 0x2D) == 1 )
            {
              v35 = 2;
            }
            else if ( (v6 & 2) != 0 )
            {
              v35 |= 2u;
            }
          }
          else
          {
            v35 &= ~2u;
            if ( (v6 & 0x2D) == 1 )
              v35 = 0;
          }
        }
      }
      *((_DWORD *)this + 7) = *(_QWORD *)v14 == 0LL;
      goto LABEL_14;
    }
    v9 = (CDVDropTarget *)((char *)this - 544);
  }
  if ( *((_DWORD *)this + 15) == v6 || !*((_QWORD *)this + 5) )
  {
    v35 = *((_DWORD *)this + 14);
    v11 = 0;
  }
  else
  {
    v35 = *v4;
    CDefView::_AlterEffect(v9, v6, &v35, 1u);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            v6,
            a3,
            &v35);
    CDefView::_AlterEffect(v9, v6, &v35, 2u);
  }
LABEL_14:
  SafeRelease<IUpdatableItemSet>(&v32);
  v33 = -1;
  if ( (unsigned int)CDefView::_IsInsertMarkView((CDVDropTarget *)((char *)this - 544)) )
  {
    *(_OWORD *)v36 = 0LL;
    v12 = -2147467259;
    if ( *((_DWORD *)this + 7) && v35 )
      v12 = (*(__int64 (__fastcall **)(_QWORD, int *, struct IItem **, __int64))(**((_QWORD **)this + 94) + 136LL))(
              *((_QWORD *)this + 94),
              v37,
              v36,
              2147500037LL);
    v13 = v36;
    if ( v12 < 0 )
      v13 = 0LL;
    (*(void (__fastcall **)(_QWORD, struct IItem **))(**((_QWORD **)this + 94) + 144LL))(*((_QWORD *)this + 94), v13);
    SafeRelease<IUpdatableItemSet>(v36);
    LODWORD(v36[1]) = -1;
    if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDVDropTarget *)((char *)this - 536))
      && GetKeyState(18) >= 0
      && GetKeyState(16) >= 0
      && GetKeyState(17) >= 0 )
    {
      if ( v27 )
      {
        RemoveDescriptionFromDataObject(*(struct IDataObject **)this, (unsigned __int16)g_cfDropDescription);
      }
      else
      {
        v29 = 8;
        memset_0(v30, 0, 0x410uLL);
        DataObj_SetBlobWithIndex(
          *(struct IDataObject **)this,
          (unsigned __int16)g_cfDropDescription,
          &v29,
          0x414u,
          (int)v24);
      }
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HapticsDragDrop>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 5) == *((_QWORD *)this + 32) )
  {
    v10 |= 0x20000000u;
  }
  *((_DWORD *)this + 15) = v6;
  *((_DWORD *)this + 14) = v35;
  v22 = v38;
  DefViewTelemetry::DVDropTargetDragOver<unsigned long &,unsigned long &,unsigned long &,long &,long &,IItem * &>(
    (_DWORD)v38,
    (_DWORD)this + 56,
    (unsigned int)&v26,
    (unsigned int)&v28,
    (__int64)&v28.y,
    (__int64)this + 8);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_HapticsDragDrop>::GetImpl'::`2'::impl) )
    v23 = v35 | (v35 != 0 ? v10 : 0);
  else
    v23 = v35;
  *v22 = v23 | 0x80000000;
  v26 = *((_QWORD *)this + 5) == *((_QWORD *)this + 32);
  DataObj_SetBlobWithIndex(*(struct IDataObject **)this, (unsigned __int16)g_cfDisableDragText, &v26, 4u, v25);
  v18 = *((_QWORD *)this + 64);
  if ( v18 )
  {
    v38 = (unsigned int *)a3;
    (*(void (__fastcall **)(__int64, unsigned int **, _QWORD))(*(_QWORD *)v18 + 40LL))(v18, &v38, *v22);
  }
  *((_DWORD *)this + 6) = 1;
  return (unsigned int)v11;
}
