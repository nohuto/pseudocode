/*
 * XREFs of ImageList_Create @ 0x18012CD44
 * Callers:
 *     CreateBitmapFromIcon @ 0x18012CA14 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HIMAGELIST __stdcall ImageList_Create(int cx, int cy, UINT flags, int cInitial, int cGrow)
{
  CTileHost *v5; // rbx

  v5 = qword_18072DE18;
  if ( qword_18072DE18 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18072DE18, "ImageList_Create");
    v5 = qword_18072DE18;
  }
  if ( v5 )
    return (HIMAGELIST)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))v5)((unsigned int)cx, (unsigned int)cy, 33LL);
  else
    return 0LL;
}
