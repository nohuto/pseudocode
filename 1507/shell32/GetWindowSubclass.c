/*
 * XREFs of GetWindowSubclass @ 0x1800FE808
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180101954 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     SHLimitInputEndSubclass @ 0x180299E30 (SHLimitInputEndSubclass.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall GetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR *pdwRefData)
{
  LPWSTR v4; // rbx

  v4 = qword_180713480;
  if ( qword_180713480 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180713480, (const CHAR *)0x19B);
    v4 = qword_180713480;
  }
  if ( v4 )
    return ((__int64 (__fastcall *)(HWND, SUBCLASSPROC, _QWORD, DWORD_PTR *))v4)(hWnd, pfnSubclass, 0LL, pdwRefData);
  else
    return 0;
}
