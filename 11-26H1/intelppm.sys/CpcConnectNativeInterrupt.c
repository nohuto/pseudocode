/*
 * XREFs of CpcConnectNativeInterrupt
 * Callers:
 *     InitCpcStatesInternal
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 */

void __fastcall CpcConnectNativeInterrupt(_DEVICE_OBJECT **DeferredContext)
{
  _DEVICE_OBJECT *v1; // rsi
  _DEVICE_OBJECT *v3; // rcx
  PIO_WORKITEM WorkItem; // rax
  _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp-38h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-30h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-20h] BYREF

  v1 = DeferredContext[31];
  v3 = *DeferredContext;
  ProcNumber = 0;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  WorkItem = IoAllocateWorkItem(v3);
  v1[3].DeviceObjectExtension = (_DEVOBJ_EXTENSION *)WorkItem;
  if ( WorkItem )
  {
    KeInitializeDpc((PRKDPC)&v1[3].Dpc.SystemArgument2, (PKDEFERRED_ROUTINE)CpcNativeInterruptDpc, DeferredContext);
    KeGetCurrentProcessorNumberEx(&ProcNumber);
    KeSetTargetProcessorDpcEx((PKDPC)&v1[3].Dpc.SystemArgument2, &ProcNumber);
    KeSetImportanceDpc((PRKDPC)&v1[3].Dpc.SystemArgument2, MediumHighImportance);
    KeProcessorGroupAffinity((__int64)&Affinity, *((unsigned int *)DeferredContext + 14));
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    if ( (int)((__int64 (__fastcall *)(_DEVICE_OBJECT **))qword_140019558)(DeferredContext) >= 0 )
    {
      LOBYTE(v1->Queue.Wcb.CurrentIrp) = 1;
      ((void (*)(void))qword_140019570)();
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)4,
      0x14u,
      (LPGUID)&WPP_19d60becd19e386f6c46d8a56e03e1f2_Traceguids);
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
}
