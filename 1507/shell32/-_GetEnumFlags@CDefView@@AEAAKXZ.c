/*
 * XREFs of ?_GetEnumFlags@CDefView@@AEAAKXZ @ 0x180084938
 * Callers:
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180080358 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x180273C80 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddEnumFlagsCondition@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@@Z @ 0x18027D5AC (-_AddEnumFlagsCondition@CDefView@@AEAAJPEAV-$CDPA@UICondition@@V-$CTContainer_PolicyUnOwned@UICo.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x180084BBC (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_GetEnumFlags(CDefView *this)
{
  unsigned int v2; // ebx
  IUnknown **v3; // rdi
  struct IUnknownVtbl *lpVtbl; // rsi
  int v5; // eax
  struct _GUID v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = 64;
  if ( (*((_BYTE *)this + 792) & 0x10) != 0 )
    v2 = 192;
  if ( (v2 & 0x80u) == 0 && (CDefView::_GetCommonDialogViewFlags(this) & 1) != 0 )
    v2 |= 0x80u;
  if ( (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 162)) & 0x80u) == 0 )
    v2 |= 0x20u;
  v7.Data1 = 0;
  v3 = (IUnknown **)*((_QWORD *)this + 104);
  *(_DWORD *)v7.Data4 = 128;
  *(_DWORD *)&v7.Data4[4] = v2;
  if ( v3 )
  {
    lpVtbl = (*v3)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      v5 = CBaseShellFolderViewCB::MessageSFVCB(v3, 0x68u, v7.Data4, &v7);
    else
      v5 = ((__int64 (__fastcall *)(IUnknown **, __int64, unsigned __int8 *, struct _GUID *))lpVtbl)(
             v3,
             104LL,
             v7.Data4,
             &v7);
  }
  else
  {
    v5 = -2147467263;
  }
  if ( !v5 )
    v2 ^= ((unsigned __int8)v2 ^ LOBYTE(v7.Data1)) & 0x80;
  return v2;
}
