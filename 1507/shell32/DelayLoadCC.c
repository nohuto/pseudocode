/*
 * XREFs of DelayLoadCC @ 0x18006183C
 * Callers:
 *     SHFusionCreateDialogParam @ 0x18000E280 (SHFusionCreateDialogParam.c)
 *     SHFusionCreateWindow @ 0x18002D010 (SHFusionCreateWindow.c)
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     SHFusionInitializeFromModuleID @ 0x18006190C (SHFusionInitializeFromModuleID.c)
 *     _GetProcFromComCtl32 @ 0x180061F50 (_GetProcFromComCtl32.c)
 *     SHFusionDialogBoxParam @ 0x1801212D0 (SHFusionDialogBoxParam.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x180061708 (SHFusionLoadLibrary.c)
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = SHFusionLoadLibrary(L"comctl32.dll");
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0);
  if ( g_hinstCC )
    return 1;
  return v0;
}
