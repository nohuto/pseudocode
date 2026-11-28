/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800C4E00
 * Callers:
 *     ImageList_ReplaceIcon @ 0x1800BF65C (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x1800C1724 (ImageList_Create.c)
 *     HIMAGELIST_QueryInterface @ 0x180114748 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Destroy @ 0x1801147B0 (ImageList_Destroy.c)
 *     LoadIconWithScaleDown @ 0x180114800 (LoadIconWithScaleDown.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180229390 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180379510 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1801146E8 (DelayLoadCC.c)
 */

FARPROC __fastcall GetProcFromComCtl32(FARPROC *a1, const CHAR *a2)
{
  FARPROC v3; // rbx
  HMODULE v4; // rcx
  FARPROC result; // rax

  v3 = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (result = (FARPROC)DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    v3 = result;
  }
  *a1 = v3;
  return result;
}
