/*
 * XREFs of ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 * Callers:
 *     ?Dispatch@IOCPDispatcher@@QEAAXW4WaitCompletionPacketPurpose@@K@Z
 *     ?HandleSensorDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?HandleThreadDispatcherSignal@IOCPDispatcher@@AEAAXI@Z
 *     ?RegisterInputDispatcherObjects@IOCPDispatcher@@UEAAJPEAXIPEAUInputDispatcherObject@@@Z
 *     ?RegisterThreadDispatcherObject@IOCPDispatcher@@QEAAJPEAX@Z
 *     ?RegisterThreadDispatcherObjectWithCallback@IOCPDispatcher@@QEAAJPEAXP6AX0@Z0@Z
 *     NtMITDispatchCompletion
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     _tlgKeywordOn
 *     CreateKernelIocpWcp
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 *     UserLogError
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

HANDLE __fastcall IOCPDispatcher::SetupIOCPForDispatcherHandle(
        __int64 a1,
        void *a2,
        void *a3,
        int a4,
        PVOID KeyContext)
{
  void *ApcContext; // rdi
  NTSTATUS v9; // ebp
  HANDLE KernelIocpWcp; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // di
  char v14; // r14
  __int64 UserSessionState; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  NTSTATUS v20; // [rsp+88h] [rbp+10h] BYREF

  ApcContext = (void *)a4;
  v9 = STATUS_UNSUCCESSFUL;
  if ( a2 )
  {
    KernelIocpWcp = a2;
    goto LABEL_4;
  }
  KernelIocpWcp = CreateKernelIocpWcp();
  if ( KernelIocpWcp )
  {
LABEL_4:
    v9 = ZwAssociateWaitCompletionPacket(
           KernelIocpWcp,
           *(HANDLE *)(a1 + 2904),
           a3,
           (PVOID)(unsigned int)KeyContext,
           ApcContext,
           0,
           0LL,
           0LL);
    if ( v9 >= 0 )
    {
      return KernelIocpWcp;
    }
  }
  if ( !(unsigned int)Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline() )
  {
    KeBugCheck(0x164u);
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(UserSessionState + 70512),
      2u,
      2u,
      0x1Bu,
      &WPP_e707f73c5ff83dc2c29746b23add0a6c_Traceguids,
      v9);
  }
  UserLogError(-1073741121);
  if ( (unsigned int)dword_1402AC000 > 5 && tlgKeywordOn((__int64)&dword_1402AC000, 0x400000000000LL) )
  {
    v19 = 0x1000000LL;
    v20 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1402AC000,
      byte_14028CC4D,
      v16,
      v17,
      (__int64)&v20,
      (__int64)&v19);
  }
  if ( !a2 && KernelIocpWcp )
  {
    ZwClose(KernelIocpWcp);
  }
  return 0LL;
}
