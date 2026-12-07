/*
 * XREFs of ?Release@?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@AEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?DoExpandedContextMenu@CDefView@@UEAAXUtagPOINT@@HPEAU_GUID@@PEAU2@H@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callees:
 *     ??1?$merged_data@U_tip_ContextMenuSelectionTest@@U1@@details@tip2@@QEAA@XZ
 */

__int64 __fastcall tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>::Release(
        volatile signed __int32 *pv)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(pv + 74);
  if ( !v2 )
  {
    tip2::details::merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>::~merged_data<_tip_ContextMenuSelectionTest,_tip_ContextMenuSelectionTest>(pv);
    CoTaskMemFree((LPVOID)pv);
  }
  return v2;
}
