/*
 * XREFs of ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804A517C
 * Callers:
 *     ?Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804A4050 (-Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804A4370 (-InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     IUnknown_GetParentWindow @ 0x1800C4B60 (IUnknown_GetParentWindow.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x18020BEF4 (GetShellItemsAsTextHGLOBAL.c)
 *     ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z @ 0x1804E9174 (-SetClipboardText@@YAJPEAUHWND__@@PEAX@Z.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x1804FC258 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 */

__int64 __fastcall CCopyAsPathMenu::_Invoke(CCopyAsPathMenu *this, struct IDataObject *a2)
{
  int ParentWindow; // ebx
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  HWND v7; // [rsp+28h] [rbp-20h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), 12324LL);
  ParentWindow = IUnknown_GetParentWindow(*((IUnknown **)this + 1), &v7);
  if ( ParentWindow >= 0 )
  {
    ParentWindow = GetShellItemsAsTextHGLOBAL((__int64)a2, 0, (unsigned __int16 **)&hMem);
    if ( ParentWindow >= 0 )
    {
      ParentWindow = SetClipboardText(v7, hMem);
      if ( ParentWindow < 0 )
        GlobalFree(hMem);
    }
  }
  return (unsigned int)ParentWindow;
}
