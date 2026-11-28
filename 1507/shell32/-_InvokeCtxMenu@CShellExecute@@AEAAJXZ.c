/*
 * XREFs of ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x18006E040
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18006D780 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z @ 0x18006E0D4 (-_InvokeInProcExec@CShellExecute@@AEAAJPEAUIContextMenu@@@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800BDF40 (SHGetUIObjectFromFullPIDL.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellExecute::_InvokeCtxMenu(CShellExecute *this)
{
  int v2; // esi
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v2 = SHGetUIObjectFromFullPIDL(
         *((_QWORD *)this + 9),
         *((_QWORD *)this + 16),
         &GUID_000214e4_0000_0000_c000_000000000046,
         &punk);
  if ( v2 >= 0 )
  {
    v2 = CShellExecute::_InvokeInProcExec(this, punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v2;
}
