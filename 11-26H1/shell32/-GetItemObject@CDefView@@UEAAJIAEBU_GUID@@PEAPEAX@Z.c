/*
 * XREFs of ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D09D0
 * Callers:
 *     ?DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1800D0938 (-DoBackgroundContextMenu@CDefView@@AEAAXAEBUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1800D1660 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800B3E80 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CDefViewPersistHistory@@QEAA@XZ @ 0x1800D0CEC (--0CDefViewPersistHistory@@QEAA@XZ.c)
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800D0D40 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ?SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z @ 0x1800D0D80 (-SetAutomationObject@CDefView@@UEAAJPEAUIDispatch@@@Z.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0E14 (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetItemObject(CDefView *this, char a2, const struct _GUID *a3, void **a4)
{
  CDefView *v6; // rsi
  HRESULT v7; // edi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  CDefViewPersistHistory *v15; // rax
  __int64 (__fastcall ***v17)(_QWORD, const struct _GUID *, void **); // rcx
  CDefViewPersistHistory *v19; // rax
  CDefViewPersistHistory *v20; // rbp
  const GUID *v21; // rcx
  const struct _GUID *v22; // r8
  void **v23; // r9
  int v24; // r10d
  const GUID *v25; // rcx
  struct IDispatch *ppv; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v6 = this;
  v7 = -2147467262;
  if ( (a2 & 0xF) != 0 )
  {
    if ( (a2 & 0xF) == 1 )
    {
      if ( IsEqualGUID(a3, &IID_IContextMenu)
        || IsEqualGUID(v21, &IID_IContextMenu2)
        || IsEqualGUID(v25, &IID_IContextMenu3) )
      {
        return (unsigned int)CDefView::_CreateSelectionContextMenu(v6, v24 & 0x80000000, v22, v23);
      }
      a2 = v24;
      this = v6;
    }
    else if ( (a2 & 0xF) != 2 )
    {
      return (unsigned int)v7;
    }
    return (unsigned int)CDefView::_GetItems(this, a2, 1, a3, a4);
  }
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v8 )
    return (unsigned int)CDefView::_CBackgrndMenu_CreateInstance(this, a3, a4);
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu2.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu2.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu2.Data4;
  if ( !v9 )
    return (unsigned int)CDefView::_CBackgrndMenu_CreateInstance(this, a3, a4);
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu3.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu3.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu3.Data4;
  if ( !v10 )
    return (unsigned int)CDefView::_CBackgrndMenu_CreateInstance(this, a3, a4);
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDispatch.Data4;
  if ( !v11 )
    goto LABEL_49;
  v12 = *(_QWORD *)&a3->Data1 - 0x11D009EF4706B500LL;
  if ( *(_QWORD *)&a3->Data1 == 0x11D009EF4706B500LL )
    v12 = *(_QWORD *)a3->Data4 + 0x68BB29B03FFF3467LL;
  if ( !v12 )
  {
LABEL_49:
    if ( !*((_QWORD *)this + 133) )
    {
      ppv = 0LL;
      if ( SHCoCreateInstance(
             0LL,
             &CLSID_ShellFolderView,
             0LL,
             &GUID_00020400_0000_0000_c000_000000000046,
             (void **)&ppv) >= 0 )
      {
        CDefView::SetAutomationObject((CDefView *)((char *)v6 + 24), ppv);
        ((void (__fastcall *)(struct IDispatch *))ppv->lpVtbl->Release)(ppv);
      }
    }
    v17 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v6 + 133);
    if ( !v17 )
      return (unsigned int)v7;
    return (unsigned int)(**v17)(v17, a3, a4);
  }
  v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IPersistHistory.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IPersistHistory.Data1 )
    v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IPersistHistory.Data4;
  if ( !v13 || IsEqualGUID(a3, &IID_IPersistHistory2) )
  {
    v14 = *((_QWORD *)v6 + 116);
    ppv = 0LL;
    if ( !v14
      || (*(int (__fastcall **)(__int64, __int64, _QWORD, struct IDispatch **))(*(_QWORD *)v14 + 24LL))(
           v14,
           67LL,
           0LL,
           &ppv) < 0 )
    {
      v15 = (CDefViewPersistHistory *)operator new(0x28uLL);
      if ( !v15 )
        return (unsigned int)-2147024882;
      v19 = CDefViewPersistHistory::CDefViewPersistHistory(v15);
      if ( (v20 = v19) == 0LL )
        return (unsigned int)-2147024882;
      v7 = QISearch(v19, &stru_1805F7BE0, &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf, (void **)&ppv);
      CDefViewPersistHistory::Release(v20);
      if ( v7 < 0 )
        return (unsigned int)v7;
    }
    v7 = ((__int64 (__fastcall *)(struct IDispatch *, const struct _GUID *, void **))ppv->lpVtbl->QueryInterface)(
           ppv,
           a3,
           a4);
    if ( v7 >= 0 )
      IUnknown_SetSite((IUnknown *)*a4, (IUnknown *)v6);
    ((void (__fastcall *)(struct IDispatch *))ppv->lpVtbl->Release)(ppv);
  }
  return (unsigned int)v7;
}
