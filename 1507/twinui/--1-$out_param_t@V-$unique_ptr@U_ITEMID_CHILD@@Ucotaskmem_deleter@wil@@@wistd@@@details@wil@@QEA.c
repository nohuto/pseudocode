/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801E2A84
 * Callers:
 *     ?CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801E39E0 (-CopyAllHiddenData@@YAJPEAUIShellItem@@0@Z.c)
 *     _CopyAllHiddenData_::_1_::dtor$4 @ 0x1801E3CAF (_CopyAllHiddenData_--_1_--dtor$4.c)
 *     _CopyAllHiddenData_::_1_::dtor$7 @ 0x1801E3CD3 (_CopyAllHiddenData_--_1_--dtor$7.c)
 *     _CopyAllHiddenData_::_1_::dtor$9 @ 0x1801E3CEB (_CopyAllHiddenData_--_1_--dtor$9.c)
 *     _CopyAllHiddenData_::_1_::dtor$2_0 @ 0x1801E3E88 (_CopyAllHiddenData_--_1_--dtor$2_0.c)
 *     _wil::GetAbsoluteIdList_::_1_::dtor$1 @ 0x1801E4362 (_wil--GetAbsoluteIdList_--_1_--dtor$1.c)
 *     ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1801E449C (-GetChildIdList@wil@@YA-AV-$unique_ptr@U_ITEMID_CHILD@@Ucotaskmem_deleter@wil@@@wistd@@PEAUIShel.c)
 *     _wil::GetChildIdList_::_1_::dtor$2 @ 0x1801E457F (_wil--GetChildIdList_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::cotaskmem_deleter>>(
        void ***a1)
{
  void **v1; // rbx
  void **v2; // rdi
  void **v3; // rcx

  if ( *((_BYTE *)a1 + 16) )
  {
    v1 = a1[1];
    v2 = *a1;
    v3 = (void **)**a1;
    if ( v1 != v3 )
    {
      if ( v3 )
        CoTaskMemFree(v3);
      *v2 = v1;
    }
  }
}
