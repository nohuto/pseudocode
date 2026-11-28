/*
 * XREFs of ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x180489E94
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180474160 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180489D14 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x18048C730 (-StartFlow@CShareFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIPopupWindowAnimationTelemetry@@@?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPopupWindowAnimationTelemetry@@@WRL@Microsoft@@@Details@12@@Z @ 0x180453920 (--$As@UIPopupWindowAnimationTelemetry@@@-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ?CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x18046E578 (-CDataTransferBroker_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x180486208 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 *     ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x18048A3A4 (-_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 *     WPP_SF_dq @ 0x18048A598 (WPP_SF_dq.c)
 */

__int64 __fastcall CFlowBase::_BaseStartFlowHelper(
        CFlowBase *this,
        struct IImmersiveMonitor *a2,
        HWND a3,
        __int64 a4,
        const struct _GUID *a5)
{
  int v8; // eax
  int inited; // esi
  CFlowBase *v10; // rcx
  __int64 v11; // rdi
  const struct _GUID *v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // eax
  struct DirectUI::Element *v16; // rbx
  struct DirectUI::IClassInfo *ClassInfoPtr; // rax
  DirectUI::TouchHWNDElement *AncestorElement; // rax
  __int64 v19; // rdi
  struct DirectUI::Element *v21; // [rsp+30h] [rbp-20h] BYREF
  struct IDataTransferBroker *v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+30h] BYREF

  (*(void (__fastcall **)(CFlowBase *, HWND))(*(_QWORD *)this + 80LL))(this, a3);
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  v8 = CDataTransferBroker_CreateInstance(a3, &v22);
  punk = 0LL;
  *((_DWORD *)this + 2) = v8;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&punk);
  inited = (*(__int64 (__fastcall **)(CFlowBase *, IUnknown **))(*(_QWORD *)this + 48LL))(this, &punk);
  if ( inited < 0 )
    goto LABEL_27;
  if ( *((int *)this + 2) >= 0 )
    inited = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, IUnknown *))(*(_QWORD *)v22 + 32LL))(v22, punk);
  if ( inited < 0 )
    goto LABEL_27;
  (*(void (__fastcall **)(CFlowBase *))(*(_QWORD *)this + 72LL))(this);
  inited = CDUIResourceManager::InitThread((__int64)g_SharingAndDevicesDUILifetimeManager, 0x10002u);
  if ( inited < 0 )
    goto LABEL_27;
  CFlowBase::_SetMonitorPreference(v10, (struct IPopupWindow *)punk, a2, a3);
  inited = (*(__int64 (__fastcall **)(CFlowBase *, HWND, IUnknown *, struct IDataTransferBroker *, struct DirectUI::Element **))(*(_QWORD *)this + 40LL))(
             this,
             a3,
             punk,
             v22,
             &v21);
  if ( inited < 0 )
    goto LABEL_27;
  v11 = element_cast<FlowUIBase>((__int64)v21);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 376LL))(v11, (unsigned int)inited);
  inited = ((__int64 (__fastcall *)(IUnknown *, struct DirectUI::Element *))punk->__vftable[14].AddRef)(punk, v21);
  if ( inited < 0 )
  {
    DirectUI::Element::Destroy(v21, 1);
  }
  else
  {
    v12 = a5;
    v23 = 0LL;
    v13 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v13 = *(_QWORD *)a5->Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v13 && (int)Microsoft::WRL::ComPtr<IPopupWindow>::As<IPopupWindowAnimationTelemetry>(&punk, &v23) >= 0 )
      (*(void (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v23 + 24LL))(v23, v12);
    if ( IUnknown_GetWindow(punk, &phwnd) >= 0 )
    {
      v14 = *(_QWORD *)&v12->Data1 - 0x4A4D2E7ED705225DLL;
      if ( *(_QWORD *)&v12->Data1 == 0x4A4D2E7ED705225DLL )
        v14 = *(_QWORD *)v12->Data4 + 0x2AEDBFDFC793E05BLL;
      v15 = 1;
      if ( !v14 )
        v15 = 3;
      SetPropW(phwnd, L"Charm_ActionType_Prop", (HANDLE)(v15 + 1));
    }
    inited = ((__int64 (__fastcall *)(IUnknown *))punk->__vftable[11].AddRef)(punk);
    if ( v23 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 32LL))(v23);
    if ( inited >= 0 )
    {
      v16 = v21;
      ClassInfoPtr = (struct DirectUI::IClassInfo *)DirectUI::TouchHWNDElement::GetClassInfoPtr();
      AncestorElement = _FindAncestorElement(v16, ClassInfoPtr);
      inited = DirectUI::TouchHWNDElement::SetTooltipMaximumLineCount(AncestorElement, 3);
      if ( inited >= 0 )
      {
        v19 = element_cast<FlowUIBase>((__int64)v21);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 368LL))(v19);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  if ( inited < 0 )
  {
LABEL_27:
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Share_ShowFailure_Info, inited);
  }
  (*(void (__fastcall **)(CFlowBase *, _QWORD))(*(_QWORD *)this + 88LL))(this, (unsigned int)inited);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_dq(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      10LL,
      &WPP_144bc69e6da2f4d13c1c16f09184c9ef_Traceguids,
      (unsigned int)inited,
      a3);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&punk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)inited;
}
