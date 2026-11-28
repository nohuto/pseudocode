/*
 * XREFs of USBPORT_GetBusForwardProgressInterface @ 0x18003111C
 * Callers:
 *     USBPORT_GetBusInterface @ 0x18000AFEC (USBPORT_GetBusInterface.c)
 * Callees:
 *     USBPORT_BusContextEvent @ 0x18000BE50 (USBPORT_BusContextEvent.c)
 *     USBPORT_GetBusContext @ 0x18000C040 (USBPORT_GetBusContext.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_GetBusForwardProgressInterface(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  __int64 v6; // rbp
  int *v7; // rbx
  __int64 result; // rax
  ULONG_PTR v9; // rbx
  __int64 v10; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF

  BugCheckParameter2 = a1;
  v3 = *(_QWORD *)(a2 + 64);
  BugCheckParameter2 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a3 + 184);
  v7 = *(int **)(v6 + 32);
  if ( !v7 )
    v7 = *(int **)(v3 + 1024);
  USBPORT_AssertSig((ULONG_PTR)v7, *v7, 0x48766544u);
  result = USBPORT_GetBusContext(&BugCheckParameter2, a2, (ULONG_PTR)v7);
  if ( (int)result >= 0 )
  {
    v9 = BugCheckParameter2;
    USBPORT_AssertSig(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x43737542u);
    v10 = *(_QWORD *)(v6 + 24);
    *(_QWORD *)(v10 + 16) = USBPORT_ForwardProgressInterfaceReference;
    *(_QWORD *)(v10 + 24) = USBPORT_ForwardProgressInterfaceDereference;
    *(_QWORD *)(v10 + 32) = USBPORT_AllocateWorkItem;
    *(_QWORD *)(v10 + 40) = USBPORT_FreeWorkItem;
    *(_QWORD *)(v10 + 48) = USBPORT_QueueWorkItem;
    *(_QWORD *)(v10 + 56) = USBPORT_DeferIrpProcessing;
    *(_QWORD *)(v10 + 8) = v9;
    *(_DWORD *)v10 = 64;
    USBPORT_BusContextEvent(v9, 11);
    return 0LL;
  }
  return result;
}
