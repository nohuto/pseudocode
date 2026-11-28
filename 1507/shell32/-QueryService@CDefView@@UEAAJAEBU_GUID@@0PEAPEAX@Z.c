/*
 * XREFs of ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180080730
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180081054 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x180088950 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180137760 (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CPerfTrackProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801142D0 (-QueryInterface@CPerfTrackProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::QueryService(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **ppv)
{
  unsigned int Service; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  volatile signed __int32 *v11; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 (__fastcall ***v26)(CPerfTrackProvider *__hidden, const struct _GUID *, void **); // rbx
  __int64 (__fastcall *v27)(CPerfTrackProvider *__hidden, const struct _GUID *, void **); // rdi
  IUnknown *v28; // rcx
  __int64 (__fastcall ***v30)(_QWORD, const struct _GUID *, void **); // rdi
  __int64 v31; // rax

  *ppv = 0LL;
  Service = -2147467259;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_DefView.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_DefView.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_DefView.SubAuthority;
  if ( !v9 )
    goto LABEL_7;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v10 )
    goto LABEL_7;
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IContextMenuSite.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IContextMenuSite.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IContextMenuSite.Data4;
  if ( !v13 )
    goto LABEL_7;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_INewMenuClient.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_INewMenuClient.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_INewMenuClient.Data4;
  if ( !v14 )
    goto LABEL_7;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropController.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropController.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropController.Data4;
  if ( !v15 )
    goto LABEL_7;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_69829f76_b143_4d75_af35_9eace694d683.Data4;
  if ( !v16 )
    goto LABEL_7;
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ItemTranslation.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ItemTranslation.Revision )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ItemTranslation.SubAuthority;
  if ( !v17 )
    goto LABEL_7;
  v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision )
    v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SiteWhereCommandsAffectView.SubAuthority;
  if ( !v18 )
    goto LABEL_7;
  v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IInvocationLocation.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IInvocationLocation.Data1 )
    v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IInvocationLocation.Data4;
  if ( !v19 )
  {
LABEL_7:
    v11 = (volatile signed __int32 *)((char *)this - 192);
    Service = QISearch((char *)this - 192, &stru_1805FF210, a3, ppv);
    if ( (Service & 0x80000000) != 0 )
    {
      v31 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_CDefView.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_CDefView.Data1 )
        v31 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_CDefView.Data4;
      if ( !v31 )
      {
        *ppv = (void *)v11;
        _InterlockedIncrement(v11 + 111);
        return 0;
      }
    }
    return Service;
  }
  v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEnumerableView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumerableView.Data1 )
    v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEnumerableView.Data4;
  if ( !v20 )
  {
    if ( *((_QWORD *)this + 43) )
      return (unsigned int)-2147467263;
    else
      return (unsigned int)CDefView::QueryInterface((CDefView *)((char *)this - 192), a3, ppv);
  }
  v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( !v21 )
  {
    v30 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 80);
    if ( !v30 )
      return Service;
    return (unsigned int)(**v30)(v30, a3, ppv);
  }
  v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
    v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
  if ( !v22 )
  {
    v30 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 138);
    return (unsigned int)(**v30)(v30, a3, ppv);
  }
  v23 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ProgressDialog.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ProgressDialog.Data1 )
    v23 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ProgressDialog.Data4;
  if ( !v23 )
    return (unsigned int)CoCreateInstance(&CLSID_ProgressDialog, 0LL, 1u, a3, ppv);
  v24 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CollectionAnchor.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CollectionAnchor.Revision )
    v24 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CollectionAnchor.SubAuthority;
  if ( !v24 )
  {
    v30 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 127);
    if ( !v30 )
      return Service;
    return (unsigned int)(**v30)(v30, a3, ppv);
  }
  v25 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
    v25 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
  if ( v25 )
  {
    v28 = (IUnknown *)*((_QWORD *)this + 44);
    if ( v28 )
    {
      Service = IUnknown_QueryService(v28, a2, a3, ppv);
      if ( (Service & 0x80000000) == 0 )
        return Service;
    }
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, ppv);
  }
  v26 = (__int64 (__fastcall ***)(CPerfTrackProvider *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 136);
  if ( v26 )
  {
    v27 = **v26;
    if ( v27 == CPerfTrackProvider::QueryInterface )
      return (unsigned int)CPerfTrackProvider::QueryInterface(*((CPerfTrackProvider **)this + 136), a3, ppv);
    else
      return (unsigned int)v27(*((CPerfTrackProvider **)this + 136), a3, ppv);
  }
  return Service;
}
