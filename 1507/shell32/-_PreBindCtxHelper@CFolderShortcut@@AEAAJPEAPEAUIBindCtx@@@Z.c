/*
 * XREFs of ?_PreBindCtxHelper@CFolderShortcut@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1803503E4
 * Callers:
 *     ?BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18034CC20 (-BindToObject@CFolderShortcut@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@.c)
 *     ?ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18034EC60 (-ParseDisplayName@CFolderShortcut@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_REL.c)
 *     ?_BindFolder@CFolderShortcut@@AEAAJH@Z @ 0x18034FA88 (-_BindFolder@CFolderShortcut@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_SetMode @ 0x18014E8C0 (BindCtx_SetMode.c)
 *     SHAddSkipBindCtx @ 0x18057E7A0 (SHAddSkipBindCtx.c)
 */

__int64 __fastcall CFolderShortcut::_PreBindCtxHelper(struct IUnknown *this, struct IBindCtx **a2)
{
  int v4; // ebx

  if ( *a2 )
  {
    ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
    v4 = 0;
LABEL_4:
    SHAddSkipBindCtx(*a2, this);
    return (unsigned int)v4;
  }
  v4 = BindCtx_SetMode(0LL, 32, a2);
  if ( v4 >= 0 )
    goto LABEL_4;
  return (unsigned int)v4;
}
