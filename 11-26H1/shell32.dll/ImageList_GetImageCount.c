/*
 * XREFs of ImageList_GetImageCount
 * Callers:
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?HasVisibleContent@CIconListControl@@UEAAJXZ
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DelayLoadCC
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
    {
      ProcAddress = GetProcAddress(v3, "ImageList_GetImageCount");
    }
    else
    {
      ProcAddress = 0LL;
    }
    qword_180724368 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    LODWORD(ProcAddress) = ProcAddress(himl);
  }
  return (int)ProcAddress;
}
