/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x18012AD9C
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180195920 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_Search @ 0x1800978CC (DPA_Search.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x18012BA64 (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x18012BB4C (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CControlPanelTasks::_LoadTasksFromXml(CControlPanelTasks *this, struct IXmlReader *a2, HDPA *a3)
{
  int Element; // ebx
  struct IXmlReaderVtbl *lpVtbl; // rax
  struct IXmlReaderVtbl *v8; // rax
  int v9; // eax
  bool v10; // sf
  int v11; // eax
  struct IXmlReaderVtbl *v12; // rax
  struct IXmlReaderVtbl *v14; // rax
  LPARAM lParam; // [rsp+30h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-18h] BYREF

  Element = CPL_MoveToNextElement(a2, L"applications");
  if ( Element >= 0 )
  {
    Element = CPL_MoveToNextElement(a2, L"application");
    while ( !Element )
    {
      if ( !((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->MoveToFirstAttribute)(a2) )
      {
        lpVtbl = a2->lpVtbl;
        lpString1 = 0LL;
        if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0 )
        {
          if ( lpString1 )
          {
            if ( CompareStringOrdinal(lpString1, -1, L"id", -1, 1) == 2 )
            {
              v8 = a2->lpVtbl;
              lParam = 0LL;
              if ( ((int (__fastcall *)(struct IXmlReader *, LPARAM *, _QWORD))v8->GetValue)(a2, &lParam, 0LL) >= 0
                && lParam
                && DPA_Search(*a3, 0LL, 0, CTaskXmlFile::FindApplet, lParam, 0) != -1 )
              {
                CControlPanelTasks::_LoadAppletTasksFromXml(this, a2, (const unsigned __int16 *)lParam);
              }
            }
          }
        }
      }
      Element = 0;
      v9 = 0;
      LODWORD(lParam) = 0;
      do
      {
        if ( v9 == 1 )
          goto LABEL_28;
        if ( v9 == 15 )
          break;
        Element = ((__int64 (__fastcall *)(struct IXmlReader *, LPARAM *))a2->lpVtbl->Read)(a2, &lParam);
        if ( Element < 0 )
        {
LABEL_31:
          Element = 1;
          goto LABEL_26;
        }
        v9 = lParam;
      }
      while ( !Element );
      v10 = Element < 0;
      if ( Element )
      {
LABEL_25:
        if ( v10 )
          goto LABEL_15;
      }
      else
      {
        if ( v9 == 1 )
        {
LABEL_28:
          v14 = a2->lpVtbl;
          lpString1 = 0LL;
          if ( ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v14->GetLocalName)(a2, &lpString1, 0LL) < 0
            || CompareStringOrdinal(L"application", -1, lpString1, -1, 1) != 2 )
          {
            goto LABEL_15;
          }
        }
        else
        {
LABEL_15:
          Element = 0;
          v11 = 0;
          LODWORD(lParam) = 0;
          while ( v11 != 1 )
          {
            if ( v11 != 15 )
            {
              Element = ((__int64 (__fastcall *)(struct IXmlReader *, LPARAM *))a2->lpVtbl->Read)(a2, &lParam);
              if ( Element < 0 )
                goto LABEL_31;
              v11 = lParam;
              if ( !Element )
                continue;
            }
            v10 = Element < 0;
            if ( Element )
              goto LABEL_25;
            break;
          }
          Element = -2147467259;
          if ( v11 != 1
            || (v12 = a2->lpVtbl,
                lpString1 = 0LL,
                ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))v12->GetLocalName)(a2, &lpString1, 0LL) < 0)
            || CompareStringOrdinal(L"application", -1, lpString1, -1, 1) != 2 )
          {
            v10 = 1;
            goto LABEL_25;
          }
        }
        Element = 0;
      }
LABEL_26:
      ;
    }
  }
  return (unsigned int)Element;
}
