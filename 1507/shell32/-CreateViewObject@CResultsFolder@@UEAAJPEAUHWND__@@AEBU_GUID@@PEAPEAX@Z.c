/*
 * XREFs of ?CreateViewObject@CResultsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180359E40
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x180088CC0 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CDefFolderMenu_CreateEx @ 0x18021AC4C (CDefFolderMenu_CreateEx.c)
 *     ??0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18035927C (--0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CResultsFolder::CreateViewObject(unsigned __int64 this, HWND a2, const struct _GUID *a3, void **a4)
{
  IShellFolderViewCB *v4; // r14
  __int64 v8; // rax
  HRESULT v10; // esi
  CResultsFolderViewCB *v11; // rax
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rax
  IContextMenuCB *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r9
  IContextMenuCB *v18; // rdi
  __int64 v19; // rax
  int v21; // [rsp+30h] [rbp-49h]
  int v22; // [rsp+38h] [rbp-41h]
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-29h] BYREF
  IShellView *ppsv; // [rsp+70h] [rbp-9h] BYREF
  __int64 v25; // [rsp+78h] [rbp-1h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  v10 = -2147467262;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v8 )
  {
    v10 = -2147467259;
    if ( *(_QWORD *)(this + 136) )
      return (unsigned int)v10;
    memset(&pcsfv.pshf, 0, 24);
    pcsfv.cbSize = 32;
    v11 = (CResultsFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x58);
    if ( v11 )
    {
      v4 = (IShellFolderViewCB *)CResultsFolderViewCB::CResultsFolderViewCB(
                                   v11,
                                   (struct CResultsFolder *)(this - 32),
                                   *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 72));
      pcsfv.psfvcb = v4;
    }
    else
    {
      pcsfv.psfvcb = 0LL;
    }
    if ( v4 )
    {
      pcsfv.pshf = (IShellFolder *)(this & -(__int64)(this != 32));
      v10 = SHCreateShellFolderView(&pcsfv, &ppsv);
      if ( v10 >= 0 )
      {
        v10 = ((__int64 (__fastcall *)(IShellView *, GUID *, __int64 *))ppsv->lpVtbl->QueryInterface)(
                ppsv,
                &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
                &v25);
        if ( v10 >= 0 )
        {
          v12 = ((__int64 (__fastcall *)(IShellView *, const struct _GUID *, void **))ppsv->lpVtbl->QueryInterface)(
                  ppsv,
                  a3,
                  a4);
          v13 = v25;
          v10 = v12;
          if ( v12 >= 0 )
            *(_QWORD *)(this + 136) = v25;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ((void (__fastcall *)(IShellView *))ppsv->lpVtbl->Release)(ppsv);
      }
      ((void (__fastcall *)(IShellFolderViewCB *))v4->lpVtbl[2].MessageSFVCB)(v4);
      return (unsigned int)v10;
    }
    return (unsigned int)-2147024882;
  }
  v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v14 )
  {
    v15 = (IContextMenuCB *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    v18 = v15;
    if ( v15 )
    {
      v15[2].lpVtbl = 0LL;
      v15->lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `IContextMenuCB'};
      v15[1].lpVtbl = (struct IContextMenuCBVtbl *)&CResultsMenuCB::`vftable'{for `CObjectWithSite'};
      LODWORD(v15[3].lpVtbl) = 1;
    }
    else
    {
      v18 = 0LL;
    }
    if ( v18 )
    {
      v10 = CDefFolderMenu_CreateEx(
              v16,
              a2,
              this & -(__int64)(this != 32),
              v17,
              (IShellFolder *)(this & -(__int64)(this != 32)),
              v18,
              v21,
              v22,
              a4);
      ((void (__fastcall *)(IContextMenuCB *))v18->lpVtbl->Release)(v18);
      return (unsigned int)v10;
    }
    return (unsigned int)-2147024882;
  }
  v19 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_INewItemAdvisor.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_INewItemAdvisor.Data1 )
    v19 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_INewItemAdvisor.Data4;
  if ( !v19 )
    return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(this - 8))(
                           *(_QWORD *)(this - 8),
                           a3,
                           a4);
  return (unsigned int)v10;
}
