/*
 * XREFs of ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1804829C0
 * Callers:
 *     ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x180482324 (-EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ.c)
 * Callees:
 *     ?_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV?$CDSA@UTASKWITHOVERRIDE@@@@H@Z @ 0x18012B034 (-_LoadCategoryTasks@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBGQEAV-$CDSA@UTASKWITHOVERRIDE@@@.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x18012BA64 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z @ 0x180371BCC (-CPL_LoadXMLFromResource@@YAJPEAUHINSTANCE__@@IPEAPEAUIXmlReader@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadHomePageTasks(CControlPanelTasks *this)
{
  int Element; // ebx
  CControlPanelTasks *v3; // rcx
  struct IXmlReader *v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  Element = CPL_LoadXMLFromResource(g_hinst, 0x14u, &v5);
  if ( Element >= 0 )
  {
    Element = CPL_MoveToNextElement(v5, L"categories");
    if ( Element >= 0 )
    {
      if ( (unsigned int)CPL_MoveToNextElement(v5, L"category") )
        Element = -2147467259;
      else
        Element = CControlPanelTasks::_LoadCategoryTasks(v3, v5, L"categories", (_QWORD *)this + 1);
    }
    ((void (__fastcall *)(struct IXmlReader *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)Element;
}
