/*
 * XREFs of ?DxgkSendDisplayDiagnosticsToBroker@@YAJIPEAU_DXGK_DIAG_BLACK_SCREEN_PACKET2@@PEA_N@Z
 * Callers:
 *     ?SendDisplayDiagnosticsToBroker@DISPLAYSTATECHECKER@@AEAAXXZ
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkSendDisplayBrokerMessage@@YAJKPEAU_PORT_MESSAGE@@PEAU_ALPC_MESSAGE_ATTRIBUTES@@0PEA_K1PEAT_LARGE_INTEGER@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     InitDisplayBrokerMessage_DispBroker::AlpcRequest_9___lambda_1a822b8402b4296eae1670fc6ac77c36__&DxgkSampleDisplayState_
 *     memset
 */

__int64 __fastcall DxgkSendDisplayDiagnosticsToBroker(
        unsigned int a1,
        struct _DXGK_DIAG_BLACK_SCREEN_PACKET2 *a2,
        bool *a3)
{
  __int16 v3; // di
  struct _PORT_MESSAGE *v5; // rbx
  int v6; // ebx
  unsigned int v8; // [rsp+50h] [rbp-69h] BYREF
  union _LARGE_INTEGER v9; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int64 v10; // [rsp+60h] [rbp-59h] BYREF
  struct _PORT_MESSAGE *v11; // [rsp+68h] [rbp-51h] BYREF
  _BYTE v12[8]; // [rsp+70h] [rbp-49h] BYREF
  const void *v13; // [rsp+78h] [rbp-41h]
  _QWORD v14[2]; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v15[88]; // [rsp+90h] [rbp-29h] BYREF
  struct _DXGK_DIAG_BLACK_SCREEN_PACKET2 *v16; // [rsp+128h] [rbp+6Fh] BYREF

  v16 = a2;
  v3 = a1;
  v8 = a1;
  v11 = (struct _PORT_MESSAGE *)operator new[](a1 + 104LL, 0x4B677844u, POOL_FLAG_PAGED);
  v5 = v11;
  if ( v11 )
  {
    memset(v15, 0, sizeof(v15));
    v12[0] = 0;
    CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v12, 0LL, 0x48u, 0);
    v14[0] = &v16;
    v14[1] = &v8;
    InitDisplayBrokerMessage_DispBroker::AlpcRequest_9___lambda_1a822b8402b4296eae1670fc6ac77c36___DxgkSampleDisplayState_(
      v11,
      v13,
      (__int64)v14,
      v3);
    v9.QuadPart = -20000000LL;
    v10 = 88LL;
    v6 = DxgkSendDisplayBrokerMessage(0x20000u, v5, 0LL, (struct _PORT_MESSAGE *)v15, &v10, 0LL, &v9);
    if ( v6 >= 0 )
    {
      *a3 = *(_DWORD *)&v15[80] == 3;
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v12);
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2062;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Cannot allocate buffer to hold the SendDisplayDiagnostics ALPC message",
      2062LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v6 = -1073741801;
  }
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v11);
  return (unsigned int)v6;
}
