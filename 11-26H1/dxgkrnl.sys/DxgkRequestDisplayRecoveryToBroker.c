/*
 * XREFs of ?DxgkRequestDisplayRecoveryToBroker@@YAJXZ
 * Callers:
 *     ?TryRecovery@DISPLAYSTATECHECKER@@QEAAXXZ
 *     ?WnfCallback@LongPowerButtonHoldListener@@CAJPEAU_EX_WNF_SUBSCRIPTION@@PEBU_WNF_STATE_NAME@@KKPEBU_WNF_TYPE_ID@@PEAX@Z
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkSendDisplayBrokerMessage@@YAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     DxgkLogInternalTriageEvent
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_9___lambda_eec6773a83b062d50a67ecbd61328116__&DxgkSampleDisplayState_
 */

__int64 DxgkRequestDisplayRecoveryToBroker(void)
{
  struct _PORT_MESSAGE *v0; // rbx
  unsigned int v1; // ebx
  _BYTE v3[8]; // [rsp+50h] [rbp-18h] BYREF
  const void *v4; // [rsp+58h] [rbp-10h]
  const void *v5; // [rsp+70h] [rbp+8h] BYREF
  struct _PORT_MESSAGE *v6; // [rsp+78h] [rbp+10h] BYREF

  v6 = (struct _PORT_MESSAGE *)operator new[](0x68uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v0 = v6;
  if ( v6 )
  {
    v3[0] = 0;
    CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v3, 0LL, 0x49u, 0);
    v5 = v4;
    DisplayScenarioContextHolding((__int64)&v5);
    InitDisplayBrokerMessage_DispBroker::AlpcRequest_9___lambda_eec6773a83b062d50a67ecbd61328116___DxgkSampleDisplayState_(
      v0,
      v5);
    v1 = DxgkSendDisplayBrokerMessage(0x10000u, v0, 0LL, 0LL, 0LL, 0LL, 0LL);
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v3);
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2192;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Cannot allocate buffer to hold the RequestDisplayRecovery ALPC message",
      2192LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v1 = -1073741801;
  }
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v6);
  return v1;
}
