/*
 * XREFs of ImageList_Destroy @ 0x1801147B0
 * Callers:
 *     CreateBitmapFromIcon @ 0x1800B4D20 (CreateBitmapFromIcon.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C4E00 (_GetProcFromComCtl32.c)
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1804DA2B8;
  if ( qword_1804DA2B8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1804DA2B8, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1804DA2B8;
  }
  if ( v1 )
    LODWORD(v1) = v1(himl);
  return (int)v1;
}
