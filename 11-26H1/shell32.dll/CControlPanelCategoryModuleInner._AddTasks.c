/*
 * XREFs of ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z
 * Callees:
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     McTemplateU0j_EtwEventWriteTransfer
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddTasks(
        CControlPanelCategoryModuleInner *this,
        HDSA *a2,
        struct DirectUI::Element *a3)
{
  HDSA v3; // rax
  int Element; // edi
  int v8; // ebx
  int v9; // eax
  int v10; // r15d
  bool v11; // di
  _BYTE *ItemPtr; // rax
  __int64 v13; // rsi
  const wchar_t *v14; // rdx
  const wchar_t *v15; // rax
  __int64 v16; // rcx
  unsigned __int16 v17; // ax
  __int64 Descendent; // rax
  __int64 v19; // rdx
  __int64 v20; // rbp
  unsigned __int16 v21; // ax
  __int64 v22; // rax
  __int64 v23; // rcx
  bool v24; // zf
  __int64 v26; // [rsp+30h] [rbp-48h] BYREF

  v3 = *a2;
  Element = 0;
  if ( *a2 )
  {
    LODWORD(v3) = *(_DWORD *)v3;
  }
  if ( !*((_BYTE *)this + 297) && (v8 = 5, (int)v3 > 5) || (v8 = (int)v3, (int)v3 > 0) )
  {
    v9 = 0;
    do
    {
      if ( Element < 0 )
      {
        return (unsigned int)Element;
      }
      v10 = v9 + 1;
      v11 = v9 + 1 < v8 && !*((_BYTE *)this + 352) && !*((_BYTE *)this + 297);
      ItemPtr = DSA_GetItemPtr(*a2, v9);
      v13 = (__int64)ItemPtr;
      if ( ItemPtr )
      {
        if ( ItemPtr[65] )
        {
          v14 = L"ElevationTaskWithSeparator";
          v15 = L"ElevationTask";
        }
        else
        {
          v14 = L"TaskWithSeparator";
          v15 = L"Task";
        }
        v16 = *((_QWORD *)this + 39);
        v26 = 0LL;
        if ( !v11 )
        {
          v14 = v15;
        }
        Element = DirectUI::DUIXmlParser::CreateElement(v16, (__int64)v14, 0LL, (__int64)a3, 0LL, (__int64)&v26);
        if ( Element < 0 )
        {
          goto LABEL_35;
        }
        v17 = StrToID((__int64)L"tasklink");
        Descendent = DirectUI::Element::FindDescendent(v26, v17);
        v20 = Descendent;
        if ( !Descendent )
        {
LABEL_31:
          Element = -2147467259;
LABEL_32:
          if ( v26 )
          {
            LOBYTE(v19) = 1;
            DirectUI::Element::Destroy(v26, v19);
          }
          goto LABEL_35;
        }
        *(_DWORD *)(Descendent + 216) = 3;
        if ( *((_BYTE *)this + 352) )
        {
          DirectUI::Element::SetClass(Descendent, (__int64)L"homepagetasklink");
        }
        Element = DirectUI::Element::SetContentString(v20, *(_QWORD *)(v13 + 32));
        if ( Element < 0 )
        {
          goto LABEL_32;
        }
        if ( *(_BYTE *)(v13 + 65) )
        {
          v21 = StrToID((__int64)L"ElevationIcon");
          v22 = DirectUI::Element::FindDescendent(v26, v21);
          if ( !v22 )
          {
            goto LABEL_31;
          }
          *(_DWORD *)(v22 + 216) = 3;
          CControlPanelTasks::_CopyTask(
            (const struct CONTROLPANELTASK *)v13,
            0LL,
            (struct CONTROLPANELTASK *)(v22 + 240));
        }
        CControlPanelTasks::_CopyTask((const struct CONTROLPANELTASK *)v13, 0LL, (struct CONTROLPANELTASK *)(v20 + 240));
        Element = DirectUI::Element::Add((__int64)a3, v26);
        if ( Element < 0 )
        {
          goto LABEL_32;
        }
        v24 = *((_BYTE *)this + 297) == 0;
        v26 = 0LL;
        if ( !v24 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0j_EtwEventWriteTransfer(v23, &Shell32_ControlPanel_SearchResults_Task, v13);
          goto LABEL_32;
        }
      }
      else
      {
        Element = -2147418113;
      }
LABEL_35:
      v9 = v10;
    }
    while ( v10 < v8 );
  }
  return (unsigned int)Element;
}
