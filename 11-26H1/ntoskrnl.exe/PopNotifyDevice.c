/*
 * XREFs of PopNotifyDevice
 * Callers:
 *     PopSleepDeviceList
 *     PopWakeDeviceList
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     PoFxActivateDeviceForSystemTransition
 *     PopAllocateIrp
 *     PopLogNotifyDevice
 *     PopMapInternalActionToIrpAction
 *     PopQueueQuerySetIrp
 */

void __fastcall PopNotifyDevice(__int64 a1, __int64 a2)
{
  bool v2; // zf
  _QWORD *v4; // r10
  char v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // r10
  ULONG v9; // r14d
  int v10; // ebx
  __int64 v11; // rdx
  PIRP v12; // rbp
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _IO_STACK_LOCATION *v14; // rax
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *(_BYTE *)(a1 + 464) == 0;
  v4 = *(_QWORD **)(a1 + 56);
  Irp = 0LL;
  v16 = 0LL;
  v6 = !v2 || *v4 != *(_QWORD *)(a2 + 64);
  v9 = PopMapInternalActionToIrpAction(DWORD2(PopCurrentBroadcast), *(_DWORD *)(a1 + 4), v6);
  if ( v9 == 7 && *v8 == *(_QWORD *)(a2 + 64) && *(_BYTE *)a1 == 2 )
  {
    *v8 = 0LL;
  }
  v10 = *(_DWORD *)(a1 + 4);
  PopAllocateIrp(*(_QWORD **)(a2 + 48), v7, *(_BYTE *)a1, 0, v10, 1, 0, 0LL, 0LL, &Irp, &v16);
  v11 = v16;
  v12 = Irp;
  *(_QWORD *)(v16 + 216) = a2;
  CurrentStackLocation = v12->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Parameters.Create.Options = 0;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = v10;
  CurrentStackLocation[-1].Parameters.Create.EaLength = v9;
  CurrentStackLocation[-1].Parameters.Read.Length = DWORD1(PopCurrentBroadcast);
  v14 = v12->Tail.Overlay.CurrentStackLocation;
  v14[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopSystemIrpCompletion;
  v14[-1].Context = (PVOID)v11;
  v14[-1].Control = -32;
  if ( (xmmword_140FC1C10 & 0x8000) != 0 )
  {
    PopLogNotifyDevice(*(_QWORD *)(a2 + 48), a2, (__int64)v12);
  }
  if ( (unsigned __int8)(*(_BYTE *)a1 - 2) <= 1u && v10 > 1 )
  {
    DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(*(_QWORD **)(a2 + 48), 'rIoP');
    PoFxActivateDeviceForSystemTransition((__int64)DeviceAttachmentBaseRefWithTag);
  }
  PopQueueQuerySetIrp(v12);
}
