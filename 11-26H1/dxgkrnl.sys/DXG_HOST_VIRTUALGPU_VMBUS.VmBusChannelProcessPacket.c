/*
 * XREFs of ?VmBusChannelProcessPacket@DXG_HOST_VIRTUALGPU_VMBUS@@SAXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@PEAXII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     memset
 */

void __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusChannelProcessPacket(
        struct VMBCHANNEL__ *a1,
        struct VMBPACKETCOMPLETION__ *a2,
        char *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  const wchar_t *v12; // r9
  __int64 v13; // rax
  char *v14; // r12
  char *v15; // rdi
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // ebp
  __int64 v19; // r15
  struct DXGGLOBAL *Global; // rax
  _WORK_QUEUE_ITEM *v21; // rax
  _WORK_QUEUE_ITEM *v22; // rsi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // [rsp+28h] [rbp-70h]
  __int64 v26; // [rsp+30h] [rbp-68h]

  _InterlockedIncrement(&g_VgpuNumIncomingPackets);
  v9 = *(_QWORD *)(((__int64 (*)(void))qword_14016A558)() + 104);
  if ( *(_DWORD *)(v9 + 392) < 0x28u )
  {
    v14 = 0LL;
    v13 = 0LL;
  }
  else
  {
    if ( a4 < 0x10 )
    {
      WdLogSingleEntry0(2LL);
      v11 = 856LL;
      v12 = L"VmBusChannelProcessPacket: Invalid buffer size for extended header";
      WdLogGlobalForLineNumber = 856;
LABEL_18:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, v11, 0LL, 0LL, 0LL, 0LL);
      VmBusCompletePacket(a2, 0LL, 0);
      return;
    }
    v13 = *(unsigned int *)a3;
    if ( (unsigned int)v13 >= a4 )
    {
      WdLogSingleEntry0(2LL);
      v11 = 863LL;
      v12 = L"VmBusChannelProcessPacket: Invalid ext header size";
      WdLogGlobalForLineNumber = 863;
      goto LABEL_18;
    }
    v14 = a3;
    a4 -= v13;
  }
  if ( a4 < 0x18 )
  {
    WdLogSingleEntry0(2LL);
    v11 = 870LL;
    v12 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_VGPU_TO_HOST";
    WdLogGlobalForLineNumber = 870;
    goto LABEL_18;
  }
  v15 = &a3[v13];
  if ( *(_BYTE *)(v9 + 339) )
  {
    v16 = *((unsigned int *)v15 + 4);
    if ( (unsigned int)v16 > 0x24 || (v17 = 0x1040004000LL, !_bittest64(&v17, v16)) )
    {
      WdLogSingleEntry0(2LL);
      v11 = 884LL;
      v12 = L"VmBusChannelProcessPacket: Virtual GPU channel is disabled";
      WdLogGlobalForLineNumber = 884;
      goto LABEL_18;
    }
  }
  if ( v15[12] )
  {
    WdLogSingleEntry0(2LL);
    v11 = 889LL;
    v12 = L"VmBusChannelProcessPacket: Invalid channel type";
    WdLogGlobalForLineNumber = 889;
    goto LABEL_18;
  }
  v18 = *((_DWORD *)v15 + 4);
  if ( v18 >= 0x46 )
  {
    WdLogSingleEntry1(2LL, *((int *)v15 + 4));
    v11 = *((int *)v15 + 4);
    v12 = L"Invalid command is passed: %I64n";
    WdLogGlobalForLineNumber = 894;
    goto LABEL_18;
  }
  v19 = *(_QWORD *)v15;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
  {
    McTemplateK0pxq_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventVmBusProcessPacketDpcBegin,
      v10,
      a1,
      v19,
      *((_DWORD *)v15 + 4));
  }
  Global = DXGGLOBAL::GetGlobal();
  v21 = (_WORK_QUEUE_ITEM *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160));
  v22 = v21;
  if ( v21 )
  {
    memset(v21, 0, 0xA0uLL);
    _InterlockedIncrement(&g_VgpuNumWorkItemQueued);
    HIDWORD(v22[4].WorkerRoutine) = a5;
    v22[2].List.Blink = (_LIST_ENTRY *)a1;
    LODWORD(v22[4].WorkerRoutine) = a4;
    v22[4].List.Flink = (_LIST_ENTRY *)a2;
    v22[4].List.Blink = (_LIST_ENTRY *)v15;
    v22[3].Parameter = v14;
    v22[2].WorkerRoutine = (PWORKER_THREAD_ROUTINE)((__int64 (__fastcall *)(struct VMBCHANNEL__ *))qword_14016A558)(a1);
    BYTE4(v22[4].Parameter) = 1;
    v22->WorkerRoutine = (PWORKER_THREAD_ROUTINE)VmBusProcessPacket;
    v22->Parameter = v22;
    v22->List.Flink = 0LL;
    ExQueueWorkItem(v22, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
  }
  else
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 922;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocated a work item",
      922LL,
      0LL,
      0LL,
      0LL,
      0LL);
    VmBusCompletePacket(a2, 0LL, 0);
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
  {
    LODWORD(v26) = v22 != 0LL;
    LODWORD(v25) = v18;
    McTemplateK0pxqt_EtwWriteTransfer(v23, &EventVmBusProcessPacketDpcEnd, v24, a1, v19, v25, v26);
  }
}
