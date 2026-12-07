/*
 * XREFs of ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     ?GetWheelMessage@CWheelEvent@CMouseProcessor@@QEBAKXZ
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     ?UsingInjectorUIPI@CMouseEvent@CMouseProcessor@@QEBA_NXZ
 *     __security_check_cookie
 *     ApiSetEditionPostInputMessage
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::DeliverMouseWheelToInputDest(
        CMouseProcessor *this,
        const struct CMouseProcessor::CWheelEvent *a2,
        const struct CInputDest *a3,
        const struct CMouseProcessor::InputDeliveryContext *a4)
{
  struct tagWND *UserWindow; // rbx
  __int64 v8; // r14
  int v9; // r12d
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 v12; // r15
  unsigned int WheelMessage; // esi
  __int64 v14; // r14
  char v15; // al
  int v16; // r12d
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // r15
  unsigned int v20; // esi
  int v21; // [rsp+60h] [rbp-39h]
  int v22; // [rsp+60h] [rbp-39h]
  __int64 v23; // [rsp+68h] [rbp-31h]
  __int64 v24; // [rsp+68h] [rbp-31h]
  __int64 v25; // [rsp+70h] [rbp-29h]
  __int64 v26; // [rsp+70h] [rbp-29h]
  __int64 v27; // [rsp+78h] [rbp-21h] BYREF
  __int128 v28; // [rsp+80h] [rbp-19h]
  __int64 v29; // [rsp+90h] [rbp-9h]
  __int64 *v30; // [rsp+98h] [rbp-1h]
  __int64 v31; // [rsp+A0h] [rbp+7h] BYREF
  int v32; // [rsp+A8h] [rbp+Fh]

  UserWindow = 0LL;
  if ( *(_DWORD *)a3 )
  {
    if ( !CMouseProcessor::BufferInputDestinedForContainer(this, a2, a3) )
    {
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)&v31);
        v8 = *((_QWORD *)a2 + 1);
        v9 = *((_DWORD *)a4 + 2);
        v27 = v8;
        v28 = 0LL;
        v29 = *(_QWORD *)(v8 + 112);
        v30 = &v31;
        v10 = *(unsigned int *)(v8 + 40);
        v23 = *(_QWORD *)(v8 + 96);
        v21 = *(_DWORD *)(v8 + 88);
        v11 = *(_QWORD *)a4;
        v12 = (unsigned __int64)*((unsigned __int16 *)a2 + 16) << 16;
        v25 = v11;
        WheelMessage = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
        if ( CInputDest::IsCompositionInput(a3) )
        {
          UserWindow = CInputDest::GetUserWindow(a3);
        }
        ApiSetEditionPostInputMessage(
          (__int64)a3,
          (__int64)UserWindow,
          WheelMessage,
          v12,
          v25,
          v21,
          v23,
          v10,
          v9,
          (__int64 *)(v8 + 120),
          (__int64)&v27);
      }
      else
      {
        v14 = *((_QWORD *)a2 + 1);
        v31 = *(_QWORD *)(v14 + 172);
        v32 = *(_DWORD *)(v14 + 180);
        v27 = v14;
        v15 = CMouseProcessor::CMouseEvent::UsingInjectorUIPI(a2);
        v16 = *((_DWORD *)a4 + 2);
        *((_QWORD *)&v28 + 1) = 0LL;
        *(_QWORD *)&v28 = (unsigned __int64)&v31 & -(__int64)(v15 != 0);
        v29 = *(_QWORD *)(v14 + 112);
        v30 = 0LL;
        v17 = *(unsigned int *)(v14 + 40);
        v26 = *(_QWORD *)(v14 + 96);
        v22 = *(_DWORD *)(v14 + 88);
        v18 = *(_QWORD *)a4;
        v19 = (unsigned __int64)*((unsigned __int16 *)a2 + 16) << 16;
        v24 = v18;
        v20 = CMouseProcessor::CWheelEvent::GetWheelMessage(a2);
        if ( CInputDest::IsCompositionInput(a3) )
        {
          UserWindow = CInputDest::GetUserWindow(a3);
        }
        ApiSetEditionPostInputMessage(
          (__int64)a3,
          (__int64)UserWindow,
          v20,
          v19,
          v24,
          v22,
          v26,
          v17,
          v16,
          (__int64 *)(v14 + 120),
          (__int64)&v27);
      }
    }
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5528);
  }
}
