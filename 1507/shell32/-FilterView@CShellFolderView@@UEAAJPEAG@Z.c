/*
 * XREFs of ?FilterView@CShellFolderView@@UEAAJPEAG@Z @ 0x18052C750
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18052CDDC (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::FilterView(CShellFolderView *this, BSTR pbstr)
{
  int v5; // esi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF

  if ( !SysStringLen(pbstr) )
    return 2147942487LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 15))(
           *((_QWORD *)this + 15),
           &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
           &v6);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, BSTR, BSTR))(*(_QWORD *)v6 + 32LL))(v6, pbstr, pbstr);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v5;
}
