/*
 * XREFs of ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180108A90
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x18010993C (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DPA_Search @ 0x1800A83A0 (DPA_Search.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x180108CD0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z @ 0x180109CCC (-CPL_MoveToNextElement@@YAJPEAUIXmlReader@@PEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

int __fastcall CControlPanelTasks::_LoadTasksFromXml(CControlPanelTasks *this, struct IXmlReader *a2, HDPA *a3)
{
  int result; // eax
  int Element; // ebx
  int v8; // eax
  int v9; // eax
  LPARAM lParam; // [rsp+30h] [rbp-58h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-50h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-48h] BYREF
  int v13; // [rsp+48h] [rbp-40h] BYREF

  result = CPL_MoveToNextElement(a2, L"applications");
  if ( result >= 0 )
  {
    result = CPL_MoveToNextElement(a2, L"application");
    if ( !result )
    {
      do
      {
        if ( !((unsigned int (__fastcall *)(struct IXmlReader *))a2->lpVtbl->MoveToFirstAttribute)(a2)
          && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(a2, &lpString1, 0LL) >= 0
          && lpString1
          && CompareStringOrdinal(lpString1, -1, L"id", -1, 1) == 2
          && ((int (__fastcall *)(struct IXmlReader *, LPARAM *, _QWORD))a2->lpVtbl->GetValue)(a2, &lParam, 0LL) >= 0
          && lParam
          && DPA_Search(*a3, 0LL, 0, CTaskXmlFile::FindApplet, lParam, 0) != -1 )
        {
          CControlPanelTasks::_LoadAppletTasksFromXml(this, a2, (const unsigned __int16 *)lParam);
        }
        Element = CPL_MoveToNextElement(a2, L"application");
        while ( Element < 0 )
        {
          v8 = 0;
          v13 = 0;
          while ( v8 != 1 && v8 != 15 )
          {
            v9 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->Read)(a2, &v13);
            Element = v9;
            if ( v9 < 0 )
            {
              Element = 1;
              goto LABEL_22;
            }
            if ( v9 )
              goto LABEL_22;
            v8 = v13;
          }
          Element = -2147467259;
          if ( v8 == 1
            && ((int (__fastcall *)(struct IXmlReader *, LPCWCH *, _QWORD))a2->lpVtbl->GetLocalName)(
                 a2,
                 &lpString2,
                 0LL) >= 0
            && CompareStringOrdinal(L"application", -1, lpString2, -1, 1) == 2 )
          {
            Element = 0;
          }
LABEL_22:
          ;
        }
      }
      while ( !Element );
      return Element;
    }
  }
  return result;
}
