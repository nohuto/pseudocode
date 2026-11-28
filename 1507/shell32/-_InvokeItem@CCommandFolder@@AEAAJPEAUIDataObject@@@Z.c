/*
 * XREFs of ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x180348298
 * Callers:
 *     ?CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803469D0 (-CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180112814 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetSelectionFromSite @ 0x18012BC74 (GetSelectionFromSite.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCommandFolder::_InvokeItem(IUnknown **this, struct IDataObject *a2)
{
  const struct _ITEMID_CHILD *v2; // r14
  int CommandFromItemID; // esi
  __int64 v5; // rcx
  int v6; // eax
  IUnknown *v7; // rcx
  STGMEDIUM v9; // [rsp+20h] [rbp-30h] BYREF
  const struct _ITEMID_CHILD *v10; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  CommandFromItemID = -2147024809;
  if ( a2 )
  {
    CommandFromItemID = SHGetItemArrayFromDataObj((__int64)a2, (__int64)&v9, (__int64)&punk);
    if ( CommandFromItemID >= 0 )
    {
      if ( LODWORD(punk->lpVtbl) == 1 )
      {
        v6 = SHILCloneFirst((const ITEMIDLIST *)((char *)punk + LODWORD(punk[1].lpVtbl)), (LPITEMIDLIST *)&v10);
        v2 = v10;
        CommandFromItemID = v6;
      }
      else
      {
        CommandFromItemID = -2147024809;
      }
      ReleaseStgMediumHGLOBAL(v5, &v9);
    }
  }
  if ( CommandFromItemID >= 0 )
  {
    CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                          (CCommandFolder *)this,
                          v2,
                          &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                          (void **)&punk);
    if ( CommandFromItemID >= 0 )
    {
      v7 = this[4];
      v10 = 0LL;
      CommandFromItemID = GetSelectionFromSite(v7, &v10);
      if ( (int)(CommandFromItemID + 0x80000000) < 0 || CommandFromItemID == -2147023728 )
      {
        IUnknown_SetSite(punk, this[4]);
        CommandFromItemID = ((__int64 (__fastcall *)(IUnknown *, const struct _ITEMID_CHILD *, _QWORD))punk->lpVtbl[2].Release)(
                              punk,
                              v10,
                              0LL);
        IUnknown_SetSite(punk, 0LL);
      }
      SafeRelease<IShellItemArray>((__int64 *)&v10);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    CoTaskMemFree(v2);
  }
  return (unsigned int)CommandFromItemID;
}
