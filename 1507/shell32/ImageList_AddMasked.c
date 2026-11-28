/*
 * XREFs of ImageList_AddMasked @ 0x18055A454
 * Callers:
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1802F796C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180384460 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __stdcall ImageList_AddMasked(HIMAGELIST himl, HBITMAP hbmImage, COLORREF crMask)
{
  LPWSTR v3; // rbx

  v3 = qword_180714A00;
  if ( qword_180714A00 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_180714A00, "ImageList_AddMasked");
    v3 = qword_180714A00;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HIMAGELIST, HBITMAP, _QWORD))v3)(himl, hbmImage, crMask);
  else
    return -1;
}
