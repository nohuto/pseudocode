/*
 * XREFs of ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DEFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800B74BC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@4@PEBGPEAX@Z4@Z @ 0x1800B74FC (-DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAPEAVDU.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18010D068 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z @ 0x18012A920 (-CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A2488 (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1802A274C (-CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x1803873F4 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z @ 0x180387528 (-ControlPanelLinkClickedSQM@@YAXKKK@Z.c)
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x18038CBEC (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x1803DEA34 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DF99C (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DFB40 (-_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x1803DFBE4 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z @ 0x1803DFDC4 (-_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z.c)
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1803DFE70 (-_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DFEF0 (-_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z @ 0x1803E0000 (-_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtag.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x18040BBA4 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804E7610 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x1804E76F8 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnEvent(
        CControlPanelCategoryModuleInner *this,
        DirectUI::Element **a2)
{
  unsigned int v2; // r13d
  unsigned __int16 ID; // bx
  __int64 v6; // rdx
  bool IsRTL; // al
  unsigned int v8; // ecx
  struct DirectUI::IClassInfo *v9; // rdi
  DirectUI::Element *v10; // rbx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  CControlPanelCategoryModuleInner *v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm2
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  CControlPanelCategoryModuleInner *v19; // rcx
  LPITEMIDLIST v20; // rax
  UINT DoubleClickTime; // eax
  unsigned int v22; // eax
  UINT v23; // eax
  unsigned int v24; // r8d
  int v25; // eax
  const struct tagSIZE *Extent; // rax
  struct DirectUI::IClassInfo *v27; // rsi
  DirectUI::Element *v28; // rbx
  __int64 v29; // r9
  DirectUI::DUIXmlParser **v30; // rbx
  enum DEVICE_SCALE_FACTOR v31; // r8d
  DirectUI::DUIXmlParser **v32; // rbx
  LPVOID pv[2]; // [rsp+30h] [rbp-69h] BYREF
  BYTE pbData[16]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v35; // [rsp+50h] [rbp-49h]
  __int128 v36; // [rsp+60h] [rbp-39h]
  unsigned __int16 *v37[2]; // [rsp+70h] [rbp-29h]
  bool v38[16]; // [rsp+80h] [rbp-19h]
  __int128 v39; // [rsp+90h] [rbp-9h]
  BYTE pbHash[8]; // [rsp+A0h] [rbp+7h] BYREF
  unsigned int v41; // [rsp+A8h] [rbp+Fh]
  int v42; // [rsp+ACh] [rbp+13h]

  v2 = 2;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    pv[0] = DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))pv, a2 + 1) )
    {
      if ( DirectUI::Element::GetAccRole(*a2) == 16 )
      {
        if ( !DirectUI::Element::GetKeyWithin(this) )
          CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        goto LABEL_59;
      }
      ID = DirectUI::Element::GetID(*a2);
      if ( ID == (unsigned __int16)StrToID(L"ActionButton", v6) )
      {
        if ( (int)DUI_GetElementScreenBounds(*a2, (LPPOINT)pbHash) >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL(this);
          v8 = *(_DWORD *)pbHash;
          HIDWORD(pv[0]) = v42;
          if ( IsRTL )
            v8 = v41;
          LODWORD(pv[0]) = v8;
          CControlPanelCategoryModuleInner::_OnClickedViewByButton(this, (struct tagPOINT *)pv);
        }
        goto LABEL_59;
      }
      if ( !*a2 )
        goto LABEL_73;
      v9 = CControlPanelLink::Class;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)*a2 + 280LL))(*a2) != v9 )
        goto LABEL_73;
      v10 = *a2;
      if ( *((_DWORD *)a2 + 8) != 1 || *((_BYTE *)this + 392) )
        goto LABEL_73;
      *((_BYTE *)a2 + 16) = 1;
      v11 = *((_DWORD *)v10 + 52);
      *(_DWORD *)pbHash = 0;
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = (CControlPanelCategoryModuleInner *)(unsigned int)(v13 - 1);
          if ( (_DWORD)v14 )
          {
            if ( (_DWORD)v14 == 1 )
              CControlPanelCategoryModuleInner::_SearchHelp(v14, *((const unsigned __int16 **)v10 + 41));
            else
              *((_BYTE *)a2 + 16) = 0;
            goto LABEL_73;
          }
          v15 = *(_OWORD *)((char *)v10 + 248);
          v16 = *(_OWORD *)((char *)v10 + 280);
          *(_OWORD *)pbData = *(_OWORD *)((char *)v10 + 232);
          v17 = *(_OWORD *)((char *)v10 + 264);
          v35 = v15;
          v36 = v17;
          *(_OWORD *)v37 = v16;
          v18 = *(_OWORD *)((char *)v10 + 312);
          *(_OWORD *)v38 = *(_OWORD *)((char *)v10 + 296);
          v39 = v18;
          if ( !(_QWORD)v16 || !*(_WORD *)v16 )
            goto LABEL_73;
          pv[0] = 0LL;
          CTasksFolder::CreateAppletOrTaskPidl(
            0,
            0,
            0LL,
            (const struct CONTROLPANELTASK *)pbData,
            0LL,
            (struct _ITEMID_CHILD **)pv);
          CControlPanelTasks::ExecuteTask(
            *((IUnknown **)this + 26),
            v37[0],
            v38[0],
            (const struct _ITEMID_CHILD *)pv[0]);
          CoTaskMemFree(pv[0]);
          HashData(pbData, 0x10u, pbHash, 4u);
        }
        else
        {
          CControlPanelLink::AdjustAppletPidlForCategoryView(v10);
          if ( CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
                 v19,
                 *((const struct _ITEMIDLIST_ABSOLUTE **)v10 + 27)) )
          {
            CControlPanelCategoryModuleInner::_ExecuteApplet(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v10 + 27));
          }
          else
          {
            v20 = ILClone(*((LPCITEMIDLIST *)v10 + 27));
            *((_QWORD *)this + 50) = v20;
            if ( v20
              && (DoubleClickTime = GetDoubleClickTime(), SetTimer(*((HWND *)this + 48), 0x101uLL, DoubleClickTime, 0LL)) )
            {
              *((_BYTE *)this + 392) = 1;
            }
            else
            {
              CControlPanelCategoryModuleInner::_ExecuteApplet(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v10 + 27));
              CoTaskMemFree(*((LPVOID *)this + 50));
              *((_QWORD *)this + 50) = 0LL;
            }
          }
          CPL_AddToRecentDocsByPidl(*((const struct _ITEMIDLIST_ABSOLUTE **)v10 + 28));
          v2 = 0;
          CPL_GetHashedAppletId(*((const ITEMIDLIST **)v10 + 27), pbHash);
        }
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PerfTrack_ControlPanel_CategoryNavigation_Start);
        CControlPanelCategoryModuleInner::_Navigate(this, *((const struct _ITEMIDLIST_ABSOLUTE **)v10 + 27));
        v2 = 1;
        if ( (int)CPL_GetCategoryOfPage(*((const ITEMIDLIST **)v10 + 27), (enum tagCPCAT *)pv) >= 0 )
        {
          v22 = *(_DWORD *)pbHash;
          if ( LODWORD(pv[0]) != -1 )
            v22 = (unsigned int)pv[0];
          *(_DWORD *)pbHash = v22;
        }
        v23 = GetDoubleClickTime();
        if ( SetTimer(*((HWND *)this + 48), 0x100uLL, v23, 0LL) )
          *((_BYTE *)this + 392) = 1;
      }
      if ( *((_BYTE *)this + 289) )
      {
        v24 = 103;
      }
      else if ( *((_BYTE *)this + 344) )
      {
        v24 = 101;
      }
      else
      {
        v24 = 100;
        if ( !*((_BYTE *)this + 290) )
          v24 = *((_DWORD *)this + 87);
      }
      ControlPanelLinkClickedSQM(v2, *(unsigned int *)pbHash, v24);
    }
    else
    {
      pv[0] = DirectUI::Button::Context;
      if ( operator==((__int64 (__fastcall **)(char *))pv, a2 + 1) )
      {
        v25 = *((_DWORD *)a2 + 10);
        LODWORD(pv[0]) = *((_DWORD *)a2 + 9);
        HIDWORD(pv[0]) = v25;
        if ( SLODWORD(pv[0]) <= 0 )
        {
          pv[0] = (LPVOID)0x500000005LL;
          if ( !*((_BYTE *)this + 290) || DirectUI::Element::GetAccRole(*a2) != 16 )
          {
            Extent = DirectUI::Element::GetExtent(*a2, (struct DirectUI::Value **)pbHash);
            if ( Extent )
              HIDWORD(pv[0]) = Extent->cy / 2;
            if ( *(_QWORD *)pbHash )
              DirectUI::Value::Release(*(DirectUI::Value **)pbHash);
          }
        }
        if ( *a2 )
        {
          if ( (int)DUI_GetMouseEventAbsolutePos(*a2, (const struct tagPOINT *)pv, (struct tagPOINT *)pv) >= 0 )
          {
            v27 = CControlPanelLink::Class;
            if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)*a2 + 280LL))(*a2) == v27 )
            {
              v28 = *a2;
              if ( *((_DWORD *)*a2 + 52) == 2 )
              {
                CControlPanelLink::AdjustAppletPidlForCategoryView(*a2);
                CControlPanelCategoryModuleInner::_ShowAppletContextMenu(
                  this,
                  *((const struct _ITEMIDLIST_ABSOLUTE **)v28 + 27),
                  (struct tagPOINT *)pv);
LABEL_59:
                *((_BYTE *)a2 + 16) = 1;
              }
            }
          }
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4
         && (pv[0] = DirectUI::HWNDElement::ThemeChange, operator==((__int64 (__fastcall **)(char *))pv, a2 + 1)) )
  {
    v30 = (DirectUI::DUIXmlParser **)((char *)this + 304);
    if ( *((_QWORD *)this + 38) )
    {
      DirectUI::DUIXmlParser::Destroy(*v30);
      *v30 = 0LL;
    }
    if ( (int)DUI_CreateParserFromResource(
                g_hinst,
                0x18u,
                (enum DEVICE_SCALE_FACTOR)1,
                v29,
                (struct DirectUI::DUIXmlParser **)this + 38) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v30, this);
      *((_BYTE *)a2 + 16) = 1;
    }
    v32 = (DirectUI::DUIXmlParser **)((char *)this + 312);
    if ( *((_QWORD *)this + 39) )
    {
      DirectUI::DUIXmlParser::Destroy(*v32);
      *v32 = 0LL;
    }
    if ( (int)DUI_CreateParserWithCallbackFromResource(
                g_hinst,
                0x3Cu,
                v31,
                (struct DirectUI::DUIXmlParser **)this + 39,
                (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
                *((void **)this + 26)) >= 0 )
      DirectUI::DUIXmlParser::UpdateSheets(*v32, this);
  }
  else if ( !*((_DWORD *)a2 + 5) && (DirectUI::Element *)AddElementsUID == a2[1] )
  {
    CControlPanelCategoryModuleInner::_AddElements(this);
  }
LABEL_73:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::Element::OnEvent(this, (struct DirectUI::Event *)a2);
}
