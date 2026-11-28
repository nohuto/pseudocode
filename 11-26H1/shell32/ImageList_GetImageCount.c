/*
 * XREFs of ImageList_GetImageCount @ 0x1800796E8
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180077F2C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ @ 0x1800796B0 (-HasVisibleContent@CIconListControl@@UEAAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804F8C54 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 */

int __stdcall ImageList_GetImageCount(HIMAGELIST himl)
{
  FARPROC ProcAddress; // rax
  HMODULE v3; // rcx

  ProcAddress = (FARPROC)qword_180724368;
  if ( qword_180724368 == -1 )
  {
    v3 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v3 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v3, "ImageList_GetImageCount");
    else
      ProcAddress = 0LL;
    qword_180724368 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
    LODWORD(ProcAddress) = ((__int64 (__fastcall *)(HIMAGELIST))ProcAddress)(himl);
  return (int)ProcAddress;
}
