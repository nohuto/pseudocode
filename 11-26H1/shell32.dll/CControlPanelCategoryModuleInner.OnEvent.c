/*
 * XREFs of ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CategoryPageNavigation@W4CPLINKTYPE@@AEAY0CH@GAEA_N@ControlPanelNavigationTelemetry@@SAX$$QEAW4CPLINKTYPE@@AEAY0CH@GAEA_N@Z
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_Navigate@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?_SearchHelp@CControlPanelCategoryModuleInner@@AEAAXPEBG@Z
 *     ?_SetFocusToFirstItem@CControlPanelCategoryModuleInner@@AEAAJXZ
 *     ?_ShouldAppletOpenInNewWindow@CControlPanelCategoryModuleInner@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ
 *     ?ControlPanelLinkClickedSQM@@YAXKKK@Z
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CPL_GetCategoryOfPage@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4tagCPCAT@@@Z
 *     ?CPL_GetHashedAppletId@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_16e14cde9ce178792d24a99f06158995_::operator()
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CControlPanelCategoryModuleInner::OnEvent(
        CControlPanelCategoryModuleInner *this,
        struct DirectUI::Event *a2)
{
  int v2; // r15d
  __int16 v5; // bx
  __int16 ID; // ax
  struct DirectUI::Element *v7; // rcx
  char IsRTL; // al
  LONG x; // ecx
  struct DirectUI::IClassInfo *v10; // rbx
  __int64 v11; // r8
  bool v12; // zf
  struct tagPOINT v13; // rdx
  int v14; // ecx
  __int64 v15; // rcx
  int v16; // ecx
  CControlPanelCategoryModuleInner *v17; // rcx
  __int128 v18; // xmm2
  _QWORD *v19; // r8
  _QWORD *v20; // r9
  const unsigned __int16 *v21; // rcx
  CControlPanelCategoryModuleInner *v22; // rcx
  LPITEMIDLIST v23; // rax
  UINT DoubleClickTime; // eax
  UINT v25; // eax
  unsigned int v26; // r8d
  LONG v27; // eax
  __int64 v28; // rcx
  __int64 Extent; // rax
  struct DirectUI::IClassInfo *v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // r9
  __int64 *v33; // rbx
  enum DEVICE_SCALE_FACTOR v34; // r8d
  __int64 *v35; // rbx
  _DWORD v36[4]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v38; // [rsp+60h] [rbp-A0h]
  __int128 v39; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v40[2]; // [rsp+80h] [rbp-80h]
  bool v41[16]; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+A0h] [rbp-60h]
  struct tagPOINT Points[2]; // [rsp+B0h] [rbp-50h] BYREF
  BYTE pbHash[4]; // [rsp+C0h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR pidl; // [rsp+C8h] [rbp-38h] BYREF
  OLECHAR sz[40]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = 2;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    pidl.Ptr = (ULONGLONG)DirectUI::Button::Click;
    if ( operator==((__int64 (__fastcall **)(char *))&pidl, (_QWORD *)a2 + 1) )
    {
      if ( (unsigned int)DirectUI::Element::GetAccRole(*(_QWORD *)a2) == 16 )
      {
        if ( !(unsigned __int8)DirectUI::Element::GetKeyWithin((__int64)this) )
        {
          CControlPanelCategoryModuleInner::_SetFocusToFirstItem(this);
        }
        goto LABEL_66;
      }
      v5 = StrToID((__int64)L"ActionButton");
      ID = DirectUI::Element::GetID(*(_QWORD *)a2);
      v7 = *(struct DirectUI::Element **)a2;
      if ( ID == v5 )
      {
        *(_OWORD *)&Points[0].x = 0LL;
        if ( (int)DUI_GetElementScreenBounds(v7, Points) >= 0 )
        {
          IsRTL = DirectUI::Element::IsRTL((__int64)this);
          x = Points[0].x;
          HIDWORD(pidl.Ptr) = Points[1].y;
          if ( IsRTL )
          {
            x = Points[1].x;
          }
          LODWORD(pidl.Ptr) = x;
          CControlPanelCategoryModuleInner::_OnClickedViewByButton(this, (struct tagPOINT *)&pidl);
        }
        goto LABEL_66;
      }
      if ( !v7 )
      {
        goto LABEL_80;
      }
      v10 = CControlPanelLink::Class;
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v7 + 280LL))(v7) != v10 )
      {
        goto LABEL_80;
      }
      v12 = *((_DWORD *)a2 + 8) == 1;
      v13 = *(struct tagPOINT *)a2;
      Points[0] = *(struct tagPOINT *)a2;
      if ( !v12 || *((_BYTE *)this + 400) )
      {
        goto LABEL_80;
      }
      *((_BYTE *)a2 + 16) = 1;
      *(_DWORD *)pbHash = 0;
      v14 = *(_DWORD *)(*(_QWORD *)&v13 + 216LL);
      if ( !v14 )
      {
LABEL_52:
        *((_BYTE *)a2 + 16) = 0;
        goto LABEL_80;
      }
      v15 = (unsigned int)(v14 - 1);
      if ( (_DWORD)v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = (CControlPanelCategoryModuleInner *)(unsigned int)(v16 - 1);
          if ( (_DWORD)v17 )
          {
            if ( (_DWORD)v17 == 1 )
            {
              CControlPanelCategoryModuleInner::_SearchHelp(v17, *(const unsigned __int16 **)(*(_QWORD *)&v13 + 336LL));
              goto LABEL_80;
            }
            goto LABEL_52;
          }
          rguid = *(GUID *)(*(_QWORD *)&v13 + 240LL);
          v38 = *(_OWORD *)(*(_QWORD *)&v13 + 256LL);
          v39 = *(_OWORD *)(*(_QWORD *)&v13 + 272LL);
          v18 = *(_OWORD *)(*(_QWORD *)&v13 + 288LL);
          *(_OWORD *)v40 = v18;
          *(_OWORD *)v41 = *(_OWORD *)(*(_QWORD *)&v13 + 304LL);
          v42 = *(_OWORD *)(*(_QWORD *)&v13 + 320LL);
          if ( !(_QWORD)v18 || !*(_WORD *)v18 )
          {
            goto LABEL_80;
          }
          pidl.Ptr = 0LL;
          CTasksFolder::CreateAppletOrTaskPidl(
            0,
            0,
            0LL,
            (const struct CONTROLPANELTASK *)&rguid,
            0LL,
            (struct _ITEMID_CHILD **)&pidl);
          StringFromGUID2(&rguid, sz, 39);
          v36[0] = *(_DWORD *)(*(_QWORD *)Points + 216LL);
          ControlPanelNavigationTelemetry::CategoryPageNavigation<enum CPLINKTYPE,unsigned short (&)[39],bool &>(
            v36,
            (__int64)sz,
            (char *)this + 297);
          v19 = &off_1806251C0;
          do
          {
            if ( _((_QWORD *)*v19, &rguid) )
            {
              break;
            }
            v19 += 2;
          }
          while ( v19 != v20 );
          if ( v19 == v20 || (v21 = (const unsigned __int16 *)v19[1]) == 0LL )
          {
            CControlPanelTasks::ExecuteTask(*((IUnknown **)this + 27), v40[0], v41[0], (const ITEMIDLIST *)pidl.Ptr, 0);
          }
          else
          {
            LaunchRedirectedControlPanelEntryPoint(v21);
          }
          ILFree((LPITEMIDLIST)pidl.Ptr);
          HashData((BYTE *)&rguid, 0x10u, pbHash, 4u);
        }
        else
        {
          CControlPanelLink::AdjustAppletPidlForCategoryView(*(CControlPanelLink **)&v13);
          *(_QWORD *)&pidl.Size = this;
          pidl.Ptr = (ULONGLONG)Points;
          lambda_16e14cde9ce178792d24a99f06158995_::operator()(&pidl);
          if ( CControlPanelCategoryModuleInner::_ShouldAppletOpenInNewWindow(
                 v22,
                 *(const ITEMIDLIST **)(*(_QWORD *)Points + 224LL)) )
          {
            CControlPanelCategoryModuleInner::_ExecuteApplet(
              (IUnknown **)this,
              *(ITEMIDLIST **)(*(_QWORD *)Points + 224LL));
          }
          else
          {
            v23 = ILClone(*(LPCITEMIDLIST *)(*(_QWORD *)Points + 224LL));
            *((_QWORD *)this + 51) = v23;
            if ( v23
              && (DoubleClickTime = GetDoubleClickTime(), SetTimer(*((HWND *)this + 49), 0x101uLL, DoubleClickTime, 0LL)) )
            {
              *((_BYTE *)this + 400) = 1;
            }
            else
            {
              CControlPanelCategoryModuleInner::_ExecuteApplet(
                (IUnknown **)this,
                *(ITEMIDLIST **)(*(_QWORD *)Points + 224LL));
              ILFree(*((LPITEMIDLIST *)this + 51));
              *((_QWORD *)this + 51) = 0LL;
            }
          }
          CPL_AddToRecentDocsByPidl(*(const struct _ITEMIDLIST_ABSOLUTE **)(*(_QWORD *)Points + 232LL));
          v2 = 0;
          CPL_GetHashedAppletId(*(const ITEMIDLIST **)(*(_QWORD *)Points + 224LL), pbHash);
        }
      }
      else
      {
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
        {
          McGenEventWrite_EtwEventWriteTransfer(v15, &PerfTrack_ControlPanel_CategoryNavigation_Start, v11, 1u, &pidl);
          v13 = Points[0];
        }
        CControlPanelCategoryModuleInner::_Navigate(
          this,
          *(const struct _ITEMIDLIST_ABSOLUTE **)(*(_QWORD *)&v13 + 224LL));
        v2 = 1;
        v36[0] = 0;
        if ( (int)CPL_GetCategoryOfPage(*(const ITEMIDLIST **)(*(_QWORD *)Points + 224LL), (enum tagCPCAT *)v36) >= 0
          && v36[0] != -1 )
        {
          *(_DWORD *)pbHash = v36[0];
        }
        v25 = GetDoubleClickTime();
        if ( SetTimer(*((HWND *)this + 49), 0x100uLL, v25, 0LL) )
        {
          *((_BYTE *)this + 400) = 1;
        }
      }
      if ( *((_BYTE *)this + 297) )
      {
        v26 = 103;
      }
      else if ( *((_BYTE *)this + 352) )
      {
        v26 = 101;
      }
      else
      {
        v26 = 100;
        if ( !*((_BYTE *)this + 298) )
        {
          v26 = *((_DWORD *)this + 89);
        }
      }
      ControlPanelLinkClickedSQM(v2, *(unsigned int *)pbHash, v26);
    }
    else
    {
      pidl.Ptr = DirectUI::Button::Context;
      if ( operator==((__int64 (__fastcall **)(char *))&pidl, (_QWORD *)a2 + 1) )
      {
        v27 = *((_DWORD *)a2 + 10);
        Points[0].x = *((_DWORD *)a2 + 9);
        Points[0].y = v27;
        if ( Points[0].x <= 0 )
        {
          Points[0].y = 5;
          Points[0].x = 5;
          if ( !*((_BYTE *)this + 298) || (unsigned int)DirectUI::Element::GetAccRole(*(_QWORD *)a2) != 16 )
          {
            v28 = *(_QWORD *)a2;
            pidl.Ptr = 0LL;
            Extent = DirectUI::Element::GetExtent(v28, (__int64)&pidl);
            if ( Extent )
            {
              Points[0].y = *(_DWORD *)(Extent + 4) / 2;
            }
            if ( pidl.Ptr )
            {
              DirectUI::Value::Release(pidl.Ptr);
            }
          }
        }
        if ( *(_QWORD *)a2 )
        {
          if ( (int)DUI_GetMouseEventAbsolutePos(*(struct DirectUI::Element **)a2, Points, Points) >= 0 )
          {
            v30 = CControlPanelLink::Class;
            if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 280LL))(*(_QWORD *)a2) == v30 )
            {
              v31 = *(_QWORD *)a2;
              if ( *(_DWORD *)(*(_QWORD *)a2 + 216LL) == 2 )
              {
                CControlPanelLink::AdjustAppletPidlForCategoryView(*(CControlPanelLink **)a2);
                CControlPanelCategoryModuleInner::_ShowAppletContextMenu(
                  this,
                  *(const ITEMIDLIST **)(v31 + 224),
                  Points);
LABEL_66:
                *((_BYTE *)a2 + 16) = 1;
              }
            }
          }
        }
      }
    }
  }
  else if ( *((_DWORD *)a2 + 5) == 4
         && (pidl.Ptr = (ULONGLONG)DirectUI::HWNDElement::ThemeChange,
             operator==((__int64 (__fastcall **)(char *))&pidl, (_QWORD *)a2 + 1)) )
  {
    v33 = (__int64 *)((char *)this + 312);
    if ( *((_QWORD *)this + 39) )
    {
      DirectUI::DUIXmlParser::Destroy(*v33);
      *v33 = 0LL;
    }
    if ( (int)DUI_CreateParserFromResource(
                (__int64)g_hinst,
                0x18u,
                (enum DEVICE_SCALE_FACTOR)1,
                v32,
                0LL,
                (__int64 *)this + 39) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v33, (__int64)this);
      *((_BYTE *)a2 + 16) = 1;
    }
    v35 = (__int64 *)((char *)this + 320);
    if ( *((_QWORD *)this + 40) )
    {
      DirectUI::DUIXmlParser::Destroy(*v35);
      *v35 = 0LL;
    }
    if ( (int)DUI_CreateParserWithCallbackFromResource(
                (__int64)g_hinst,
                0x3Cu,
                v34,
                0LL,
                (struct DirectUI::DUIXmlParser **)this + 40,
                (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))CControlPanelCategoryModuleInner::s_GetSheetCallback,
                *((void **)this + 27)) >= 0 )
    {
      DirectUI::DUIXmlParser::UpdateSheets(*v35, (__int64)this);
    }
  }
  else if ( !*((_DWORD *)a2 + 5) && AddElementsUID == *((_UNKNOWN **)a2 + 1) )
  {
    CControlPanelCategoryModuleInner::_AddElements(this);
  }
LABEL_80:
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::Element::OnEvent((__int64)this, (__int64)a2);
  }
}
