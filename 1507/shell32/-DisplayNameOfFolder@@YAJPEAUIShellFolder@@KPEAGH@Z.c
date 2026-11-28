/*
 * XREFs of ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18042376C
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180423AD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x180424710 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180424D78 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180425D44 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_IsFromSameBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180426E1C (-_IsFromSameBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180426F8C (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     ?_IsSlowTarget@CFSDropTarget@@AEAAHXZ @ 0x1804270A4 (-_IsSlowTarget@CFSDropTarget@@AEAAHXZ.c)
 * Callees:
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall DisplayNameOfFolder(IUnknown *a1, unsigned int a2, unsigned __int16 *a3)
{
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = SHGetNameAndFlagsW(ppidl, a2, a3, 0x104u, 0LL);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
