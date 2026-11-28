/*
 * XREFs of ??_GSolidBrush@Gdiplus@@UEAAPEAXI@Z @ 0x18035E6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180069620 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

WCHAR *__fastcall Gdiplus::SolidBrush::`scalar deleting destructor'(WCHAR *pObjectName, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  *(_QWORD *)pObjectName = &Gdiplus::SolidBrush::`vftable';
  GdipDeleteBrush(*((_QWORD *)pObjectName + 1));
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(pObjectName, 0x18u, v4, v5);
    else
      GdipFree(pObjectName);
  }
  return pObjectName;
}
