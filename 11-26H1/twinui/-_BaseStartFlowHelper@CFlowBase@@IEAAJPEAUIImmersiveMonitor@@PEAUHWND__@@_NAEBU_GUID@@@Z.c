/*
 * XREFs of ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180309D54
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x1802FADF0 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180309ACC (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x18030C900 (-StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1800FFE24 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x1802518BC (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802E3C74 (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1803099EC (-CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x18030A234 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 *     WPP_SF_dq @ 0x18030A428 (WPP_SF_dq.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18038EEFC (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const struct _GUID *v14; // rbx
  __int64 v15; // rax
  int v16; // eax
  struct DirectUI::Element *v17; // rbx
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::TouchHWNDElement *AncestorElement; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  struct DirectUI::Element *v23; // [rsp+30h] [rbp-20h] BYREF
  struct IDataTransferBroker *v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp+20h] BYREF

  (*(void (__fastcall **)(CFlowBase *, HWND))(*(_QWORD *)this + 80LL))(this, a3);
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  *((_DWORD *)this + 4) = CDataTransferBroker_CreateInstance(a3, &v24);
  v8 = *(_QWORD *)this;
  punk = 0LL;
  v9 = *(__int64 (__fastcall **)(CFlowBase *, IUnknown **))(v8 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  inited = v9(this, &punk);
  if ( inited < 0
    || *((int *)this + 4) >= 0
    && (inited = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, IUnknown *))(*(_QWORD *)v24 + 32LL))(
                   v24,
                   punk),
        inited < 0)
    || ((*(void (__fastcall **)(CFlowBase *))(*(_QWORD *)this + 72LL))(this),
        inited = CDUIResourceManager::InitThread((__int64)g_SharingAndDevicesDUILifetimeManager, 0x10002u),
        inited < 0)
    || (CFlowBase::_SetMonitorPreference(v11, (struct IPopupWindow *)punk, a2, a3),
        v12 = *(__int64 (__fastcall **)(CFlowBase *, HWND, IUnknown *, struct IDataTransferBroker *, struct DirectUI::Element **))(*(_QWORD *)this + 40LL),
        v23 = 0LL,
        inited = v12(this, a3, punk, v24, &v23),
        inited < 0) )
  {
LABEL_22:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&Share_ShowFailure_Info,
        (unsigned int)inited);
    goto LABEL_24;
  }
  v13 = element_cast<FlowUIBase>((__int64)v23);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 376LL))(v13, (unsigned int)inited);
  inited = ((__int64 (__fastcall *)(IUnknown *, struct DirectUI::Element *))punk->__vftable[14].Release)(punk, v23);
  if ( inited < 0 )
  {
    DirectUI::Element::Destroy(v23, 1);
    goto LABEL_22;
  }
  v14 = Buf1;
  v25 = 0LL;
  v15 = *(_QWORD *)&Buf1->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&Buf1->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v15 = *(_QWORD *)Buf1->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v15
    && (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&punk,
              &v25) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v25 + 24LL))(v25, v14);
  }
  phwnd = 0LL;
  if ( IUnknown_GetWindow(punk, &phwnd) >= 0 )
  {
    v16 = memcmp_0(v14, &unk_18044C4A8, 0x10uLL);
    SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)((-(__int64)(v16 != 0) & 0xFFFFFFFFFFFFFFFEuLL) + 4));
  }
  inited = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[11].AddRef)(punk);
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 32LL))(v25);
  if ( inited >= 0 )
  {
    v17 = v23;
    ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::TouchHWNDElement::GetClassInfoPtr();
    AncestorElement = _FindAncestorElement(v17, ClassInfoPtr);
    inited = DirectUI::TouchHWNDElement::SetTooltipMaximumLineCount(AncestorElement, 3);
    if ( inited >= 0 )
    {
      v20 = element_cast<FlowUIBase>((__int64)v23);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 368LL))(v20);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  if ( inited < 0 )
    goto LABEL_22;
LABEL_24:
  (*(void (__fastcall **)(CFlowBase *, _QWORD))(*(_QWORD *)this + 88LL))(this, (unsigned int)inited);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(*((_QWORD *)WPP_GLOBAL_Control + 12), 10LL, v21, (unsigned int)inited, a3);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
  return (unsigned int)inited;
}
