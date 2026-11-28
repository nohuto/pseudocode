/*
 * XREFs of ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x1801CCE10
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x180027A2C (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     McTemplateU0j_EtwEventWriteTransfer @ 0x1801D1C3C (McTemplateU0j_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x18048275C (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddTasks(
        CControlPanelCategoryModuleInner *this,
        HDSA *a2,
        struct DirectUI::Element *a3)
{
  HDSA v3; // rax
  int v4; // edi
  int v8; // ebx
  int v9; // eax
  int v10; // r15d
  bool v11; // di
  const unsigned __int16 **ItemPtr; // rax
  const unsigned __int16 **v13; // rsi
  const unsigned __int16 *v14; // rdx
  const wchar_t *v15; // rax
  DirectUI::DUIXmlParser *v16; // rcx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v19; // rbp
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  __int64 v22; // rcx
  bool v23; // zf
  struct DirectUI::Element *v25; // [rsp+30h] [rbp-48h] BYREF

  v3 = *a2;
  v4 = 0;
  if ( *a2 )
    LODWORD(v3) = *(_DWORD *)v3;
  if ( !*((_BYTE *)this + 297) && (v8 = 5, (int)v3 > 5) || (v8 = (int)v3, (int)v3 > 0) )
  {
    v9 = 0;
    do
    {
      if ( v4 < 0 )
        return (unsigned int)v4;
      v10 = v9 + 1;
      v11 = v9 + 1 < v8 && !*((_BYTE *)this + 352) && !*((_BYTE *)this + 297);
      ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(*a2, v9);
      v13 = ItemPtr;
      if ( ItemPtr )
      {
        if ( *((_BYTE *)ItemPtr + 65) )
        {
          v14 = L"ElevationTaskWithSeparator";
          v15 = L"ElevationTask";
        }
        else
        {
          v14 = L"TaskWithSeparator";
          v15 = L"Task";
        }
        v16 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
        v25 = 0LL;
        if ( !v11 )
          v14 = v15;
        v4 = DirectUI::DUIXmlParser::CreateElement(v16, v14, 0LL, a3, 0LL, &v25);
        if ( v4 < 0 )
          goto LABEL_35;
        v17 = StrToID(L"tasklink");
        Descendent = DirectUI::Element::FindDescendent(v25, v17);
        v19 = Descendent;
        if ( !Descendent )
        {
LABEL_31:
          v4 = -2147467259;
LABEL_32:
          if ( v25 )
            DirectUI::Element::Destroy(v25, 1);
          goto LABEL_35;
        }
        *((_DWORD *)Descendent + 54) = 3;
        if ( *((_BYTE *)this + 352) )
          DirectUI::Element::SetClass(Descendent, L"homepagetasklink");
        v4 = DirectUI::Element::SetContentString(v19, v13[4]);
        if ( v4 < 0 )
          goto LABEL_32;
        if ( *((_BYTE *)v13 + 65) )
        {
          v20 = StrToID(L"ElevationIcon");
          v21 = DirectUI::Element::FindDescendent(v25, v20);
          if ( !v21 )
            goto LABEL_31;
          *((_DWORD *)v21 + 54) = 3;
          CControlPanelTasks::_CopyTask(
            (const struct CONTROLPANELTASK *)v13,
            0LL,
            (struct DirectUI::Element *)((char *)v21 + 240));
        }
        CControlPanelTasks::_CopyTask(
          (const struct CONTROLPANELTASK *)v13,
          0LL,
          (struct DirectUI::Element *)((char *)v19 + 240));
        v4 = DirectUI::Element::Add(a3, v25);
        if ( v4 < 0 )
          goto LABEL_32;
        v23 = *((_BYTE *)this + 297) == 0;
        v25 = 0LL;
        if ( !v23 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0j_EtwEventWriteTransfer(v22, &Shell32_ControlPanel_SearchResults_Task, v13);
          goto LABEL_32;
        }
      }
      else
      {
        v4 = -2147418113;
      }
LABEL_35:
      v9 = v10;
    }
    while ( v10 < v8 );
  }
  return (unsigned int)v4;
}
