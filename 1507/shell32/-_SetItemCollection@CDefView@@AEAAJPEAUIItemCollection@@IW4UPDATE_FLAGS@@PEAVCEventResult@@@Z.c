/*
 * XREFs of ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18007F6F0
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IUnknown_QueryObject @ 0x180068FB8 (IUnknown_QueryObject.c)
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x18007EEF0 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_UpdateCollectionPriority@CDefView@@AEAAXXZ @ 0x18007F608 (-_UpdateCollectionPriority@CDefView@@AEAAXXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x18007FA5C (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ?_EnsureCollectionSink@CDefView@@AEAAJXZ @ 0x18007FB90 (-_EnsureCollectionSink@CDefView@@AEAAJXZ.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180084BBC (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180085C3C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800862DC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B1048 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z @ 0x1800B1EB0 (-HasFilter@CItemStoreFilter@@UEAAJHPEAH@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     IUnknown_SetIDList @ 0x1800C39DC (IUnknown_SetIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18012D820 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x180284060 (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 *     Template_zppqq @ 0x180289AC0 (Template_zppqq.c)
 */

__int64 __fastcall CDefView::_SetItemCollection(__int64 a1, IUnknown *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // r15d
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // r8d
  CDefView **v12; // r12
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int VisibleSlotCount; // eax
  __int64 (__fastcall *v15)(CItemStoreFilter *__hidden, int, int *); // rdi
  int HasFilter; // eax
  CListViewHost *v17; // rbx
  int (*v18)(CListViewHost *__hidden, struct IItemCollection *); // rdi
  int v19; // eax
  IUnknown *v21; // rcx
  unsigned int v22; // esi
  HWND v23; // rcx
  void *v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  int v26; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+60h] [rbp-10h] BYREF

  CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  v7 = CDefView::_EnsureCollectionSink((CDefView *)a1);
  if ( v7 < 0 )
    goto LABEL_48;
  v8 = *(_DWORD *)(a1 + 1260);
  *(_DWORD *)(a1 + 1260) = 1;
  IUnknown_SetSite(a2, (IUnknown *)a1);
  *(_DWORD *)(a1 + 1260) = v8;
  v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))a2->lpVtbl[4].Release)(
         a2,
         *(_QWORD *)(a1 + 1232),
         a1 + 1240);
  v7 = v9;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zppqq(
      v10,
      (unsigned int)&Shell32_AdviseCollection_Start,
      v11,
      (_DWORD)a2,
      *(_QWORD *)(a1 + 1232),
      *(_DWORD *)(a1 + 1240),
      v9);
  if ( v7 < 0 )
  {
    IUnknown_SetSite(a2, 0LL);
  }
  else
  {
    v12 = (CDefView **)(a1 + 1224);
    IUnknown_Set((IUnknown **)(a1 + 1224), a2);
    CDefView::_UpdateCollectionPriority((IUnknown **)a1);
    v13 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1224);
    v25 = 0LL;
    if ( (**v13)(v13, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v25) >= 0 )
    {
      if ( *(_QWORD *)(a1 + 840)
        || *(_QWORD *)(a1 + 552) && (CDefView::_GetCommonDialogViewFlags((CDefView *)a1) & 0x10) == 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 24LL))(v25, a1 + 328);
      }
      if ( (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1296)) & 0x80000) != 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 120LL))(v25, 1LL);
      if ( (*(_DWORD *)(a1 + 792) & 0x2000000) != 0 )
        VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)a1);
      else
        VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)a1);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 128LL))(v25, VisibleSlotCount);
    }
    if ( (*(_DWORD *)(a1 + 792) & 0x10000000) != 0
      && (int)IUnknown_QueryObject(*v12, &OID_ImageManager, &GUID_b7fb8d79_3e4d_4b2e_a927_16628db26471, &v24) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v24 + 176LL))(v24, 1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    v15 = *(__int64 (__fastcall **)(CItemStoreFilter *__hidden, int, int *))(**(_QWORD **)(a1 + 952) + 24LL);
    if ( v15 == CItemStoreFilter::HasFilter )
      HasFilter = CItemStoreFilter::HasFilter(*(CItemStoreFilter **)(a1 + 952), 1, &v26);
    else
      HasFilter = v15(*(CItemStoreFilter **)(a1 + 952), 1, &v26);
    if ( HasFilter >= 0 && v26 )
      IUnknown_SetIDList(*v12, *(_QWORD *)(a1 + 712));
    if ( (CDefView::_GetViewFlags(a1) & 0x1000) == 0 )
    {
      v17 = *(CListViewHost **)(a1 + 1208);
      *(_QWORD *)(a1 + 888) = a5;
      if ( v17 )
      {
        v18 = *(int (**)(CListViewHost *__hidden, struct IItemCollection *))(*(_QWORD *)v17 + 96LL);
        if ( v18 == CListViewHost::SetItemCollection )
          v19 = CListViewHost::SetItemCollection(v17, *v12);
        else
          v19 = ((__int64 (__fastcall *)(CListViewHost *, CDefView *))v18)(v17, *v12);
        v7 = v19;
      }
      else
      {
        v7 = -2147467259;
      }
      if ( v7 >= 0 )
      {
        if ( *(_BYTE *)(a1 + 1288) )
        {
          *(_BYTE *)(a1 + 1288) = 0;
          CDefView::_FireEvent((CDefView *)a1, 200, 0LL);
        }
        if ( a5 )
        {
          v21 = *(IUnknown **)(a1 + 136);
          ppvOut = 0LL;
          v22 = -1;
          if ( IUnknown_QueryService(v21, &IID_IBrowserSettings, &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) < 0
            || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v28) < 0
            || (v22 = v28) != 0 )
          {
            SHProcessMessagesUntilEvent(v23, *(void **)(a5 + 8), v22);
            v7 = *(_DWORD *)(a5 + 16);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
        }
      }
      *(_QWORD *)(a1 + 888) = 0LL;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
  }
  if ( v7 < 0 )
LABEL_48:
    CDefView::_ReleaseCurrentCollection((CDefView *)a1);
  return (unsigned int)v7;
}
