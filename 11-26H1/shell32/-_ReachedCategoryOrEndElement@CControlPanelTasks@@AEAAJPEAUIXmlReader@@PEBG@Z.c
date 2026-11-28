/*
 * XREFs of ?_ReachedCategoryOrEndElement@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012B0E8
 * Callers:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x18012B034 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012BB4C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 * Callees:
 *     ?_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z @ 0x180180258 (-_ReachedEndElement@CControlPanelTasks@@AEAA_NPEAUIXmlReader@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelTasks::_ReachedCategoryOrEndElement(
        CControlPanelTasks *this,
        struct IXmlReader *a2,
        const unsigned __int16 *a3)
{
  struct IXmlReaderVtbl *lpVtbl; // rax
  unsigned int v6; // ebx
  CControlPanelTasks *v7; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF

  lpVtbl = a2->lpVtbl;
  lpString1 = 0LL;
  v6 = -2147467259;
  if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) == 2 )
    {
      return 0;
    }
    else if ( CControlPanelTasks::_ReachedEndElement(v7, a2) && CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return v6;
}
