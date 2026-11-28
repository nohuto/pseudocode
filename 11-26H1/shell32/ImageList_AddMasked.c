/*
 * XREFs of ImageList_AddMasked @ 0x18057B4B8
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180452BC8 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x180462E2C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall ImageList_AddMasked(HIMAGELIST himl, HBITMAP hbmImage, COLORREF crMask)
{
  __int64 (__fastcall *v3)(HIMAGELIST, HBITMAP, _QWORD); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, _QWORD))qword_180724340;
  if ( qword_180724340 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724340, "ImageList_AddMasked");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, HBITMAP, _QWORD))qword_180724340;
  }
  if ( v3 )
    return v3(himl, hbmImage, crMask);
  else
    return -1;
}
