/*
 * XREFs of ImageList_AddMasked
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    return v3(himl, hbmImage, crMask);
  }
  else
  {
    return -1;
  }
}
