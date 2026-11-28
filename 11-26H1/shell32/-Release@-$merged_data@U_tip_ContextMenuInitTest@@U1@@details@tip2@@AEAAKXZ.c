/*
 * XREFs of ?Release@?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@AEAAKXZ @ 0x180342014
 * Callers:
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180237EFC (--4-$com_ptr_t@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180237FD4 (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@Uerr_returncode_polic.c)
 * Callees:
 *     ??1?$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@QEAA@XZ @ 0x180212724 (--1-$merged_data@U_tip_ContextMenuInitTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 70);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>::~merged_data<_tip_ContextMenuInitTest,_tip_ContextMenuInitTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
