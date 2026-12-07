/*
 * XREFs of ?VmBusChannelProcessPacket@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@PEAXII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE_DPC@@QEAAJXZ
 *     ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE_DPC@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 */

void __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusChannelProcessPacket(
        struct VMBCHANNEL__ *a1,
        struct VMBPACKETCOMPLETION__ *a2,
        char *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v8; // r8
  int v9; // eax
  char *v10; // r14
  char v11; // al
  unsigned int v12; // ebp
  int v13; // r13d
  __int64 v14; // r15
  struct DXGGLOBAL *Global; // rax
  char *v16; // rax
  char *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20; // si
  __int64 v21; // rdx
  const EVENT_DESCRIPTOR *v22; // rdx
  const EVENT_DESCRIPTOR *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  const wchar_t *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  const wchar_t *v32; // r9
  __int64 v33; // [rsp+28h] [rbp-90h]
  __int64 v34; // [rsp+30h] [rbp-88h]
  char *v35; // [rsp+60h] [rbp-58h]
  __int64 v36; // [rsp+68h] [rbp-50h]

  _InterlockedIncrement(&g_VgpuNumIncomingPackets);
  v36 = ((__int64 (*)(void))qword_14016A558)();
  if ( *(_DWORD *)(v36 + 392) < 0x28u )
  {
    v35 = 0LL;
    v9 = 0;
    goto LABEL_3;
  }
  if ( a4 < 0x10 )
  {
    WdLogSingleEntry0(2LL);
    v26 = 7258LL;
    WdLogGlobalForLineNumber = 7258;
    if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) == 0 )
    {
      goto LABEL_34;
    }
    v27 = L"VmBusChannelProcessPacket: Invalid buffer size for extended header";
LABEL_41:
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(v26, v24, v25, 0LL, 0, -1, v27, v26, 0, 0, 0, 0);
    goto LABEL_34;
  }
  v9 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 >= a4 )
  {
    WdLogSingleEntry0(2LL);
    v26 = 7265LL;
    WdLogGlobalForLineNumber = 7265;
    if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) == 0 )
    {
      goto LABEL_34;
    }
    v27 = L"VmBusChannelProcessPacket: Invalid ext header size";
    goto LABEL_41;
  }
  v35 = a3;
  a4 -= v9;
LABEL_3:
  if ( a4 < 0x10 )
  {
    WdLogSingleEntry0(2LL);
    v26 = 7272LL;
    WdLogGlobalForLineNumber = 7272;
    if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) == 0 )
    {
      goto LABEL_34;
    }
    v27 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_BASE";
    goto LABEL_41;
  }
  v10 = &a3[v9];
  v11 = v10[12];
  if ( v11 != 1 )
  {
    if ( v11 )
    {
      WdLogSingleEntry0(2LL);
      v31 = 7324LL;
      v32 = L"VmBusChannelProcessPacket: Invalid channel type";
    }
    else
    {
      if ( a4 >= 0x18 )
      {
        v12 = *((_DWORD *)v10 + 4);
        if ( v12 < 0x46 )
        {
          v13 = 0;
          v14 = *(_QWORD *)v10;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
          {
            goto LABEL_9;
          }
          v22 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketDpcBegin;
          goto LABEL_50;
        }
        WdLogSingleEntry1(2LL, *((int *)v10 + 4));
        v31 = *((int *)v10 + 4);
        v32 = L"Invalid command is passed: %I64n";
        WdLogGlobalForLineNumber = 7311;
LABEL_55:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v32, v31, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_34;
      }
      WdLogSingleEntry0(2LL);
      v31 = 7305LL;
      v32 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_VGPU_TO_HOST";
    }
LABEL_54:
    WdLogGlobalForLineNumber = v31;
    goto LABEL_55;
  }
  if ( a4 < 0x18 )
  {
    WdLogSingleEntry0(2LL);
    v31 = 7281LL;
    v32 = L"VmBusChannelProcessPacket: Unexpected buffer size less than DXGKVMB_COMMAND_VM_TO_HOST";
    goto LABEL_54;
  }
  v12 = *((_DWORD *)v10 + 4);
  if ( v12 - 1000 > 0x16 )
  {
    WdLogSingleEntry1(2LL, *((int *)v10 + 4));
    WdLogGlobalForLineNumber = 7288;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v29,
        v28,
        v30,
        0LL,
        0,
        -1,
        L"Invalid VM to Host command is passed: %I64n",
        *((_DWORD *)v10 + 4),
        0,
        0,
        0,
        0);
    }
    goto LABEL_34;
  }
  v13 = 1;
  v14 = *(_QWORD *)v10;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
  {
    v22 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketGlobalDpcBegin;
LABEL_50:
    McTemplateK0pxq_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v22, v8, a1, v14, v12);
  }
LABEL_9:
  Global = DXGGLOBAL::GetGlobal();
  v16 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160));
  v17 = v16;
  if ( v16 )
  {
    memset(v16, 0, 0xA0uLL);
    _InterlockedIncrement(&g_VgpuNumWorkItemQueued);
    *((_QWORD *)v17 + 16) = a2;
    *((_DWORD *)v17 + 36) = a4;
    *((_QWORD *)v17 + 15) = v35;
    *((_QWORD *)v17 + 9) = a1;
    *((_QWORD *)v17 + 17) = v10;
    *((_DWORD *)v17 + 37) = a5;
    *((_QWORD *)v17 + 12) = *(_QWORD *)(v36 + 56);
    *((_QWORD *)v17 + 6) = VmBusProcessPacket;
    *((_QWORD *)v17 + 7) = v17;
    if ( *(_BYTE *)(v36 + 339)
      && ((unsigned int)DXG_DEFERRED_WORK_QUEUE_DPC::GetNumWorkItems((KSPIN_LOCK *)(v36 + 408))
       || (*((_DWORD *)v10 + 3) & 0x100) != 0) )
    {
      DXG_DEFERRED_WORK_QUEUE_DPC::QueueWorkItem(
        (DXG_DEFERRED_WORK_QUEUE_DPC *)(v36 + 408),
        (struct DXG_DEFERRED_QUEUE_WORK_ITEM *)(v17 + 32));
    }
    else
    {
      v17[156] = 1;
      *((_QWORD *)v17 + 2) = VmBusProcessPacket;
      *((_QWORD *)v17 + 3) = v17;
      *(_QWORD *)v17 = 0LL;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)v17, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
    }
    v20 = 0;
  }
  else
  {
    v20 = 1;
    WdLogSingleEntry0(6LL);
    v18 = 7375LL;
    WdLogGlobalForLineNumber = 7375;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        7375LL,
        v21,
        v19,
        0LL,
        1,
        -1,
        L"Failed to allocated a work item",
        207,
        0,
        0,
        0,
        0);
    }
  }
  if ( v13 == 1 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
    {
      goto LABEL_17;
    }
    v23 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketGlobalDpcEnd;
  }
  else
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
    {
      goto LABEL_17;
    }
    v23 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketDpcEnd;
  }
  LODWORD(v34) = v17 != 0LL;
  LODWORD(v33) = v12;
  McTemplateK0pxqt_EtwWriteTransfer(v18, v23, v19, a1, v14, v33, v34);
LABEL_17:
  if ( v20 )
  {
LABEL_34:
    VmBusCompletePacket(a2, 0LL, 0);
  }
}
