/*
 * XREFs of LoadIconMetric @ 0x18055A84C
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180105224 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ @ 0x180497D44 (-CreateGlobalFolderOptionsStubWindow@@YAPEAUHWND__@@XZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __stdcall LoadIconMetric(HINSTANCE hinst, PCWSTR pszName, int lims, HICON *phico)
{
  LPWSTR v4; // rbx

  v4 = qword_1807149C0;
  if ( qword_1807149C0 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_1807149C0, "LoadIconMetric");
    v4 = qword_1807149C0;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(HINSTANCE, PCWSTR, _QWORD, HICON *))v4)(hinst, pszName, (unsigned int)lims, phico);
  else
    return -2147467259;
}
