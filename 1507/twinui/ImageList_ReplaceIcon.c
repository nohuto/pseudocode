/*
 * XREFs of ImageList_ReplaceIcon @ 0x18012CCD0
 * Callers:
 *     CreateBitmapFromIcon @ 0x18012CA14 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

int __stdcall ImageList_ReplaceIcon(HIMAGELIST himl, int i, HICON hicon)
{
  CTileHost *v3; // rbx

  v3 = qword_18072DE08;
  if ( qword_18072DE08 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18072DE08, "ImageList_ReplaceIcon");
    v3 = qword_18072DE08;
  }
  if ( v3 )
    return ((__int64 (__fastcall *)(HIMAGELIST, __int64, HICON))v3)(himl, 0xFFFFFFFFLL, hicon);
  else
    return -1;
}
