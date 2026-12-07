/*
 * XREFs of ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callees:
 *     ?ClearPendingMouseMoveSource@QHelper@@YAXAEBVCInputDest@@@Z
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?GetMouseMoveQPCTime_OLD@QHelper@@YA_KAEBVCInputDest@@@Z
 *     ?GetMouseMoveTime64_OLD@QHelper@@YA_KAEBVCInputDest@@@Z
 *     ?GetPendingMouseMovePoint_OLD@QHelper@@YA?AUtagLOGICALPOINT@@AEBVCInputDest@@@Z
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?HasPendingMouseMove@QHelper@@YA_NAEBVCInputDest@@@Z
 *     ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 *     __security_check_cookie
 *     Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::PostPendingMouseMoveToInputDest(CMouseProcessor *this, const struct CInputDest *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 Queue; // rax
  __int64 v8; // rbx
  const struct CInputDest *v9; // rdx
  const struct CInputDest *v10; // rdx
  __int64 MouseMoveQPCTime_OLD; // rdi
  const struct CInputDest *v12; // rdx
  int MouseMoveTime64_OLD; // ebx
  __int64 PendingMouseMovePoint_OLD; // rax
  __int64 v15; // xmm0_8
  int v16; // ecx
  const struct CInputDest *v17; // rdx
  const struct CInputDest *v18; // rdx
  const struct CInputDest *v19; // rdx
  __int64 v20; // rax
  _BYTE *v21; // [rsp+40h] [rbp-39h]
  __int64 v22; // [rsp+68h] [rbp-11h] BYREF
  int v23; // [rsp+70h] [rbp-9h]
  _BYTE v24[16]; // [rsp+78h] [rbp-1h] BYREF
  _BYTE v25[24]; // [rsp+88h] [rbp+Fh] BYREF

  if ( QHelper::HasPendingMouseMove(a2, a2) )
  {
    if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(v5, v4, v6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6861);
    }
    Queue = CInputDest::GetQueue((__int64)a2, 2);
    v8 = (Queue + 264) & -(__int64)(Queue != 0);
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize((unsigned int *)(v8 + 72), (ULONG_PTR)v25);
      if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
      {
        CMouseProcessor::PostMouseMoveToInputDest(
          (__int64)this,
          a2,
          v8 + 40,
          (unsigned __int16 *)v8,
          *(_QWORD *)(v8 + 16),
          *(_QWORD *)(v8 + 24),
          *(_QWORD *)(v8 + 32),
          (__int64 *)(v8 + 64),
          (__int64)v25,
          1,
          0LL,
          *(_QWORD *)(v8 + 96));
LABEL_10:
        QHelper::ClearPendingMouseMoveSource(a2, v10);
        goto LABEL_13;
      }
      MouseMoveQPCTime_OLD = QHelper::GetMouseMoveQPCTime_OLD(a2, v9);
      MouseMoveTime64_OLD = QHelper::GetMouseMoveTime64_OLD(a2, v12);
      PendingMouseMovePoint_OLD = QHelper::GetPendingMouseMovePoint_OLD((__int64)v24, (__int64)a2);
      v15 = *(_QWORD *)PendingMouseMovePoint_OLD;
      v16 = *(_DWORD *)(PendingMouseMovePoint_OLD + 8);
      v21 = v25;
    }
    else
    {
      if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
      {
        CMouseProcessor::PostMouseMoveToInputDest(
          (__int64)this,
          a2,
          v8 + 40,
          (unsigned __int16 *)v8,
          *(_QWORD *)(v8 + 16),
          *(_QWORD *)(v8 + 24),
          *(_QWORD *)(v8 + 32),
          (__int64 *)(v8 + 64),
          0LL,
          1,
          0LL,
          *(_QWORD *)(v8 + 96));
        goto LABEL_10;
      }
      MouseMoveQPCTime_OLD = QHelper::GetMouseMoveQPCTime_OLD(a2, v17);
      MouseMoveTime64_OLD = QHelper::GetMouseMoveTime64_OLD(a2, v19);
      v20 = QHelper::GetPendingMouseMovePoint_OLD((__int64)v24, (__int64)a2);
      v15 = *(_QWORD *)v20;
      v16 = *(_DWORD *)(v20 + 8);
      v21 = 0LL;
    }
    v23 = v16;
    v22 = v15;
    CMouseProcessor::PostMouseMoveToInputDest(
      (__int64)this,
      a2,
      0LL,
      (unsigned __int16 *)&v22,
      MouseMoveTime64_OLD,
      MouseMoveQPCTime_OLD,
      0LL,
      0LL,
      (__int64)v21,
      1,
      0LL,
      -1LL);
LABEL_13:
    if ( QHelper::HasPendingMouseMove(a2, v18) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6929);
    }
  }
}
