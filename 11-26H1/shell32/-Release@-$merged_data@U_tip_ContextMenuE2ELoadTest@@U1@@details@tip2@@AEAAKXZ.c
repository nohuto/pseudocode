/*
 * XREFs of ?Release@?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@AEAAKXZ @ 0x180341FCC
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180238598 (--1-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802385B8 (--4-$com_ptr_t@V-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@Uerr_returncode_po.c)
 * Callees:
 *     ??1?$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@QEAA@XZ @ 0x180212870 (--1-$merged_data@U_tip_ContextMenuE2ELoadTest@@U1@@details@tip2@@QEAA@XZ.c)
 */

__int64 __fastcall tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 68);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>::~merged_data<_tip_ContextMenuE2ELoadTest,_tip_ContextMenuE2ELoadTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
