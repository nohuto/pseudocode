/*
 * XREFs of ??1?$CAutoHandle@PEAUHBITMAP__@@@@QEAA@XZ @ 0x1801EC364
 * Callers:
 *     _ImageList_LoadMirroredResImage_::_1_::dtor$0 @ 0x1805D58EA (_ImageList_LoadMirroredResImage_--_1_--dtor$0.c)
 *     _ImageList_LoadResImage_::_1_::dtor$0 @ 0x1805D6813 (_ImageList_LoadResImage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAutoHandle<HBITMAP__ *>::~CAutoHandle<HBITMAP__ *>(void **a1)
{
  return CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(a1);
}
