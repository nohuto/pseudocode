/*
 * XREFs of ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callees:
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?OnBackgroundMouseInput@Telemetry@CMouseProcessor@@SAXAEBVCInputDest@@@Z
 *     ?UpdateGlobalCursorOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@AEBUtagPOINT@@PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@@Z
 *     _guard_dispatch_icall
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::DeliverMouseMoveToInputDest(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMoveEvent *a2,
        const struct CInputDest *a3,
        const struct CMouseProcessor::InputDeliveryContext *a4,
        struct _mouseCursorEvent *a5)
{
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int (*v13)(void); // rax
  __int64 v14; // rcx
  void (*v15)(void); // rax
  __int64 v16; // rcx
  int (*v17)(void); // rax
  __int64 v18; // rcx
  void (*v19)(void); // rax
  _BYTE v20[56]; // [rsp+30h] [rbp-38h] BYREF

  if ( !*(_DWORD *)a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5971);
  }
  if ( !CMouseProcessor::BufferInputDestinedForContainer(this, a2, a3) )
  {
    if ( !CInputDest::DoesBelongToForeground((__int64)a3, 0LL, v9) )
    {
      CMouseProcessor::Telemetry::OnBackgroundMouseInput(a3, v10, v12);
    }
    v13 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11) + 48) + 4616LL);
    if ( v13 )
    {
      if ( v13() >= 0 )
      {
        v15 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14) + 48) + 4624LL);
        if ( v15 )
        {
          v15();
        }
      }
    }
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v20);
      CMouseProcessor::UpdateGlobalCursorOwner(
        this,
        a3,
        (const struct tagPOINT *)a4,
        (struct tagINPUT_MESSAGE_SOURCE *)(*((_QWORD *)a2 + 1) + 120LL),
        (const struct UIPrivilegeIsolation::SourceSecurityIdentity *)v20);
    }
    else
    {
      CMouseProcessor::UpdateGlobalCursorOwner(
        this,
        a3,
        (const struct tagPOINT *)a4,
        (struct tagINPUT_MESSAGE_SOURCE *)(*((_QWORD *)a2 + 1) + 120LL),
        0LL);
    }
    CMouseProcessor::DetectAndApplyMouseMovePostStrategy(
      this,
      a3,
      (const struct CMouseProcessor::InputDeliveryContext *)((char *)a4 + 8),
      a2,
      a5);
    v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16) + 48) + 4632LL);
    if ( v17 && v17() >= 0 )
    {
      v19 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 48) + 4640LL);
      if ( v19 )
      {
        v19();
      }
    }
  }
}
