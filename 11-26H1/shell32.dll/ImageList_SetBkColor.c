/*
 * XREFs of ImageList_SetBkColor
 * Callers:
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

COLORREF __stdcall ImageList_SetBkColor(HIMAGELIST himl, COLORREF clrBk)
{
  __int64 (__fastcall *v2)(HIMAGELIST, __int64); // rax

  v2 = (__int64 (__fastcall *)(HIMAGELIST, __int64))qword_180724330;
  if ( qword_180724330 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724330, "ImageList_SetBkColor");
    v2 = (__int64 (__fastcall *)(HIMAGELIST, __int64))qword_180724330;
  }
  if ( v2 )
  {
    LODWORD(v2) = v2(himl, 0xFFFFFFFFLL);
  }
  return (unsigned int)v2;
}
