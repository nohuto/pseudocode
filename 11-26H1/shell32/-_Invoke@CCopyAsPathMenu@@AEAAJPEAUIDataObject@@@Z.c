/*
 * XREFs of ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804E4970
 * Callers:
 *     ?Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804E3560 (-Invoke@CCopyAsPathMenu@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E38C0 (-InvokeCommand@CCopyAsPathMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1800867D0 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180176AD0 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z @ 0x18053A978 (-SetClipboardText@@YAJPEAUHWND__@@PEAX@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu::_Invoke(CCopyAsPathMenu *this, struct IDataObject *a2, __int64 a3)
{
  struct IUnknown *v5; // rcx
  int ParentWindow; // ebx
  HGLOBAL hMem; // [rsp+20h] [rbp-28h] BYREF
  HWND v9; // [rsp+28h] [rbp-20h] BYREF

  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), 0x3024u, a3, (__int64)a2);
  v5 = (struct IUnknown *)*((_QWORD *)this + 1);
  v9 = 0LL;
  ParentWindow = IUnknown_GetParentWindow(v5, &v9);
  if ( ParentWindow >= 0 )
  {
    hMem = 0LL;
    ParentWindow = GetShellItemsAsTextHGLOBAL(a2, 0LL, &hMem);
    if ( ParentWindow >= 0 )
    {
      ParentWindow = SetClipboardText(v9, hMem);
      if ( ParentWindow < 0 )
        GlobalFree(hMem);
    }
  }
  return (unsigned int)ParentWindow;
}
