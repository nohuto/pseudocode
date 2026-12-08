/*
 * XREFs of ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callers:
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z
 *     ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z
 *     ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z
 *     ?_SetElementProvider@CDUIViewFrame@@AEAAXPEAUIElementClassProvider@@@Z
 *     ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z
 *     ?DestroyCallback@?$CDSA_Base@UMODULEENTRY@@@@QEAAXP6AHPEAUMODULEENTRY@@PEAX@Z1@Z
 *     ?DUI_CreateParserFromString@@YAJPEBGW4DUI_PARSER_LOAD_FLAGS@@P6AX00HPEAX@ZPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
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
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  int v14; // eax
  IUnknown *v15; // rdx
  _DWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct DirectUI::Element *ListviewHostElement; // r14
  HWND Focus; // r14
  IUnknown *v22; // rdx
  IStream *v23; // rcx
  IUnknown *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rdx
  BOOL v30; // eax
  struct IUnknown *v31; // r13
  __int64 v32; // rbx
  unsigned __int16 v33; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v35; // rbx
  unsigned __int16 v36; // ax
  IUnknown *v37; // r9
  IUnknown *v38; // r9
  int v39; // [rsp+20h] [rbp-E0h]
  bool v40; // [rsp+30h] [rbp-D0h] BYREF
  void *pv; // [rsp+38h] [rbp-C8h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v43; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v44; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A0h]
  unsigned int v47; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v49[16]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v50; // [rsp+90h] [rbp-70h]

  v5 = 0;
  if ( *((_DWORD *)this + 80) )
  {
    return 2147500037LL;
  }
  *((_DWORD *)this + 80) = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ExplorerTemplates_ChangeNotify_Start, a3, 1u, &v48);
  }
  v6 = 0;
  DisableAnimations(this, a2, a3);
  SendMessageW(*((HWND *)this + 10), 0xBu, 0LL, 0LL);
  v46 = *((_QWORD *)this + 14);
  v47 = 0;
  DirectUI::Element::StartDefer(v46, (__int64)&v47);
  v44 = 0LL;
  Element = (*(__int64 (__fastcall **)(struct IFrameLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL))(
              a2,
              &v44);
  if ( Element >= 0 )
  {
    v40 = 0;
    v10 = 0LL;
    pv = 0LL;
    v43 = 0LL;
    Element = CDUIViewFrame::_AdjustLayout((CDUIViewFrame *)((char *)this - 16), v44, &v43, &v40);
    if ( Element >= 0 )
    {
      pstm = 0LL;
      Element = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))v43->lpVtbl->QueryInterface)(
                  v43,
                  &GUID_0000000c_0000_0000_c000_000000000046,
                  &pstm);
      if ( Element >= 0 )
      {
        memset_0(v49, 0, 0x50uLL);
        Element = ((__int64 (__fastcall *)(IStream *, _BYTE *, __int64))pstm->lpVtbl->Stat)(pstm, v49, 1LL);
        if ( Element >= 0 )
        {
          v13 = v50 >> 1;
          Element = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, 0LL, v50 >> 1, v39, &pv);
          v10 = pv;
          if ( Element >= 0 )
          {
            Element = IStream_Read(pstm, pv, 2 * v13);
          }
          v5 = 0;
        }
        ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
      }
      ((void (__fastcall *)(struct IUnknown *))v43->lpVtbl->Release)(v43);
    }
    if ( Element < 0 )
    {
      goto LABEL_20;
    }
    v14 = _CalculateHashKey((__int64)v10, 0LL);
    if ( v14 == *((_DWORD *)this + 71) || (*((_BYTE *)this + 304) & 1) != 0 )
    {
      v15 = (IUnknown *)*((_QWORD *)this + 15);
      if ( v15 && !*((_DWORD *)this + 74) )
      {
        v5 = 1;
        v38 = (IUnknown *)*((_QWORD *)this + 39);
        if ( !v38 )
        {
          v38 = (IUnknown *)*((_QWORD *)this - 1);
        }
        CDUIViewFrame::SetShellView((__int64)this, v15, *((HWND *)this + 16), v38, 0);
      }
      *((_DWORD *)this + 74) = 1;
      CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
LABEL_46:
      if ( v40 )
      {
        EnableAnimations();
        v6 = 1;
      }
      if ( v5 )
      {
        pstm = 0LL;
        v24 = (IUnknown *)*((_QWORD *)this + 39);
        if ( !v24 )
        {
          v24 = (IUnknown *)*((_QWORD *)this - 1);
        }
        if ( IUnknown_QueryService(v24, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, (void **)&pstm) >= 0 )
        {
          ((void (__fastcall *)(IStream *, const wchar_t *, _QWORD, _QWORD))pstm->lpVtbl->Read)(
            pstm,
            L"InitializeFrameElements",
            0LL,
            0LL);
        }
        DUI_WalkIUnknownElements(
          *((struct DirectUI::Element **)this + 14),
          (void (__fastcall *)(char *, __int64))DUI_SendInitializationToUnknown,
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
      {
        CDUIViewFrame::_PerformPendingActivate((__int64)this - 16, 0);
      }
LABEL_19:
      CoTaskMemFree(v10);
LABEL_20:
      ((void (__fastcall *)(struct IUnknown *))v44->lpVtbl->Release)(v44);
      goto LABEL_21;
    }
    *((_DWORD *)this + 71) = v14;
    pstm = 0LL;
    if ( (**(int (__fastcall ***)(struct IFrameLayoutDefinition *, GUID *, IStream **))a2)(
           a2,
           &GUID_3b1d2cf7_94bf_4614_ac00_9e72401a9fe0,
           &pstm) >= 0 )
    {
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Read)(pstm);
    }
    v43 = 0LL;
    Element = DUI_CreateParserFromString((__int64)v10, v26, v27, &v43);
    if ( Element < 0 )
    {
LABEL_43:
      CDUIViewFrame::_SetElementProvider((CDUIViewFrame *)((char *)this - 16), (IUnknown *)pstm);
      v23 = pstm;
      pstm = 0LL;
      if ( v23 )
      {
        ((void (__fastcall *)(IStream *))v23->lpVtbl->Release)(v23);
      }
      v5 = 1;
      if ( Element < 0 )
      {
        goto LABEL_19;
      }
      goto LABEL_46;
    }
    Focus = GetFocus();
    v48.Ptr = (ULONGLONG)Focus;
    LODWORD(pv) = IsChild(*((HWND *)this + 10), Focus);
    CDUIViewFrame::_DetachElementTree((CDUIViewFrame *)((char *)this - 16));
    LOBYTE(v28) = 1;
    DirectUI::Element::DestroyAll(*((_QWORD *)this + 14), v28);
    *((_QWORD *)this + 17) = 0LL;
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 33);
    v29 = *((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = v29;
    v30 = CDSA_Base<MODULEENTRY>::Create((HDSA *)this + 27);
    v31 = v43;
    if ( v30 )
    {
      v43 = 0LL;
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)v31,
                  (__int64)L"main",
                  *((_QWORD *)this + 14),
                  0LL,
                  0LL,
                  (__int64)&v43);
      if ( Element >= 0 )
      {
        v32 = *((_QWORD *)this + 14);
        v33 = StrToID((__int64)L"FolderLayoutContainer");
        Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v32, v33);
        if ( Descendent )
        {
          if ( (int)DirectUI::DUIXmlParser::CreateElement(
                      (__int64)v31,
                      (__int64)L"FolderLayout",
                      (__int64)Descendent,
                      0LL,
                      0LL,
                      (__int64)&v43) >= 0 )
          {
            goto LABEL_33;
          }
        }
        else
        {
          v35 = *((_QWORD *)this + 14);
          v36 = StrToID((__int64)L"FolderLayoutContainerForce");
          Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v35, v36);
          if ( Descendent )
          {
LABEL_33:
            if ( (int)DirectUI::Element::SetID((__int64)Descendent, (__int64)L"FolderLayoutContainer") >= 0
              && (int)HrLoadString((__int64)g_hinst, 38234LL, (__int64)v49, 64LL) >= 0
              && (int)DirectUI::Element::SetAccName((__int64)Descendent, (__int64)v49) >= 0
              && (int)DirectUI::Element::SetAccRole((__int64)Descendent, 16LL) >= 0 )
            {
              LOBYTE(v25) = 1;
              DirectUI::Element::SetAccessible((__int64)Descendent, v25);
            }
            ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)((char *)this - 16));
            if ( ListviewHostElement
              && (int)DirectUI::DUIXmlParser::CreateElement(
                        (__int64)v31,
                        (__int64)L"ViewLayout",
                        (__int64)ListviewHostElement,
                        0LL,
                        0LL,
                        (__int64)&v43) >= 0 )
            {
              DirectUI::Element::SetID((__int64)ListviewHostElement, (__int64)L"ViewLayoutContainer");
            }
            DUI_WalkIUnknownElements(
              Descendent,
              (void (__fastcall *)(char *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            DUI_WalkIUnknownElements(
              *((struct DirectUI::Element **)this + 14),
              (void (__fastcall *)(char *, __int64))CDUIViewFrame::_CreateOrSetInnerObject,
              (__int64)this - 16);
            Focus = (HWND)v48.Ptr;
          }
        }
      }
    }
    else
    {
      Element = -2147467259;
    }
    CDSA_Base<MODULEENTRY>::DestroyCallback((struct _DSA **)this + 28);
    *((_DWORD *)this + 36) = 1;
    v45 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v44->lpVtbl->QueryInterface)(
           v44,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v45) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v45 + 24LL))(v45, (char *)this + 144);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    *((_DWORD *)this + 37) = 1;
    CDUIViewFrame::_ProfferToBrowser((CDUIViewFrame *)((char *)this - 16), 1);
    CDUIViewFrame::_UpdateInitialStates((CDUIViewFrame *)((char *)this - 16));
    v22 = (IUnknown *)*((_QWORD *)this + 15);
    if ( v22 )
    {
      v37 = (IUnknown *)*((_QWORD *)this + 39);
      if ( !v37 )
      {
        v37 = (IUnknown *)*((_QWORD *)this - 1);
      }
      CDUIViewFrame::SetShellView((__int64)this, v22, *((HWND *)this + 16), v37, 0);
    }
    *((_DWORD *)this + 74) = 1;
    if ( (_DWORD)pv && IsChild(*((HWND *)this + 10), Focus) )
    {
      SetFocus(Focus);
    }
    DirectUI::DUIXmlParser::Destroy((__int64)v31);
    v6 = 0;
    goto LABEL_43;
  }
LABEL_21:
  if ( *((_DWORD *)this + 72) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DUIFrame_SendContentsChanged_Info, v9, 1u, &v48);
    }
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 14),
      (void (__fastcall *)(char *, __int64))DUI_SendContentsChangedToUnknown,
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
      {
        McGenEventWrite_EtwEventWriteTransfer(v7, &Shell32_DUIFrame_SendFolderChanged_Info, v9, 1u, &v48);
      }
      DUI_WalkIUnknownElements(
        *((struct DirectUI::Element **)this + 14),
        (void (__fastcall *)(char *, __int64))DUI_SendFolderChangedToUnknown,
        0LL);
    }
  }
  *((_DWORD *)this + 72) = 0;
  *v16 = 0;
  if ( v47 )
  {
    DirectUI::Element::EndDefer(v46, v47);
    v47 = 0;
  }
  SendMessageW(*((HWND *)this + 10), 0xBu, 1uLL, 0LL);
  if ( !v6 )
  {
    EnableAnimations();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v17, &ExplorerTemplates_ChangeNotify_Stop, v18, 1u, &v48);
  }
  *((_DWORD *)this + 80) = 0;
  if ( v47 )
  {
    DirectUI::Element::EndDefer(v46, v47);
  }
  return (unsigned int)Element;
}
