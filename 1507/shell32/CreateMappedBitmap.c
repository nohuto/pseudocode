/*
 * XREFs of CreateMappedBitmap @ 0x180559FA4
 * Callers:
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1802F796C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180384460 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HBITMAP __stdcall CreateMappedBitmap(
        HINSTANCE hInstance,
        INT_PTR idBitmap,
        UINT wFlags,
        LPCOLORMAP lpColorMap,
        int iNumMaps)
{
  LPWSTR v5; // rbx

  v5 = qword_1807149A0;
  if ( qword_1807149A0 == (LPWSTR)-1LL )
  {
    GetProcFromComCtl32((__int64 *)&qword_1807149A0, (const CHAR *)8);
    v5 = qword_1807149A0;
  }
  if ( v5 )
    return (HBITMAP)((__int64 (__fastcall *)(HINSTANCE, INT_PTR, _QWORD, LPCOLORMAP, int))v5)(
                      hInstance,
                      idBitmap,
                      wFlags,
                      lpColorMap,
                      iNumMaps);
  else
    return 0LL;
}
