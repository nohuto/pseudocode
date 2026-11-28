/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800F1EC4
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x18007D580 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ImageList_Destroy @ 0x18012CBF8 (ImageList_Destroy.c)
 *     HIMAGELIST_QueryInterface @ 0x18012CC58 (HIMAGELIST_QueryInterface.c)
 *     ImageList_ReplaceIcon @ 0x18012CCD0 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x18012CD44 (ImageList_Create.c)
 *     DefSubclassProc @ 0x1801C00B8 (DefSubclassProc.c)
 *     LoadIconWithScaleDown @ 0x1801C0144 (LoadIconWithScaleDown.c)
 *     PremultiplyAlphaChannel @ 0x1801C01DC (PremultiplyAlphaChannel.c)
 *     RemoveWindowSubclass @ 0x1801C0238 (RemoveWindowSubclass.c)
 *     SetWindowSubclass @ 0x1801C02B4 (SetWindowSubclass.c)
 *     CreateIconFromBitmap @ 0x180518BBC (CreateIconFromBitmap.c)
 * Callees:
 *     DelayLoadCC @ 0x1800F1F14 (DelayLoadCC.c)
 */

FARPROC __fastcall GetProcFromComCtl32(FARPROC *a1, const CHAR *a2)
{
  HMODULE v4; // rcx
  FARPROC result; // rax

  v4 = g_hinstCC;
  if ( g_hinstCC || (result = (FARPROC)DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
  {
    result = GetProcAddress(v4, a2);
    *a1 = result;
  }
  else
  {
    *a1 = 0LL;
  }
  return result;
}
