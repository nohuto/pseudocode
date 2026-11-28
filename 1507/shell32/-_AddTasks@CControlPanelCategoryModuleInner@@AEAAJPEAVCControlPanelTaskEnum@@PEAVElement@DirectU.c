/*
 * XREFs of ?_AddTasks@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelTaskEnum@@PEAVElement@DirectUI@@@Z @ 0x18010CDE8
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x18010C9D0 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z @ 0x18010AC0C (-_CopyTask@CControlPanelTasks@@CAXPEBUCONTROLPANELTASK@@PEBGPEAU2@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_j @ 0x1802A9924 (Template_j.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_AddTasks(
        CControlPanelCategoryModuleInner *this,
        HDSA *a2,
        struct DirectUI::Element *a3)
{
  int v3; // ebx
  int v7; // edi
  int v8; // eax
  int v9; // r15d
  bool v10; // bl
  const unsigned __int16 **ItemPtr; // rax
  const unsigned __int16 **v12; // rsi
  const unsigned __int16 *v13; // rdx
  const wchar_t *v14; // rax
  DirectUI::DUIXmlParser *v15; // rcx
  __int64 v16; // rdx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v19; // rbp
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  struct DirectUI::Element *v25; // [rsp+30h] [rbp-48h] BYREF

  v3 = 0;
  if ( *a2 )
    v7 = *(_DWORD *)*a2;
  else
    v7 = 0;
  if ( !*((_BYTE *)this + 289) && v7 > 5 )
    v7 = 5;
  v8 = 0;
  if ( v7 > 0 )
  {
    do
    {
      if ( v3 < 0 )
        return (unsigned int)v3;
      v9 = v8 + 1;
      v10 = v8 + 1 < v7 && !*((_BYTE *)this + 344) && !*((_BYTE *)this + 289);
      ItemPtr = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(*a2, v8);
      v12 = ItemPtr;
      if ( ItemPtr )
      {
        if ( *((_BYTE *)ItemPtr + 65) )
        {
          v13 = L"ElevationTaskWithSeparator";
          v14 = L"ElevationTask";
        }
        else
        {
          v13 = L"TaskWithSeparator";
          v14 = L"Task";
        }
        v15 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
        if ( !v10 )
          v13 = v14;
        v25 = 0LL;
        v3 = DirectUI::DUIXmlParser::CreateElement(v15, v13, 0LL, a3, 0LL, &v25);
        if ( v3 < 0 )
          goto LABEL_25;
        v17 = StrToID(L"tasklink", v16);
        Descendent = DirectUI::Element::FindDescendent(v25, v17);
        v19 = Descendent;
        if ( !Descendent )
        {
          v3 = -2147467259;
LABEL_37:
          if ( v25 )
            DirectUI::Element::Destroy(v25, 1);
          goto LABEL_25;
        }
        *((_DWORD *)Descendent + 52) = 3;
        if ( *((_BYTE *)this + 344) )
          DirectUI::Element::SetClass(Descendent, L"homepagetasklink");
        v3 = DirectUI::Element::SetContentString(v19, v12[4]);
        if ( v3 < 0 )
          goto LABEL_37;
        if ( *((_BYTE *)v12 + 65) )
        {
          v23 = StrToID(L"ElevationIcon", v20);
          v24 = DirectUI::Element::FindDescendent(v25, v23);
          if ( v24 )
          {
            *((_DWORD *)v24 + 52) = 3;
            CControlPanelTasks::_CopyTask(
              (const struct CONTROLPANELTASK *)v12,
              0LL,
              (struct DirectUI::Element *)((char *)v24 + 232));
          }
          else
          {
            v3 = -2147467259;
          }
        }
        if ( v3 < 0 )
          goto LABEL_37;
        CControlPanelTasks::_CopyTask(
          (const struct CONTROLPANELTASK *)v12,
          0LL,
          (struct DirectUI::Element *)((char *)v19 + 232));
        v3 = DirectUI::Element::Add(a3, v25);
        if ( v3 < 0 )
          goto LABEL_37;
        v25 = 0LL;
        if ( *((_BYTE *)this + 289) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          Template_j(v21, &Shell32_ControlPanel_SearchResults_Task, v12);
          goto LABEL_37;
        }
      }
      else
      {
        v3 = -2147418113;
      }
LABEL_25:
      v8 = v9;
    }
    while ( v9 < v7 );
  }
  return (unsigned int)v3;
}
