/*
 * XREFs of ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1802746B4
 * Callers:
 *     ?DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z @ 0x180274DE0 (-DragOver@CDefView@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800A14D0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800BD3F4 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x180275BF0 (-GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z.c)
 *     ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x180277834 (-IListControl_GetItemState@@YA-AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z.c)
 *     ?Instance@FavoritesTelemetry@@KAPEAV1@XZ @ 0x180277B20 (-Instance@FavoritesTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z @ 0x180277DB0 (-IsEqualLCITEM@@YAHAEBUtagLCITEM@@0@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1802781A0 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x180278270 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x18027BA04 (-SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z.c)
 *     ?Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z @ 0x18027BF60 (-Shell_Favorites_HomeFolder_DragInto_@FavoritesTelemetry@@QEBAXPEAUIDataObject@@@Z.c)
 *     ?_AlterEffect@CDefView@@AEAAXKPEAKI@Z @ 0x18027F048 (-_AlterEffect@CDefView@@AEAAXKPEAKI@Z.c)
 *     ?_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x180282EC4 (-_GetDropTargetForIItem@CDVDropTarget@@AEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?_IsInsertMarkView@CDefView@@AEAAHXZ @ 0x1802859D4 (-_IsInsertMarkView@CDefView@@AEAAHXZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x180289018 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     DataObj_SetBlob @ 0x1804ED9DC (DataObj_SetBlob.c)
 *     RemoveDescriptionFromDataObject @ 0x1804EDA68 (RemoveDescriptionFromDataObject.c)
 */

__int64 __fastcall CDVDropTarget::DragOver(CDVDropTarget *this, unsigned int a2, struct _POINTL a3, unsigned int *a4)
{
  unsigned int v4; // r13d
  struct IDataObject *v5; // rdx
  char *v6; // r15
  unsigned int *v7; // r12
  __int64 v10; // rsi
  struct IItem **v11; // r12
  struct IItem *v12; // rdx
  bool v13; // r13
  struct IItem *v14; // rsi
  wil::TraceLoggingProvider *v15; // rax
  FavoritesTelemetry *v16; // rax
  unsigned int *v17; // r13
  __int64 v18; // rsi
  bool v19; // zf
  char *v20; // r13
  struct IItem **v21; // r12
  __int64 v22; // rdx
  unsigned int v23; // eax
  __int64 v24; // rsi
  BOOL v27; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-C0h]
  unsigned int *v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v31[1052]; // [rsp+54h] [rbp-ACh] BYREF
  struct IDropTarget *v32; // [rsp+470h] [rbp+370h] BYREF
  struct IItem *v33; // [rsp+478h] [rbp+378h] BYREF
  int v34; // [rsp+480h] [rbp+380h]
  unsigned int v35; // [rsp+488h] [rbp+388h] BYREF
  struct IItem *v36; // [rsp+490h] [rbp+390h] BYREF
  __int64 v37; // [rsp+498h] [rbp+398h]
  BOOL v38[2]; // [rsp+4A0h] [rbp+3A0h] BYREF
  struct _tagpropertykey v39; // [rsp+4A8h] [rbp+3A8h] BYREF

  v4 = a2;
  v29 = a4;
  v5 = *(struct IDataObject **)this;
  v6 = (char *)this - 448;
  v27 = 0;
  v7 = a4;
  if ( !v5
    || !(unsigned int)CDefView::IsSafeToDrop((CDVDropTarget *)((char *)this - 448), v5, 0)
    || *((_DWORD *)this + 8)
    || !*((_QWORD *)v6 + 151) )
  {
    *v7 = 0;
    return 0LL;
  }
  if ( !(unsigned int)CDefView::_ShowingView((CDefView *)v6) )
    *v7 = 0;
  v10 = *((_QWORD *)v6 + 151);
  v35 = 0;
  *(struct _POINTL *)v38 = a3;
  v28 = 1;
  (*(void (__fastcall **)(__int64, _QWORD, BOOL *, __int64, BOOL *))(*(_QWORD *)v10 + 112LL))(v10, 0LL, v38, 1LL, v38);
  (*(void (__fastcall **)(_QWORD, BOOL *, __int64, struct IItem **))(**((_QWORD **)v6 + 151) + 120LL))(
    *((_QWORD *)v6 + 151),
    v38,
    1LL,
    &v33);
  if ( v33 && (v6[792] & 1) != 0 && (IListControl_GetItemState(*((_QWORD *)v6 + 151), &v33) & 1) != 0 )
  {
    SafeRelease<IShellFolder3>((__int64 *)&v33);
    v34 = -1;
  }
  if ( !*((_DWORD *)this + 6)
    || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)&v33, (CDVDropTarget *)((char *)this + 8)) )
  {
    v11 = (struct IItem **)((char *)this + 8);
    SetLCITEM(v33, v34, (CDVDropTarget *)((char *)this + 8));
    v12 = (struct IItem *)*((_QWORD *)this + 1);
    v13 = 0;
    v32 = 0LL;
    if ( v12 )
    {
      CDVDropTarget::_GetDropTargetForIItem(this, v12, &v32);
      if ( v32 )
        goto LABEL_28;
      if ( CDefView::GetGroupBy((CDefView *)(v6 + 8), &v39, 0LL) >= 0 )
      {
        if ( (unsigned int)operator==((__int64)&v39, (__int64)&PKEY_ItemSearchLocation) )
        {
          v14 = *v11;
          v36 = 0LL;
          if ( (*(int (__fastcall **)(struct IItem *, GUID *, struct IItem **))(*(_QWORD *)v14 + 80LL))(
                 v14,
                 &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                 &v36) >= 0 )
          {
            CDVDropTarget::_GetDropTargetForIItem(this, v36, &v32);
            v13 = v32 != 0LL;
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v36);
        }
        else if ( (unsigned int)operator==((__int64)&v39, (__int64)&PKEY_Home_Grouping) )
        {
          v36 = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36);
          if ( (*(int (__fastcall **)(struct IItem *, void *, GUID *, struct IItem **))(*(_QWORD *)*v11 + 72LL))(
                 *v11,
                 &IHID_ShellItemGroup,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 &v36) >= 0
            && (*(int (__fastcall **)(struct IItem *, _QWORD, GUID *, struct IDropTarget **))(*(_QWORD *)v36 + 64LL))(
                 v36,
                 *((_QWORD *)v6 + 77),
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v32) >= 0 )
          {
            v13 = 1;
            v15 = FavoritesTelemetry::Instance();
            if ( wil::TraceLoggingProvider::IsEnabled_(v15) )
            {
              v16 = FavoritesTelemetry::Instance();
              FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto_(v16, *(struct IDataObject **)this);
            }
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v36);
        }
      }
      if ( v32 )
      {
LABEL_28:
        v27 = 1;
      }
      else
      {
        SafeRelease<IShellFolder3>((__int64 *)this + 1);
        *((_DWORD *)this + 4) = -1;
      }
    }
    if ( !*((_DWORD *)this + 6)
      || !(unsigned int)IsEqualLCITEM((const struct tagLCITEM *)(v6 + 688), (CDVDropTarget *)((char *)this + 8)) )
    {
      CDVDropTarget::ReleaseCurrentDropTarget(this);
      SetLCITEM(*v11, *((_DWORD *)this + 4), (struct tagLCITEM *)(v6 + 688));
      if ( *v11 )
      {
        *((_QWORD *)this + 5) = v32;
        v32 = 0LL;
      }
      else
      {
        v18 = *((_QWORD *)v6 + 88);
        *((_QWORD *)this + 5) = v18;
        if ( v18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      }
      if ( !*v11 || (v19 = !v13, v20 = (char *)this + 8, !v19) )
        v20 = 0LL;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v6 + 151) + 128LL))(*((_QWORD *)v6 + 151), v20);
      if ( *((_QWORD *)this + 5) )
      {
        v17 = v29;
        v35 = *v29;
        CDefView::_AlterEffect((CDefView *)v6, a2, &v35, 1u);
        v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5)
                                                                                                + 24LL))(
                *((_QWORD *)this + 5),
                *(_QWORD *)this,
                a2,
                a3,
                &v35);
        CDefView::_AlterEffect((CDefView *)v6, a2, &v35, 2u);
      }
      else
      {
        CDefView::_AlterEffect((CDefView *)v6, a2, &v35, 3u);
        v17 = v29;
      }
      *((_DWORD *)this + 7) = *v11 == 0LL;
      goto LABEL_47;
    }
    v7 = v29;
    v4 = a2;
  }
  if ( *((_DWORD *)this + 15) == v4 || !*((_QWORD *)this + 5) )
  {
    v17 = v29;
    v35 = *((_DWORD *)this + 14);
    v28 = 0;
  }
  else
  {
    v35 = *v7;
    CDefView::_AlterEffect((CDefView *)v6, v4, &v35, 1u);
    v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _POINTL, unsigned int *))(**((_QWORD **)this + 5) + 32LL))(
            *((_QWORD *)this + 5),
            v4,
            a3,
            &v35);
    CDefView::_AlterEffect((CDefView *)v6, v4, &v35, 2u);
    v17 = v29;
  }
LABEL_47:
  SafeRelease<IShellFolder3>((__int64 *)&v33);
  v34 = -1;
  if ( (unsigned int)CDefView::_IsInsertMarkView((CDefView *)v6) )
  {
    v36 = 0LL;
    v37 = 0LL;
    if ( !*((_DWORD *)this + 7)
      || !v35
      || (v21 = &v36,
          (*(int (__fastcall **)(_QWORD, BOOL *, struct IItem **))(**((_QWORD **)v6 + 151) + 136LL))(
            *((_QWORD *)v6 + 151),
            v38,
            &v36) < 0) )
    {
      v21 = 0LL;
    }
    (*(void (__fastcall **)(_QWORD, struct IItem **))(**((_QWORD **)v6 + 151) + 144LL))(*((_QWORD *)v6 + 151), v21);
    SafeRelease<IShellFolder3>((__int64 *)&v36);
    LODWORD(v37) = -1;
    if ( !(unsigned int)CDefView::IsMoveInSameFolder((CDefView *)(v6 + 8))
      && GetKeyState(18) >= 0
      && GetKeyState(16) >= 0
      && GetKeyState(17) >= 0 )
    {
      if ( v27 )
      {
        RemoveDescriptionFromDataObject(*(_QWORD *)this, (unsigned __int16)g_cfDropDescription);
      }
      else
      {
        v30 = 8;
        memset_0(v31, 0, 0x410uLL);
        DataObj_SetBlob(*(_QWORD *)this, (unsigned __int16)g_cfDropDescription, &v30, 1044LL);
      }
    }
  }
  v22 = (unsigned __int16)g_cfDisableDragText;
  *((_DWORD *)this + 15) = a2;
  v23 = v35;
  *((_DWORD *)this + 14) = v35;
  *v17 = v23 | 0x80000000;
  v27 = *((_QWORD *)this + 5) == *((_QWORD *)v6 + 88);
  DataObj_SetBlob(*(_QWORD *)this, v22, &v27, 4LL);
  v24 = *((_QWORD *)v6 + 120);
  if ( v24 )
  {
    v36 = (struct IItem *)a3;
    (*(void (__fastcall **)(__int64, struct IItem **, _QWORD))(*(_QWORD *)v24 + 40LL))(v24, &v36, *v17);
  }
  *((_DWORD *)this + 6) = 1;
  return v28;
}
