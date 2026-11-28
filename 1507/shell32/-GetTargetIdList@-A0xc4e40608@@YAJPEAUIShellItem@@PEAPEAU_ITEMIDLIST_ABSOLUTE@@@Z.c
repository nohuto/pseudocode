/*
 * XREFs of ?GetTargetIdList@?A0xc4e40608@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004B814
 * Callers:
 *     SHGetTargetFolderIDList @ 0x18001444C (SHGetTargetFolderIDList.c)
 *     SHGetTargetItem @ 0x18004B7CC (SHGetTargetItem.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall `anonymous namespace'::GetTargetIdList(
        _anonymous_namespace_ *this,
        struct IShellItem *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v4; // esi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  a2->lpVtbl = 0LL;
  v4 = (*(__int64 (__fastcall **)(_anonymous_namespace_ *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)this + 24LL))(
         this,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v6 + 32LL))(v6, a2);
    if ( v4 >= 0 && !a2->lpVtbl )
      v4 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
