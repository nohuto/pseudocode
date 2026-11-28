/*
 * XREFs of ImageList_SetBkColor @ 0x18055A7E0
 * Callers:
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802FD9D8 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180384460 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803A12A4 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  LPWSTR v2; // rbx

  v2 = qword_180714A18;
  if ( qword_180714A18 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180714A18, "ImageList_SetBkColor");
    v2 = qword_180714A18;
  }
  if ( v2 )
    return ((__int64 (__fastcall *)(HIMAGELIST, _QWORD))v2)(himl, clrBk);
  else
    return 0;
}
