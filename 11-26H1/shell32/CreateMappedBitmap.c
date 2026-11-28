/*
 * XREFs of CreateMappedBitmap @ 0x18057B328
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180452BC8 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180462E2C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HBITMAP __stdcall CreateMappedBitmap(
        HINSTANCE hInstance,
        INT_PTR idBitmap,
        UINT wFlags,
        LPCOLORMAP lpColorMap,
        int iNumMaps)
{
  HBITMAP result; // rax
  HINSTANCE v7; // rsi

  result = (HBITMAP)qword_1807242D8;
  v7 = g_hinst;
  if ( qword_1807242D8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1807242D8, (const CHAR *)8);
    result = (HBITMAP)qword_1807242D8;
  }
  if ( result )
    return (HBITMAP)((__int64 (__fastcall *)(HINSTANCE, INT_PTR, _QWORD, _QWORD, _DWORD))result)(
                      v7,
                      idBitmap,
                      wFlags,
                      0LL,
                      0);
  return result;
}
