/*
 * XREFs of ?VmBusChannelProcessPacket@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@PEAXII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PropagatePresentHistoryToken@DXGPRESENTHISTORYTOKENQUEUE@@QEAAXPEAU_D3DKMT_PRESENTHISTORYTOKEN@@_N111111PEAX@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     ?VmBusSignalGuestEvent@DXG_GUEST_GLOBAL_VMBUS@@SAXPEAUDXGKVMB_COMMAND_SIGNALGUESTEVENT@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxq_EtwWriteTransfer
 *     memset
 */

void __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusChannelProcessPacket(
        struct VMBCHANNEL__ *a1,
        _LIST_ENTRY *a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  int v9; // ebp
  __int64 v10; // r14
  int v11; // ecx
  int v12; // ecx
  struct DXGGLOBAL *Global; // rax
  _WORK_QUEUE_ITEM *v14; // rax
  _WORK_QUEUE_ITEM *v15; // rdi
  __int64 v16; // r8
  ULONG64 v17; // rcx
  _QWORD *v18; // rcx
  void *v19; // rcx
  bool v20; // di
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // [rsp+20h] [rbp-68h]
  bool v24[8]; // [rsp+28h] [rbp-60h]
  bool v25; // [rsp+30h] [rbp-58h]

  _InterlockedIncrement(&g_VgpuNumIncomingPackets);
  v9 = *(_DWORD *)(a3 + 16);
  v10 = *(_QWORD *)a3;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
  {
    *(_DWORD *)v24 = *(_DWORD *)(a3 + 16);
    v23 = *(_QWORD *)a3;
    McTemplateK0pxq_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventVmBusProcessPacketHostToVmDpcBegin,
      a3,
      a1);
  }
  v11 = *(_DWORD *)(a3 + 16);
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v17 = *(_QWORD *)(a3 + 24);
        if ( v17 > MmUserProbeAddress )
        {
          v18 = (_QWORD *)(v17 + 16);
          if ( v18 )
          {
            if ( ((*(_DWORD *)(a3 + 40) >> 1) & 0xF) != 0 )
            {
              if ( ((*(_DWORD *)(a3 + 40) >> 1) & 0xF) == 1 )
              {
                *v18 = *(_QWORD *)(a3 + 32);
              }
            }
            else
            {
              *(_DWORD *)v18 = *(_DWORD *)(a3 + 32);
            }
            if ( (*(_DWORD *)(a3 + 40) & 1) != 0 )
            {
              CRefCountedBuffer::RefCountedBufferRelease(*(PVOID *)(a3 + 24));
            }
          }
        }
      }
      else
      {
        Global = DXGGLOBAL::GetGlobal();
        v14 = (_WORK_QUEUE_ITEM *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160));
        v15 = v14;
        if ( v14 )
        {
          memset(v14, 0, 0xA0uLL);
          v15->Parameter = v15;
          v15->WorkerRoutine = (PWORKER_THREAD_ROUTINE)VmBusProcessPacket;
          v15->List.Flink = 0LL;
          _InterlockedIncrement(&g_VgpuNumWorkItemQueued);
          HIDWORD(v15[4].WorkerRoutine) = a5;
          v15[2].List.Blink = (_LIST_ENTRY *)a1;
          LODWORD(v15[4].WorkerRoutine) = a4;
          v15[4].List.Flink = a2;
          v15[4].List.Blink = (_LIST_ENTRY *)a3;
          v15[3].WorkerRoutine = (PWORKER_THREAD_ROUTINE)((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016A558)(a1);
          LODWORD(v15[4].Parameter) = *((_DWORD *)DXGGLOBAL::GetGlobal() + 438);
          ExQueueWorkItem(v15, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
          goto LABEL_28;
        }
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 15336;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocated a work item",
          15336LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v19 = *(void **)(a3 + 40);
      if ( (!v19 || (unsigned __int64)v19 > MmUserProbeAddress)
        && *(_QWORD *)(a3 + 24) > MmUserProbeAddress
        && *(_QWORD *)(a3 + 32) > MmUserProbeAddress )
      {
        if ( v19 )
        {
          CRefCountedBuffer::RefCountedBufferRelease(v19);
        }
        v20 = 0;
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) >= 0x18u )
        {
          v20 = *(_BYTE *)(a3 + 48) & 1;
        }
        DXGPRESENTHISTORYTOKENQUEUE::PropagatePresentHistoryToken(
          *(PKSPIN_LOCK *)(a3 + 24),
          *(struct _D3DKMT_PRESENTHISTORYTOKEN **)(a3 + 32),
          v21,
          v22,
          v23,
          v24[0],
          v25,
          v20);
      }
    }
  }
  else
  {
    DXG_GUEST_GLOBAL_VMBUS::VmBusSignalGuestEvent((struct DXGKVMB_COMMAND_SIGNALGUESTEVENT *)a3);
  }
  VmBusCompletePacket((struct VMBPACKETCOMPLETION__ *)a2, 0LL, 0);
LABEL_28:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
  {
    *(_DWORD *)v24 = v9;
    McTemplateK0pxq_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventVmBusProcessPacketHostToVmDpcEnd,
      v16,
      a1,
      v10,
      *(_QWORD *)v24);
  }
}
