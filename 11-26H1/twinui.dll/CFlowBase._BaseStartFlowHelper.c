/*
 * XREFs of ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z
 * Callers:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z
 *     ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z
 * Callees:
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z
 *     ?CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EventWriteTransfer
 *     memcmp_0
 *     WPP_SF_dq
 */

__int64 __fastcall CFlowBase::_BaseStartFlowHelper(
        CFlowBase *this,
        struct IImmersiveMonitor *a2,
        HWND a3,
        __int64 a4,
        const struct _GUID *Buf1)
{
  __int64 v8; // rax
  __int64 (__fastcall *v9)(CFlowBase *, IUnknown **); // rbx
  int inited; // ebx
  CFlowBase *v11; // rcx
  __int64 (__fastcall *v12)(CFlowBase *, HWND, IUnknown *, struct IDataTransferBroker *, struct DirectUI::Element **); // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  const struct _GUID *v15; // rbx
  __int64 v16; // rax
  int v17; // eax
  struct DirectUI::Element *v18; // rbx
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  struct DirectUI::Element *AncestorElement; // rax
  __int64 v21; // rax
  __int64 v22; // r8
  struct DirectUI::Element *v24; // [rsp+30h] [rbp-20h] BYREF
  struct IDataTransferBroker *v25; // [rsp+38h] [rbp-18h] BYREF
  __int64 v26; // [rsp+40h] [rbp-10h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+20h] BYREF

  (*(void (__fastcall **)(CFlowBase *, HWND))(*(_QWORD *)this + 80LL))(this, a3);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  *((_DWORD *)this + 4) = CDataTransferBroker_CreateInstance(a3, &v25);
  v8 = *(_QWORD *)this;
  punk = 0LL;
  v9 = *(__int64 (__fastcall **)(CFlowBase *, IUnknown **))(v8 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  inited = v9(this, &punk);
  if ( inited < 0
    || *((int *)this + 4) >= 0
    && (inited = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, IUnknown *))(*(_QWORD *)v25 + 32LL))(
                   v25,
                   punk),
        inited < 0)
    || ((*(void (__fastcall **)(CFlowBase *))(*(_QWORD *)this + 72LL))(this),
        inited = CDUIResourceManager::InitThread((__int64)g_SharingAndDevicesDUILifetimeManager, 0x10002u, 0),
        inited < 0)
    || (CFlowBase::_SetMonitorPreference(
          v11,
          (__int64 (__fastcall ***)(struct IPopupWindow *, GUID *, __int64 *))punk,
          a2,
          a3),
        v12 = *(__int64 (__fastcall **)(CFlowBase *, HWND, IUnknown *, struct IDataTransferBroker *, struct DirectUI::Element **))(*(_QWORD *)this + 40LL),
        v24 = 0LL,
        inited = v12(this, a3, punk, v25, &v24),
        inited < 0) )
  {
LABEL_22:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Share_ShowFailure_Info,
        (unsigned int)inited);
    }
    goto LABEL_24;
  }
  v13 = element_cast<FlowUIBase>((__int64)v24);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 376LL))(v13, (unsigned int)inited);
  inited = ((__int64 (__fastcall *)(IUnknown *, struct DirectUI::Element *))punk->lpVtbl[14].Release)(punk, v24);
  if ( inited < 0 )
  {
    LOBYTE(v14) = 1;
    DirectUI::Element::Destroy((__int64)v24, v14);
    goto LABEL_22;
  }
  v15 = Buf1;
  v26 = 0LL;
  v16 = *(_QWORD *)&Buf1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&Buf1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
  {
    v16 = *(_QWORD *)Buf1->Data4 - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( v16
    && (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&punk,
              &v26) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v26 + 24LL))(v26, v15);
  }
  phwnd = 0LL;
  if ( IUnknown_GetWindow(punk, &phwnd) >= 0 )
  {
    v17 = memcmp_0(v15, &unk_18044C4A8, 0x10uLL);
    SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)((-(__int64)(v17 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 4));
  }
  inited = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[11].AddRef)(punk);
  if ( v26 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 32LL))(v26);
  }
  if ( inited >= 0 )
  {
    v18 = v24;
    ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::TouchHWNDElement::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(v18, ClassInfoPtr);
    inited = DirectUI::TouchHWNDElement::SetTooltipMaximumLineCount((__int64)AncestorElement, 3LL);
    if ( inited >= 0 )
    {
      v21 = element_cast<FlowUIBase>((__int64)v24);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 368LL))(v21);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  if ( inited < 0 )
  {
    goto LABEL_22;
  }
LABEL_24:
  (*(void (__fastcall **)(CFlowBase *, _QWORD))(*(_QWORD *)this + 88LL))(this, (unsigned int)inited);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_dq(WPP_GLOBAL_Control[2].Logger, 0xAu, v22, inited, a3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  return (unsigned int)inited;
}
