/*
 * XREFs of ?DoRename@CDefView@@UEAAJXZ @ 0x180337340
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180182994 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z @ 0x180213E80 (-Invoke@CDefView@@UEAAXPEAUIContextMenu@@PEAUIShellItemArray@@PEAUHMENU__@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1800867D0 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C6664 (-IUnknown_GetSelection@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::DoRename(struct IUnknown **this, const struct _GUID *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // r8
  struct IUnknown *v5; // rcx

  v2 = (__int64 *)(this + 83);
  IUnknown_GetSelection(this[82], a2, (void **)this + 83);
  Fire_ExplorerTelemetryFromSiteWithDataObject(
    (unsigned __int64)(this + 24) & -(__int64)(this != (struct IUnknown **)8),
    0x3045u,
    v4,
    *v2);
  v5 = this[161];
  if ( v5 )
    return ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, unsigned __int64))v5->lpVtbl[7].Release)(
             v5,
             0LL,
             (unsigned __int64)(this + 86) & -(__int64)(((_DWORD)this[110] & 0x100) != 0));
  else
    return 2147500037LL;
}
