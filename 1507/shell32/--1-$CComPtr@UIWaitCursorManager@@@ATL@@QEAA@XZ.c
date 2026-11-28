/*
 * XREFs of ??1?$CComPtr@UIWaitCursorManager@@@ATL@@QEAA@XZ @ 0x18012B1EC
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800F4C50 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x180070DE0 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::CComPtr<IWaitCursorManager>::~CComPtr<IWaitCursorManager>(CWaitCursorManager **a1)
{
  __int64 (__fastcall *v1)(CWaitCursorManager *); // rdi
  __int64 result; // rax

  if ( *a1 )
  {
    v1 = *(__int64 (__fastcall **)(CWaitCursorManager *))(*(_QWORD *)*a1 + 16LL);
    if ( v1 == CWaitCursorManager::Release )
      return CWaitCursorManager::Release(*a1);
    else
      return v1(*a1);
  }
  return result;
}
