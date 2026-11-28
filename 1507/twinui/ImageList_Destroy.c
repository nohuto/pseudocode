/*
 * XREFs of ImageList_Destroy @ 0x18012CBF8
 * Callers:
 *     CreateBitmapFromIcon @ 0x18012CA14 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  CTileHost *v1; // rbx

  v1 = qword_18072DE10;
  if ( qword_18072DE10 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18072DE10, "ImageList_Destroy");
    v1 = qword_18072DE10;
  }
  if ( v1 )
    return ((__int64 (__fastcall *)(HIMAGELIST))v1)(himl);
  else
    return 0;
}
