/*
 * XREFs of ?_InitDragHelper@@YAHXZ
 * Callers:
 *     CDragDropHelper_CreateInstance
 *     DAD_DragEnterEx2
 *     SHDoDragDrop
 * Callees:
 *     ??0CDragDropHelper@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

__int64 _InitDragHelper(void)
{
  CDragDropHelper *v0; // rax

  FileIconInitIfNeeded();
  if ( g_pdiDragImages )
  {
    return 1LL;
  }
  v0 = (CDragDropHelper *)operator new(0x520uLL);
  if ( v0 )
  {
    g_pdiDragImages = CDragDropHelper::CDragDropHelper(v0);
    if ( g_pdiDragImages )
    {
      return 1LL;
    }
  }
  else
  {
    g_pdiDragImages = 0LL;
  }
  return 0LL;
}
