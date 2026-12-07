/*
 * XREFs of ImageList_Create
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 *     ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_180724358;
  if ( qword_180724358 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724358, "ImageList_Create");
    result = (HIMAGELIST)qword_180724358;
  }
  if ( result )
  {
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, int))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         flags,
                         (unsigned int)cInitial,
                         cGrow);
  }
  return result;
}
