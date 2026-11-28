/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800A6630
 * Callers:
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800A7420 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x1800A7E70 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x1800A6F78 (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A718C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x1800A72D8 (-_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ.c)
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800A7790 (-SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z.c)
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x1800A7B4C (-_DetachElementTree@CDUIViewFrame@@AEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800A7D00 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z @ 0x1800A8220 (-_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z.c)
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800A826C (-DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@Di.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x1800A8330 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x1800A8364 (-_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z.c)
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z @ 0x1800A844C (-DestroyCallback@-$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x1800A8480 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x1800FD278 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::SetLayoutDefinition(
        CDUIViewFrame *this,
        struct IFrameLayoutDefinition *a2,
        __int64 a3)
{
  int v5; // ebx
  char v6; // r13
  __int64 v7; // rcx
  int Element; // esi
  __int64 v9; // r8
  void *v10; // r12
  int v11; // edx
  int v12; // ecx
  unsigned int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  _DWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  DirectUI::Element *ListviewHostElement; // r14
  HWND Focus; // r14
  __int64 v22; // rdx
  IStream *v23; // rcx
  IUnknown *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rdx
  int v28; // eax
  struct IUnknown *v29; // r13
  DirectUI::Element *v30; // rbx
  unsigned __int16 v31; // ax
  struct DirectUI::Element *Descendent; // rbx
  DirectUI::Element *v33; // rbx
  unsigned __int16 v34; // ax
  __int64 v35; // r9
  __int64 v36; // r9
  void **p_pv; // [rsp+28h] [rbp-D8h]
  bool v38; // [rsp+30h] [rbp-D0h] BYREF
  void *pv; // [rsp+38h] [rbp-C8h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v41; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::Element *v44; // [rsp+60h] [rbp-A0h]
  unsigned int v45; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v46[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v47[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v48; // [rsp+90h] [rbp-70h]

  v5 = 0;
  if ( *((_DWORD *)this + 80) )
    return 2147500037LL;
  *((_DWORD *)this + 80) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ExplorerTemplates_ChangeNotify_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v46);
  v6 = 0;
  DisableAnimations();
  SendMessageW(*((HWND *)this + 10), 0xBu, 0LL, 0LL);
  v44 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v45 = 0;
  DirectUI::Element::StartDefer(v44, &v45);
  v42 = 0LL;
  Element = (*(__int64 (__fastcall **)(struct IFrameLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL))(
              a2,
              &v42);
  if ( Element >= 0 )
  {
    v38 = 0;
    v10 = 0LL;
    pv = 0LL;
    v41 = 0LL;
    Element = CDUIViewFrame::_AdjustLayout((CDUIViewFrame *)((char *)this - 16), v42, &v41, &v38);
    if ( Element >= 0 )
    {
      pstm = 0LL;
      Element = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))v41->lpVtbl->QueryInterface)(
                  v41,
                  &GUID_0000000c_0000_0000_c000_000000000046,
                  &pstm);
      if ( Element >= 0 )
      {
        memset_0(v47, 0, 0x50uLL);
        Element = ((__int64 (__fastcall *)(IStream *, unsigned __int16 *, __int64))pstm->lpVtbl->Stat)(pstm, v47, 1LL);
        if ( Element >= 0 )
        {
          v13 = v48 >> 1;
          p_pv = &pv;
          Element = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, 0, v48 >> 1);
          v10 = pv;
          if ( Element >= 0 )
            Element = IStream_Read(pstm, pv, 2 * v13);
          v5 = 0;
        }
        ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
      }
      ((void (__fastcall *)(struct IUnknown *))v41->lpVtbl->Release)(v41);
    }
    if ( Element < 0 )
      goto LABEL_20;
    v14 = _CalculateHashKey(v10, 0LL);
    if ( v14 == *((_DWORD *)this + 71) || (*((_BYTE *)this + 304) & 1) != 0 )
    {
      v15 = *((_QWORD *)this + 15);
      if ( v15 && !*((_DWORD *)this + 74) )
      {
        v5 = 1;
        v36 = *((_QWORD *)this + 39);
        if ( !v36 )
          v36 = *((_QWORD *)this - 1);
        CDUIViewFrame::SetShellView(this, v15, *((_QWORD *)this + 16), v36, 0, p_pv);
      }
      *((_DWORD *)this + 74) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
LABEL_46:
      if ( v38 )
      {
        EnableAnimations();
        v6 = 1;
      }
      if ( v5 )
      {
        pstm = 0LL;
        v24 = (IUnknown *)*((_QWORD *)this + 39);
        if ( !v24 )
          v24 = (IUnknown *)*((_QWORD *)this - 1);
        if ( IUnknown_QueryService(v24, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)&pstm) >= 0 )
          ((void (__fastcall *)(IStream *, const wchar_t *, _QWORD, _QWORD))pstm->lpVtbl->Read)(
            pstm,
            L"InitializeFrameElements",
            0LL,
            0LL);
        DUI_WalkIUnknownElements(
          *((struct DirectUI::Element **)this + 14),
          (void (*)(struct IUnknown *, __int64))DUI_SendInitializationToUnknown,
          0LL);
        if ( pstm )
        {
          ((void (__fastcall *)(IStream *, const wchar_t *, _QWORD, __int64))pstm->lpVtbl->Read)(
            pstm,
            L"InitializeFrameElements",
            0LL,
            1LL);
          ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
        }
      }
      if ( *((_DWORD *)this + 48) )
        CDUIViewFrame::_PerformPendingActivate((char *)this - 16, 0LL);
LABEL_19:
      CoTaskMemFree(v10);
LABEL_20:
      ((void (__fastcall *)(struct IUnknown *))v42->lpVtbl->Release)(v42);
      goto LABEL_21;
    }
    *((_DWORD *)this + 71) = v14;
    pstm = 0LL;
    if ( (**(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, IStream **))a2)(
           a2,
           &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0,
           &pstm) >= 0 )
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Read)(pstm);
    v41 = 0LL;
    Element = DUI_CreateParserFromString(v10, v25, v26, &v41);
    if ( Element < 0 )
    {
LABEL_43:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (struct IElementClassProvider *)pstm);
      v23 = pstm;
      pstm = 0LL;
      if ( v23 )
        ((void (__fastcall *)(IStream *))v23->lpVtbl->Release)(v23);
      v5 = 1;
      if ( Element < 0 )
        goto LABEL_19;
      goto LABEL_46;
    }
    Focus = GetFocus();
    v46[0] = Focus;
    LODWORD(pv) = IsChild(*((HWND *)this + 10), Focus);
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 14), 1);
    *((_QWORD *)this + 17) = 0LL;
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 33);
    v27 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = v27;
    v28 = CDSA_Base<MODULEENTRY>::Create();
    v29 = v41;
    if ( v28 )
    {
      v41 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (DirectUI::DUIXmlParser *)v29,
                  L"main",
                  *((struct DirectUI::Element **)this + 14),
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&v41);
      if ( Element >= 0 )
      {
        v30 = (DirectUI::Element *)*((_QWORD *)this + 14);
        v31 = StrToID(L"FolderLayoutContainer");
        Descendent = DirectUI::Element::FindDescendent(v30, v31);
        if ( Descendent )
        {
          if ( (int)DirectUI::DUIXmlParser::CreateElement(
                      (DirectUI::DUIXmlParser *)v29,
                      L"FolderLayout",
                      Descendent,
                      0LL,
                      0LL,
                      (struct DirectUI::Element **)&v41) >= 0 )
            goto LABEL_33;
        }
        else
        {
          v33 = (DirectUI::Element *)*((_QWORD *)this + 14);
          v34 = StrToID(L"FolderLayoutContainerForce");
          Descendent = DirectUI::Element::FindDescendent(v33, v34);
          if ( Descendent )
          {
LABEL_33:
            if ( (int)DirectUI::Element::SetID(Descendent, L"FolderLayoutContainer") >= 0
              && (int)HrLoadString(g_hinst, 0x955Au, v47, 64) >= 0
              && (int)DirectUI::Element::SetAccName(Descendent, v47) >= 0
              && (int)DirectUI::Element::SetAccRole(Descendent, 16) >= 0 )
            {
              DirectUI::Element::SetAccessible(Descendent, 1);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(
                        (DirectUI::DUIXmlParser *)v29,
                        L"ViewLayout",
                        ListviewHostElement,
                        0LL,
                        0LL,
                        (struct DirectUI::Element **)&v41) >= 0 )
            {
              DirectUI::Element::SetID(ListviewHostElement, L"ViewLayoutContainer");
            }
            DUI_WalkIUnknownElements(
              Descendent,
              (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            DUI_WalkIUnknownElements(
              *((struct DirectUI::Element **)this + 14),
              (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            Focus = (HWND)v46[0];
          }
        }
      }
    }
    else
    {
      Element = -2147467259;
    }
    CDSA_Base<MODULEENTRY>::DestroyCallback((char *)this + 224);
    *((_DWORD *)this + 36) = 1;
    v43 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v42->lpVtbl->QueryInterface)(
           v42,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v43) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v43 + 24LL))(v43, (char *)this + 144);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    *((_DWORD *)this + 37) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v22 = *((_QWORD *)this + 15);
    if ( v22 )
    {
      v35 = *((_QWORD *)this + 39);
      if ( !v35 )
        v35 = *((_QWORD *)this - 1);
      CDUIViewFrame::SetShellView(this, v22, *((_QWORD *)this + 16), v35, 0, p_pv);
    }
    *((_DWORD *)this + 74) = 1;
    if ( (_DWORD)pv && IsChild(*((HWND *)this + 10), Focus) )
      SetFocus(Focus);
    DirectUI::DUIXmlParser::Destroy((DirectUI::DUIXmlParser *)v29);
    v6 = 0;
    goto LABEL_43;
  }
LABEL_21:
  if ( *((_DWORD *)this + 72) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v7,
        &Shell32_DUIFrame_SendContentsChanged_Info,
        v9,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v46);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 14),
      (void (*)(struct IUnknown *, __int64))DUI_SendContentsChangedToUnknown,
      0LL);
    *((_DWORD *)this + 75) = 1;
    v16 = (_DWORD *)((char *)this + 292);
  }
  else
  {
    v16 = (_DWORD *)((char *)this + 292);
    if ( *((_DWORD *)this + 73) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v7,
          &Shell32_DUIFrame_SendFolderChanged_Info,
          v9,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v46);
      DUI_WalkIUnknownElements(
        *((struct DirectUI::Element **)this + 14),
        (void (*)(struct IUnknown *, __int64))DUI_SendFolderChangedToUnknown,
        0LL);
    }
  }
  *((_DWORD *)this + 72) = 0;
  *v16 = 0;
  if ( v45 )
  {
    DirectUI::Element::EndDefer(v44, v45);
    v45 = 0;
  }
  SendMessageW(*((HWND *)this + 10), 0xBu, 1uLL, 0LL);
  if ( !v6 )
    EnableAnimations();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v17,
      &ExplorerTemplates_ChangeNotify_Stop,
      v18,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v46);
  *((_DWORD *)this + 80) = 0;
  if ( v45 )
    DirectUI::Element::EndDefer(v44, v45);
  return (unsigned int)Element;
}
