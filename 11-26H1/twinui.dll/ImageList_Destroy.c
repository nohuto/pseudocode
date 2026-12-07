/*
 * XREFs of ImageList_Destroy
 * Callers:
 *     CreateBitmapFromIcon
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

BOOL __stdcall ImageList_Destroy(HIMAGELIST himl)
{
  __int64 (__fastcall *v1)(HIMAGELIST); // rax

  v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1804DA2B8;
  if ( qword_1804DA2B8 == -1 )
  {
    GetProcFromComCtl32(&qword_1804DA2B8, "ImageList_Destroy");
    v1 = (__int64 (__fastcall *)(HIMAGELIST))qword_1804DA2B8;
  }
  if ( v1 )
  {
    LODWORD(v1) = v1(himl);
  }
  return (int)v1;
}
