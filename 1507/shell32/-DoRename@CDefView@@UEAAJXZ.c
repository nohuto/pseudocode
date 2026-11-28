/*
 * XREFs of ?DoRename@CDefView@@UEAAJXZ @ 0x1802744A0
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180281000 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_GetSelection @ 0x1804F1B84 (IUnknown_GetSelection.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x1804FC258 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 */

__int64 __fastcall CDefView::DoRename(CDefView *this, __int64 a2)
{
  char *v3; // rdi
  char *v4; // rcx
  __int64 v5; // rsi

  IUnknown_GetSelection(*((_QWORD *)this + 70), a2, (char *)this + 568);
  v3 = 0LL;
  v4 = (char *)this + 184;
  if ( this == (CDefView *)8 )
    v4 = 0LL;
  Fire_ExplorerTelemetryFromSiteWithDataObject(v4, 12357LL);
  v5 = *((_QWORD *)this + 150);
  if ( !v5 )
    return 2147500037LL;
  if ( (*((_DWORD *)this + 196) & 0x100) != 0 )
    v3 = (char *)this + 592;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v5 + 184LL))(v5, 0LL, v3);
}
