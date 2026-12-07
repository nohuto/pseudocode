/*
 * XREFs of ?ndisStackExpansionAddProcessor@@YAXK@Z
 * Callers:
 *     ndisCpuHotAddHandler
 * Callees:
 *     ?InitializeBase@?$KWaitEventBase@U?$integral_constant@W4_EVENT_TYPE@@$0A@@wistd@@@@IEAAXXZ
 *     ?Wait@?$KWaitEventBase@U?$integral_constant@W4_EVENT_TYPE@@$0A@@wistd@@@@QEAAXXZ
 *     memset
 */

void __fastcall ndisStackExpansionAddProcessor(PVOID DeferredContext)
{
  unsigned int v1; // ebx
  _KEVENT SystemArgument2; // [rsp+20h] [rbp-68h] BYREF
  _KDPC Dpc; // [rsp+40h] [rbp-48h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+90h] [rbp+8h] BYREF

  v1 = (unsigned int)DeferredContext;
  ProcNumber = 0;
  KeGetProcessorNumberFromIndex((ULONG)DeferredContext, &ProcNumber);
  memset(&Dpc, 0, sizeof(Dpc));
  KWaitEventBase<wistd::integral_constant<enum _EVENT_TYPE,0>>::InitializeBase(&SystemArgument2);
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)ndisStackExpansionDpc, (PVOID)v1);
  KeSetTargetProcessorDpcEx(&Dpc, &ProcNumber);
  KeInsertQueueDpc(&Dpc, 0LL, &SystemArgument2);
  KWaitEventBase<wistd::integral_constant<enum _EVENT_TYPE,0>>::Wait(&SystemArgument2);
}
