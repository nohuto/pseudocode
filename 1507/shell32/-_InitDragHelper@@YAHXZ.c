/*
 * XREFs of ?_InitDragHelper@@YAHXZ @ 0x18012844C
 * Callers:
 *     CDragDropHelper_CreateInstance @ 0x180128400 (CDragDropHelper_CreateInstance.c)
 *     DAD_DragEnterEx2 @ 0x180233900 (DAD_DragEnterEx2.c)
 *     SHDoDragDrop @ 0x180233B20 (SHDoDragDrop.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     FileIconInit @ 0x1800C2320 (FileIconInit.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x1800C28E8 (-_IsSHILInited@@YAHXZ.c)
 */

__int64 _InitDragHelper(void)
{
  unsigned int v0; // ebx
  CDragDropHelper *v2; // rax

  v0 = 0;
  if ( !(unsigned int)_IsSHILInited() )
    FileIconInit(1);
  if ( g_pdiDragImages )
    return 1;
  v2 = (CDragDropHelper *)DirectUI::HAllocAndZero((DirectUI *)0x520);
  if ( v2 )
  {
    *((_QWORD *)v2 + 7) = 0LL;
    *(_QWORD *)v2 = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
    *((_QWORD *)v2 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
    *((_QWORD *)v2 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 20) = 0LL;
    g_pdiDragImages = v2;
  }
  else
  {
    v2 = 0LL;
    g_pdiDragImages = 0LL;
  }
  if ( v2 )
    return 1;
  return v0;
}
