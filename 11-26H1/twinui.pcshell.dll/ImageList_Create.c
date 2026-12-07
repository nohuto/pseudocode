/*
 * XREFs of ImageList_Create
 * Callers:
 *     ?GetIconFromBitmap@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAPEAUHICON__@@PEAUHBITMAP__@@@Z
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_18092B650;
  if ( qword_18092B650 == -1 )
  {
    GetProcFromComCtl32(&qword_18092B650, "ImageList_Create");
    result = (HIMAGELIST)qword_18092B650;
  }
  if ( result )
  {
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         flags);
  }
  return result;
}
