/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ
 * Callers:
 *     _ImageList_LoadMirroredResImage_::_1_::dtor$0
 *     _ImageList_LoadResImage_::_1_::dtor$0
 * Callees:
 *     ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ
 */

// attributes: thunk
int __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **a1)
{
  return CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(a1);
}
