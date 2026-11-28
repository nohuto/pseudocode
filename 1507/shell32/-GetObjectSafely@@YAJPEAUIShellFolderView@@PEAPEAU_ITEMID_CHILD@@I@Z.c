/*
 * XREFs of ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x18052C830
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180530DA0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetObjectSafely(struct IShellFolderView *a1, struct _ITEMID_CHILD **a2, unsigned int a3)
{
  int v4; // ebx

  v4 = ((__int64 (__fastcall *)(struct IShellFolderView *, struct _ITEMID_CHILD **, _QWORD))a1->lpVtbl->SetObjectCount)(
         a1,
         a2,
         a3);
  if ( v4 >= 0 && (unsigned int)ILGetSizeAndDepth(*a2, 0LL) )
    return 0;
  return (unsigned int)v4;
}
