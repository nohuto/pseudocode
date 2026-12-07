/*
 * XREFs of ?VmBusCompleteTransaction@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?CompleteTransaction@DXGVIRTUALMACHINE@@QEAAJ_KJPEAXI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusCompleteTransaction(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  struct VMBPACKETCOMPLETION__ *v8; // rcx
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
  if ( !v2 )
  {
    return 0;
  }
  v4 = *(unsigned int *)(v2 + 40);
  v5 = *((unsigned int *)a1 + 36);
  if ( v5 < v4 + 48 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)v5, v4);
    WdLogGlobalForLineNumber = 8250;
    return 0;
  }
  v6 = *((_QWORD *)a1 + 12);
  v9 = 0;
  v7 = DXGVIRTUALMACHINE::CompleteTransaction(
         *(DXGVIRTUALMACHINE **)(v6 + 592),
         *(_QWORD *)(v2 + 32),
         *(unsigned int *)(v2 + 24),
         (void *)(v2 + 48),
         *(_DWORD *)(v2 + 40));
  v8 = (struct VMBPACKETCOMPLETION__ *)*((_QWORD *)a1 + 16);
  v9 = v7;
  VmBusCompletePacket(v8, &v9, 4u);
  return 1;
}
