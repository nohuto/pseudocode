/*
 * XREFs of ?_InitDragHelper@@YAHXZ @ 0x1802357C0
 * Callers:
 *     CDragDropHelper_CreateInstance @ 0x1801DFE30 (CDragDropHelper_CreateInstance.c)
 *     DAD_DragEnterEx2 @ 0x1802F6140 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x1802F6350 (SHDoDragDrop.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CDragDropHelper@@QEAA@XZ @ 0x180235824 (--0CDragDropHelper@@QEAA@XZ.c)
 */

__int64 _InitDragHelper(void)
{
  CDragDropHelper *v0; // rax

  FileIconInitIfNeeded();
  if ( g_pdiDragImages )
    return 1LL;
  v0 = (CDragDropHelper *)operator new(0x520uLL);
  if ( v0 )
  {
    g_pdiDragImages = CDragDropHelper::CDragDropHelper(v0);
    if ( g_pdiDragImages )
      return 1LL;
  }
  else
  {
    g_pdiDragImages = 0LL;
  }
  return 0LL;
}
