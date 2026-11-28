/*
 * XREFs of ImageList_Create @ 0x1800C1724
 * Callers:
 *     CreateBitmapFromIcon @ 0x1800B4D20 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C4E00 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_1804DA2C0;
  if ( qword_1804DA2C0 == -1 )
  {
    GetProcFromComCtl32(&qword_1804DA2C0, "ImageList_Create");
    result = (HIMAGELIST)qword_1804DA2C0;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))result)(
                         (unsigned int)cx,
                         (unsigned int)cy,
                         33LL);
  return result;
}
