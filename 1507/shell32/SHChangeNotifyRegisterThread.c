/*
 * XREFs of SHChangeNotifyRegisterThread @ 0x1800BBC80
 * Callers:
 *     SHDesktopMessageLoop @ 0x180132B80 (SHDesktopMessageLoop.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801FFEB8 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     SHBrowseForFolderA @ 0x18025DAD0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18025DCC0 (SHBrowseForFolderW.c)
 *     ?ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z @ 0x18029AAC4 (-ExecutePropSheet@@YAXPEAUIDataObject@@PEBGAEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z @ 0x1800C5168 (-GetProxy@CChangeRouterProxy@@SAJHPEAPEAV1@@Z.c)
 *     ?RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z @ 0x1800C52D0 (-RegisterThread@CChangeRouterProxy@@QEAAXW4SCNRT_STATUS@@@Z.c)
 *     ?Release@CChangeRouterProxy@@QEAAKXZ @ 0x1800C5590 (-Release@CChangeRouterProxy@@QEAAKXZ.c)
 */

void __stdcall SHChangeNotifyRegisterThread(SCNRT_STATUS status)
{
  CChangeRouterProxy *v2; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)CChangeRouterProxy::GetProxy(status == SCNRT_ENABLE, &v2) >= 0 )
  {
    CChangeRouterProxy::RegisterThread(v2, status);
    CChangeRouterProxy::Release(v2);
  }
}
