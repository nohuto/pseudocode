/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180066FC0 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800671A0 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800621F0 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180062680 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180062760 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x180067560 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800678A0 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x180067DEC (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x18006868C (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x1800686E0 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18006875C (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z @ 0x180068ABC (-_IsNewLayout@CDUIViewFrame@@AEAAHPEBGPEAI@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180068B10 (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x180068C64 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z @ 0x180095C34 (-DestroyCallback@-$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x180095C68 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800BCA4C (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x1800BE66C (-HrLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800EFF4C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(CDUIViewFrame *this, struct IFrameLayoutDefinition *a2)
{
  char v4; // r12
  __int64 (__fastcall *v5)(CCommonLayoutDefinition *, struct IUnknown **); // rbx
  int LayoutDefinition; // eax
  int UIFile; // r14d
  CDefView *v8; // rdx
  ULONG (__stdcall *Release)(IUnknown *); // rdi
  int (__fastcall **v11)(struct IFrameLayoutDefinition *, GUID *, void **); // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  HWND Focus; // rax
  HWND v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  DirectUI::DUIXmlParser *v18; // r13
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  __int64 v21; // rdx
  struct DirectUI::Element *Descendent; // rbx
  int v23; // eax
  HINSTANCE v24; // rcx
  int v25; // r9d
  DirectUI::Element *ListviewHostElement; // rdi
  struct IUnknown *v27; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  HRESULT v29; // eax
  CDefView *v30; // rdx
  IUnknown *v31; // r9
  bool v32; // zf
  void *v33; // rdi
  IUnknown *v34; // rcx
  unsigned __int16 v35; // ax
  HWND v36; // rbx
  IUnknown *v37; // r9
  bool v38; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v39; // [rsp+34h] [rbp-CCh] BYREF
  int v40; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-B8h]
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v44; // [rsp+58h] [rbp-A8h] BYREF
  struct DirectUI::Element *v45; // [rsp+60h] [rbp-A0h] BYREF
  void *v46; // [rsp+68h] [rbp-98h] BYREF
  DirectUI::Element *v47; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v48; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v49[64]; // [rsp+80h] [rbp-80h] BYREF

  if ( *((_DWORD *)this + 78) )
    return 2147500037LL;
  *((_DWORD *)this + 78) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ExplorerTemplates_ChangeNotify_Start);
  v4 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 9), 0xBu, 0LL, 0LL);
  v47 = (DirectUI::Element *)*((_QWORD *)this + 13);
  v48 = 0;
  DirectUI::Element::StartDefer(v47, &v48);
  v5 = *(__int64 (__fastcall **)(CCommonLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL);
  if ( v5 == CCommonLayoutDefinition::GetLayoutDefinition )
    LayoutDefinition = CCommonLayoutDefinition::GetLayoutDefinition(a2, &v44);
  else
    LayoutDefinition = v5(a2, &v44);
  UIFile = LayoutDefinition;
  if ( LayoutDefinition >= 0 )
  {
    UIFile = CDUIViewFrame::_GetUIFile((CDUIViewFrame *)((char *)this - 16), v44, (unsigned __int16 **)&pv, &v38);
    if ( UIFile < 0 )
    {
LABEL_19:
      Release = v44->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v44);
      else
        ((void (__fastcall *)(struct IUnknown *))Release)(v44);
      goto LABEL_21;
    }
    v40 = 0;
    if ( !(unsigned int)CDUIViewFrame::_IsNewLayout(
                          (CDUIViewFrame *)((char *)this - 16),
                          (const unsigned __int16 *)pv,
                          &v39)
      || (*((_BYTE *)this + 296) & 1) != 0 )
    {
      v8 = (CDefView *)*((_QWORD *)this + 14);
      if ( v8 && !*((_DWORD *)this + 72) )
      {
        v37 = (IUnknown *)*((_QWORD *)this + 38);
        v40 = 1;
        if ( !v37 )
          v37 = (IUnknown *)*((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView((__int64)this, v8, *((HWND *)this + 15), v37, 0);
      }
      *((_DWORD *)this + 72) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
      goto LABEL_12;
    }
    *((_DWORD *)this + 69) = v39;
    v11 = *(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, void **))a2;
    v40 = 1;
    ppvOut = 0LL;
    if ( (*v11)(a2, &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
    UIFile = DUI_CreateParserFromString(pv, v12, v13, &v45);
    if ( UIFile < 0 )
    {
LABEL_56:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (struct IElementClassProvider *)ppvOut);
      v33 = ppvOut;
      ppvOut = 0LL;
      if ( v33 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
LABEL_12:
      if ( UIFile >= 0 )
      {
        if ( v38 )
        {
          EnableAnimations();
          v4 = 1;
        }
        if ( v40 )
        {
          v34 = (IUnknown *)*((_QWORD *)this + 38);
          ppvOut = 0LL;
          if ( !v34 )
            v34 = (IUnknown *)*((_QWORD *)this - 1);
          if ( IUnknown_QueryService(v34, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              0LL);
          DUI_WalkIUnknownElements(
            *((struct DirectUI::Element **)this + 13),
            (void (*)(struct IUnknown *, __int64))DUI_SendInitializationToUnknown,
            0LL);
          if ( ppvOut )
          {
            (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              L"InitializeFrameElements",
              0LL,
              1LL);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
        if ( *((_DWORD *)this + 46) )
          CDUIViewFrame::_PerformPendingActivate((__int64)this - 16, 0);
      }
      CoTaskMemFree(pv);
      goto LABEL_19;
    }
    Focus = GetFocus();
    v15 = (HWND)*((_QWORD *)this + 9);
    hWnd = Focus;
    v39 = IsChild(v15, Focus);
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 13), 1);
    *((_QWORD *)this + 16) = 0LL;
    SafeRelease<IPropertyBag>((char *)this + 256);
    v16 = *((_QWORD *)this + 26);
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = v16;
    v17 = CDSA_Base<MODULEENTRY>::Create((char *)this + 208);
    v18 = v45;
    if ( v17 )
    {
      UIFile = DirectUI::DUIXmlParser::CreateElement(
                 v45,
                 L"main",
                 *((struct DirectUI::Element **)this + 13),
                 0LL,
                 0LL,
                 &v45);
      if ( UIFile >= 0 )
      {
        v20 = StrToID(L"FolderLayoutContainer", v19);
        Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v20);
        if ( Descendent )
        {
          v23 = DirectUI::DUIXmlParser::CreateElement(v18, L"FolderLayout", Descendent, 0LL, 0LL, &v45);
        }
        else
        {
          v35 = StrToID(L"FolderLayoutContainerForce", v21);
          Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 13), v35);
          if ( Descendent )
          {
LABEL_37:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(v24, 0x955Au, v49, v25) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v49) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(v18, L"ViewLayout", ListviewHostElement, 0LL, 0LL, &v45) >= 0 )
            {
              DirectUI::Element::SetID(ListviewHostElement, L"ViewLayoutContainer");
            }
            DUI_WalkIUnknownElements(
              Descendent,
              (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            DUI_WalkIUnknownElements(
              *((struct DirectUI::Element **)this + 13),
              (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            goto LABEL_46;
          }
          v23 = -2147467259;
        }
        if ( v23 >= 0 )
          goto LABEL_37;
      }
    }
    else
    {
      UIFile = -2147467259;
    }
LABEL_46:
    CDSA_Base<MODULEENTRY>::DestroyCallback((char *)this + 216);
    v27 = v44;
    *((_DWORD *)this + 34) = 1;
    QueryInterface = v27->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
      v29 = CStreamWithLayoutType::QueryInterface(
              (CStreamWithLayoutType *)v27,
              &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
              &v46);
    else
      v29 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
              v27,
              &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
              &v46);
    if ( v29 >= 0 )
    {
      (*(void (__fastcall **)(void *, char *))(*(_QWORD *)v46 + 24LL))(v46, (char *)this + 136);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v46 + 16LL))(v46);
    }
    *((_DWORD *)this + 35) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v30 = (CDefView *)*((_QWORD *)this + 14);
    if ( v30 )
    {
      v31 = (IUnknown *)*((_QWORD *)this + 38);
      if ( !v31 )
        v31 = (IUnknown *)*((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView((__int64)this, v30, *((HWND *)this + 15), v31, 0);
    }
    v32 = v39 == 0;
    *((_DWORD *)this + 72) = 1;
    if ( !v32 )
    {
      v36 = hWnd;
      if ( IsChild(*((HWND *)this + 9), hWnd) )
        SetFocus(v36);
    }
    DirectUI::DUIXmlParser::Destroy(v18);
    v4 = 0;
    goto LABEL_56;
  }
LABEL_21:
  if ( *((_DWORD *)this + 70) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DUIFrame_SendContentsChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 73) = 1;
  }
  else if ( *((_DWORD *)this + 71) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DUIFrame_SendFolderChanged_Info);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 13),
      (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown,
      0LL);
  }
  *((_QWORD *)this + 35) = 0LL;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v47);
  SendMessageW(*((HWND *)this + 9), 0xBu, 1uLL, 0LL);
  if ( !v4 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ExplorerTemplates_ChangeNotify_Stop);
  *((_DWORD *)this + 78) = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v47);
  return (unsigned int)UIFile;
}
