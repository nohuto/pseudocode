/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     ??$DVDropTargetDragOver@AEAKAEAKAEAKAEAJAEAJAEAPEAUIItem@@@DefViewTelemetry@@SAXAEAK00AEAJ1AEAPEAUIItem@@@Z
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HapticsDragDrop@@@details@wil@@QEAA_NXZ
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ
 *     ?_IsPositionedView@CDefView@@AEAAHXZ
 *     ?_ShowingView@CDefView@@AEAAHXZ
 *     ?DataObj_SetBlobWithIndex@@YAJPEAUIDataObject@@IPEBXIJ@Z
 *     ?GetDropTargetForIItem@CDVDropTarget@@QEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z
 *     ?IsGroupView@CDefView@@UEAAHXZ
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, BOOL a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int *v4; // rsi
  unsigned int v6; // r15d
  bool v8; // r13
  struct IViewSettings **v9; // rdi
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
  int ViewMode; // r13d
  unsigned int *v22; // rdi
  unsigned int v23; // ecx
  BOOL v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+38h] [rbp-C8h]
  struct _POINTL v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[1052]; // [rsp+54h] [rbp-ACh] BYREF
  struct IDropTarget *v29; // [rsp+470h] [rbp+370h] BYREF
  struct IItem *v30; // [rsp+478h] [rbp+378h] BYREF
  int v31; // [rsp+480h] [rbp+380h]
  int v32; // [rsp+484h] [rbp+384h]
  unsigned int v33; // [rsp+488h] [rbp+388h] BYREF
  struct IItem *v34[2]; // [rsp+490h] [rbp+390h] BYREF
  int v35[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  unsigned int *v36; // [rsp+4A8h] [rbp+3A8h] BYREF
  struct _tagpropertykey v37; // [rsp+4B0h] [rbp+3B0h] BYREF

  v4 = a4;
  v36 = a4;
  v6 = a2;
  v24 = a2;
  v26 = a3;
  v8 = 0;
  if ( !*(_QWORD *)this
    || !(unsigned int)CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 64), *(struct IDataObject **)this, 0)
    || *((_DWORD *)this + 8)
    || !*((_QWORD *)this + 94) )
  {
    *v4 = 0;
    return 0LL;
  }
  v25 = 0;
  v9 = (struct IViewSettings **)((char *)this - 544);
  if ( !CDefView::_ShowingView((CDVDropTarget *)((char *)this - 544)) )
  {
    *v4 = 0;
  }
  v33 = 0;
  v10 = 0;
  *(struct _POINTL *)v35 = a3;
  (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64, int *))(**((_QWORD **)this + 94) + 112LL))(
    *((_QWORD *)this + 94),
    0LL,
    v35,
    1LL,
    v35);
  v32 = 0;
  v30 = 0LL;
  v31 = -1;
  (*(void (__fastcall **)(_QWORD, int *, __int64, struct IItem **))(**((_QWORD **)this + 94) + 120LL))(
    *((_QWORD *)this + 94),
    v35,
    1LL,
    &v30);
  if ( v30
    && (*((_BYTE *)this + 344) & 1) != 0
    && (IListControl_GetItemState(*((_QWORD *)this + 94), (__int64)&v30) & 1) != 0 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)&v30);
    v31 = -1;
  }
  if ( (v6 & 0x13) == 0 )
  {
    v6 |= 1u;
    v24 = v6;
  }
  if ( !*((_DWORD *)this + 6) || !IsEqualLCITEM((const struct tagLCITEM *)&v30, (CDVDropTarget *)((char *)this + 8)) )
  {
    v14 = (CDVDropTarget *)((char *)this + 8);
    SetLCITEM(v30, v31, (CDVDropTarget *)((char *)this + 8));
    v29 = 0LL;
    if ( *((_QWORD *)this + 1) )
    {
      CDVDropTarget::GetDropTargetForIItem((HWND *)this, *((struct IItem **)this + 1), &v29);
      if ( v29 )
      {
        goto LABEL_59;
      }
      memset(&v37, 0, sizeof(v37));
      if ( (int)CDefView::GetGroupBy((CDVDropTarget *)((char *)this - 536), &v37, 0LL) >= 0 )
      {
        if ( operator==((__int64)&v37, (__int64)&PKEY_ItemSearchLocation) )
        {
          v34[0] = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, GUID *, struct IItem **))(**(_QWORD **)v14 + 80LL))(
                 *(_QWORD *)v14,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 v34) >= 0 )
          {
            CDVDropTarget::GetDropTargetForIItem((HWND *)this, v34[0], &v29);
            v8 = v29 != 0LL;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v34);
        }
        else if ( operator==((__int64)&v37, (__int64)&PKEY_Home_Grouping) )
        {
          v34[0] = 0LL;
          v19 = *(_QWORD *)v14;
          v20 = *(int (__fastcall **)(__int64, void *, GUID *, struct IItem **))(**(_QWORD **)v14 + 72LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
          if ( v20(v19, &unk_18064ED38, &GUID_000214e6_0000_0000_c000_000000000046, v34) >= 0
            && (*(int (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v34[0] + 64LL))(
                 v34[0],
                 *((_QWORD *)this + 21),
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v29) >= 0 )
          {
            v8 = 1;
            FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>((struct IDataObject **)this);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v34);
          v14 = (CDVDropTarget *)((char *)this + 8);
          v4 = v36;
        }
      }
      if ( v29 )
      {
LABEL_59:
        v25 = 1;
      }
      else
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
        *((_DWORD *)this + 4) = -1;
      }
    }
    if ( !*((_DWORD *)this + 6) || !IsEqualLCITEM((CDVDropTarget *)((char *)this + 240), v14) )
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*((struct IItem **)this + 1), *((_DWORD *)this + 4), (CDVDropTarget *)((char *)this + 240));
      if ( *((_QWORD *)this + 1) )
      {
        *((_QWORD *)this + 5) = v29;
        v29 = 0LL;
      }
      else
      {
        v15 = *((_QWORD *)this + 32);
        *((_QWORD *)this + 5) = v15;
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        }
      }
      if ( !*((_QWORD *)this + 1) || v8 )
      {
        v16 = 0LL;
      }
      else
      {
        v16 = v14;
      }
      (*(void (__fastcall **)(_QWORD, const struct tagLCITEM *))(**((_QWORD **)this + 94) + 128LL))(
        *((_QWORD *)this + 94),
        v16);
      if ( *((_QWORD *)this + 5) )
      {
        v33 = *v4;
        CDefView::_AlterEffect((struct IViewSettings **)this - 68, v6, &v33, 1);
        v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                v6,
                a3,
                &v33);
        CDefView::_AlterEffect((struct IViewSettings **)this - 68, v6, &v33, 2);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HapticsDragDrop>::GetImpl'::`2'::impl) )
        {
          v10 = (v11 >= 0) << 30;
        }
      }
      else
      {
        v11 = 1;
        if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDVDropTarget *)((char *)this - 536)) )
        {
          ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 105));
          if ( CDefView::_IsPositionedView((struct IViewSettings **)this - 68)
            || !CDefView::IsGroupView((CDVDropTarget *)((char *)this - 128)) && (unsigned int)(ViewMode - 3) <= 1 )
          {
            if ( (v6 & 0x2D) == 1 )
            {
              v33 = 2;
            }
            else if ( (v6 & 2) != 0 )
            {
              v33 |= 2u;
            }
          }
          else
          {
            v33 &= ~2u;
            if ( (v6 & 0x2D) == 1 )
            {
              v33 = 0;
            }
          }
        }
      }
      *((_DWORD *)this + 7) = *(_QWORD *)v14 == 0LL;
      goto LABEL_14;
    }
    v9 = (struct IViewSettings **)((char *)this - 544);
  }
  if ( *((_DWORD *)this + 15) == v6 || !*((_QWORD *)this + 5) )
  {
    v33 = *((_DWORD *)this + 14);
    v11 = 0;
  }
  else
  {
    v33 = *v4;
    CDefView::_AlterEffect(v9, v6, &v33, 1);
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            v6,
            a3,
            &v33);
    CDefView::_AlterEffect(v9, v6, &v33, 2);
  }
LABEL_14:
  SafeRelease<IUpdatableItemSet>((__int64 *)&v30);
  v31 = -1;
  if ( CDefView::_IsInsertMarkView((struct IViewSettings **)this - 68) )
  {
    *(_OWORD *)v34 = 0LL;
    v12 = -2147467259;
    if ( *((_DWORD *)this + 7) && v33 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, int *, struct IItem **, __int64))(**((_QWORD **)this + 94) + 136LL))(
              *((_QWORD *)this + 94),
              v35,
              v34,
              2147500037LL);
    }
    v13 = v34;
    if ( v12 < 0 )
    {
      v13 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD, struct IItem **))(**((_QWORD **)this + 94) + 144LL))(*((_QWORD *)this + 94), v13);
    SafeRelease<IUpdatableItemSet>((__int64 *)v34);
    LODWORD(v34[1]) = -1;
    if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDVDropTarget *)((char *)this - 536))
      && GetKeyState(18) >= 0
      && GetKeyState(16) >= 0
      && GetKeyState(17) >= 0 )
    {
      if ( v25 )
      {
        RemoveDescriptionFromDataObject(*(struct IDataObject **)this, g_cfDropDescription);
      }
      else
      {
        v27 = 8;
        memset_0(v28, 0, 0x410uLL);
        DataObj_SetBlobWithIndex(*(struct IDataObject **)this, g_cfDropDescription, &v27, 0x414u);
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HapticsDragDrop>::GetImpl'::`2'::impl)
    && *((_QWORD *)this + 5) == *((_QWORD *)this + 32) )
  {
    v10 |= 0x20000000u;
  }
  *((_DWORD *)this + 15) = v6;
  *((_DWORD *)this + 14) = v33;
  v22 = v36;
  DefViewTelemetry::DVDropTargetDragOver<unsigned long &,unsigned long &,unsigned long &,long &,long &,IItem * &>(
    v36,
    (int *)this + 14,
    &v24,
    (int *)&v26,
    &v26.y,
    (__int64 *)this + 1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HapticsDragDrop>::GetImpl'::`2'::impl) )
  {
    v23 = v33 | (v33 != 0 ? v10 : 0);
  }
  else
  {
    v23 = v33;
  }
  *v22 = v23 | 0x80000000;
  v24 = *((_QWORD *)this + 5) == *((_QWORD *)this + 32);
  DataObj_SetBlobWithIndex(*(struct IDataObject **)this, g_cfDisableDragText, &v24, 4u);
  v18 = *((_QWORD *)this + 64);
  if ( v18 )
  {
    v36 = (unsigned int *)a3;
    (*(void (__fastcall **)(__int64, unsigned int **, _QWORD))(*(_QWORD *)v18 + 40LL))(v18, &v36, *v22);
  }
  *((_DWORD *)this + 6) = 1;
  return (unsigned int)v11;
}
