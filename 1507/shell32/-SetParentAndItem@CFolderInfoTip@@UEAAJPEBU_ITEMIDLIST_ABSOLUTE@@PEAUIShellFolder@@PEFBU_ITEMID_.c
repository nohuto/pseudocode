/*
 * XREFs of ?SetParentAndItem@CFolderInfoTip@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18037BC80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderInfoTip::SetParentAndItem(
        CFolderInfoTip *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IShellFolder *a3,
        const struct _ITEMID_CHILD *a4)
{
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF

  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  if ( v4 && (**v4)(v4, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v9) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, struct IShellFolder *, const struct _ITEMID_CHILD *))(*(_QWORD *)v9 + 24LL))(
      v9,
      a2,
      a3,
      a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
