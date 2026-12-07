/*
 * XREFs of ?ndisQueuePowerIrp@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 * Callers:
 *     ?ndisPowerDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_qs
 */

void __fastcall ndisQueuePowerIrp(struct _NDIS_MINIPORT_BLOCK *a1, struct _IRP *a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  const char *v6; // rdx
  __int64 v7; // rax
  _WORK_QUEUE_ITEM *v8; // rdi
  int v9; // [rsp+20h] [rbp-28h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = "SET";
    if ( CurrentStackLocation->MinorFunction != 2 )
    {
      v6 = "QUERY";
    }
    WPP_RECORDER_SF_qs(WPP_GLOBAL_Control->AutoLogContext, (__int64)v6, a3, 0x92u, v9, (char)a1, v6);
  }
  v7 = 4304LL;
  if ( CurrentStackLocation->Parameters.Create.Options != 1 )
  {
    v7 = 4336LL;
  }
  v8 = (_WORK_QUEUE_ITEM *)(&a1->Header.Type + v7);
  *(void **)((char *)&a1->MiniportAdapterContext + v7) = a2;
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  ndisReferenceMiniportNoCheck(a1, 0xDu);
  ExQueueWorkItem(v8, CustomPriorityWorkQueue|RealTimeWorkQueue|0x8);
}
