/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800E1254
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1800E121C (--1-$test_data_control@V-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180213C34 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@AEAAKXZ @ 0x1800E127C (-Release@-$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@AEAAKXZ.c)
 */

void *__fastcall wil::com_ptr_t<tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>,wil::err_returncode_policy>::reset(
        void **a1)
{
  void *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (void *)tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>::Release(result);
  return result;
}
