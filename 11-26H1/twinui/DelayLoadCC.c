/*
 * XREFs of DelayLoadCC @ 0x1801146E8
 * Callers:
 *     _GetProcFromComCtl32 @ 0x1800C4E00 (_GetProcFromComCtl32.c)
 *     SHFusionInitializeFromModuleID @ 0x180114568 (SHFusionInitializeFromModuleID.c)
 * Callees:
 *     SHFusionLoadLibrary @ 0x180114688 (SHFusionLoadLibrary.c)
 */

__int64 DelayLoadCC()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_hinstCC )
    return 1;
  g_hinstCC = SHFusionLoadLibrary();
  if ( g_hinstCC )
    return 1;
  g_hinstCC = LoadLibraryExW(L"comctl32.dll", 0LL, 0x4000u);
  if ( g_hinstCC )
    return 1;
  return v0;
}
