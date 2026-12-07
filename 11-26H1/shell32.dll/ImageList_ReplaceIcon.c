/*
 * XREFs of ImageList_ReplaceIcon
 * Callers:
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  __int64 (__fastcall *v3)(HIMAGELIST, _QWORD, HICON); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HICON))qword_180724328;
  if ( qword_180724328 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724328, "ImageList_ReplaceIcon");
    v3 = (__int64 (__fastcall *)(HIMAGELIST, _QWORD, HICON))qword_180724328;
  }
  if ( v3 )
  {
    return v3(himl, (unsigned int)i, hicon);
  }
  else
  {
    return -1;
  }
}
