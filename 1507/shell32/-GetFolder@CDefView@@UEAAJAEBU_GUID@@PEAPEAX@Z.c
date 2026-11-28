/*
 * XREFs of ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180081CC0
 * Callers:
 *     IUnknown_QueryCurrentItem @ 0x180061E88 (IUnknown_QueryCurrentItem.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     IUnknown_GetExplorerPaneState @ 0x1800648A0 (IUnknown_GetExplorerPaneState.c)
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x1800669EC (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 *     ?_SetText@CInfoPaneInner@@AEAAJXZ @ 0x180095620 (-_SetText@CInfoPaneInner@@AEAAJXZ.c)
 * Callees:
 *     ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180013550 (-_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C66D0 (-QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetFolder(CDefView *this, const struct _GUID *a2, struct IShellItemArray **a3)
{
  __int64 v4; // rax
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **); // rsi
  __int64 (__fastcall *v10)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **); // r14
  int v11; // eax
  __int64 (__fastcall ***v13)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64); // rsi
  int Folder; // eax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellItemArray.Data1;
  v7 = 2147500037LL;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellItemArray.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellItemArray.Data4;
  if ( !v4 )
  {
    Folder = CDefView::_GetFolder((CDefView *)((char *)this - 8), a3);
    goto LABEL_15;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IParentAndItem.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IParentAndItem.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IParentAndItem.Data4;
  if ( !v8 )
  {
    v13 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64))*((_QWORD *)this + 89);
    goto LABEL_13;
  }
  v9 = (__int64 (__fastcall ***)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 65);
  if ( v9 )
  {
    v10 = **v9;
    v11 = v10 == CControlPanelCategoryFolder::QueryInterface
        ? CControlPanelCategoryFolder::QueryInterface(*((CControlPanelCategoryFolder **)this + 65), a2, (void **)a3)
        : ((__int64 (__fastcall *)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64))v10)(
            *((_QWORD *)this + 65),
            a2,
            a3,
            2147500037LL);
    v7 = (unsigned int)v11;
    if ( v11 < 0 )
    {
      v13 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64))*((_QWORD *)this + 89);
LABEL_13:
      if ( !v13 )
        return (unsigned int)v7;
      Folder = (**v13)(v13, a2, a3, v7);
LABEL_15:
      LODWORD(v7) = Folder;
    }
  }
  return (unsigned int)v7;
}
