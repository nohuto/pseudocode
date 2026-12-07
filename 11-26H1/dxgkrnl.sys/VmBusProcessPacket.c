/*
 * XREFs of ?VmBusProcessPacket@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireVirtualGpuByLuid@DXGVIRTUALMACHINE@@QEAAPEAUDXGK_VIRTUAL_GPU_PARAV@@PEAU_LUID@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseVirtualGpuReference@DXGK_VIRTUAL_GPU_PARAV@@QEAAXXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     ?VmBusExecuteCommandInProcessContext@@YAEPEAUDXGADAPTER_VMBUS_PACKET@@P6AE0@Z@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0pxqt_EtwWriteTransfer
 */

void __fastcall VmBusProcessPacket(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  _QWORD *v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r15
  unsigned __int8 v7; // bp
  __int64 v8; // r8
  int v9; // r13d
  __int64 v10; // rax
  char v11; // r12
  _DWORD *v12; // r14
  unsigned int v13; // eax
  __int64 v14; // rdi
  struct _LUID *v15; // rdi
  struct DXGK_VIRTUAL_GPU_PARAV *v16; // rax
  const struct DXG_VMBUS_COMMAND_TABLE near *const *v17; // rdi
  char v18; // si
  unsigned int v19; // eax
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGGLOBAL *Global; // rax
  __int64 v24; // rax
  const EVENT_DESCRIPTOR *v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // rax
  const wchar_t *v28; // r9
  __int64 v29; // rdi
  __int64 v30; // rax
  __int64 v31; // [rsp+20h] [rbp-78h]
  __int64 v32; // [rsp+28h] [rbp-70h]
  __int64 v33; // [rsp+30h] [rbp-68h]
  unsigned int v34; // [rsp+A0h] [rbp+8h]
  unsigned int v35; // [rsp+A8h] [rbp+10h]
  unsigned int v36; // [rsp+B0h] [rbp+18h]
  __int64 v37; // [rsp+B8h] [rbp+20h]

  v1 = *((_QWORD *)a1 + 10);
  v2 = (_QWORD *)*((_QWORD *)a1 + 17);
  if ( v1 )
  {
    v24 = *(_QWORD *)(v1 + 104);
    v6 = v1 + 176;
    *((_QWORD *)a1 + 13) = v24;
    *((_DWORD *)a1 + 38) = *(_DWORD *)(v24 + 392);
    v4 = *(_QWORD *)(v1 + 96);
    *((_QWORD *)a1 + 12) = v4;
  }
  else
  {
    v4 = *((_QWORD *)a1 + 12);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 592);
      *((_QWORD *)a1 + 13) = v5;
      v6 = v5 + 160;
      *((_DWORD *)a1 + 38) = *(_DWORD *)(v5 + 392);
    }
    else
    {
      v6 = *((_QWORD *)a1 + 14);
    }
  }
  v7 = 0;
  v8 = 2LL;
  v9 = *((char *)v2 + 12);
  v37 = *v2;
  v36 = 0;
  v34 = 0;
  v35 = 0;
  if ( *(_BYTE *)(v6 + 69) )
  {
    goto LABEL_82;
  }
  v10 = *((_QWORD *)a1 + 13);
  if ( !v10 || !*(_BYTE *)(v10 + 339) )
  {
    if ( *(_DWORD *)(v6 + 48) == v9 )
    {
      goto LABEL_9;
    }
    WdLogSingleEntry0(2LL);
    v27 = 416LL;
LABEL_44:
    WdLogGlobalForLineNumber = v27;
    v28 = L"The command is sent to invalid channel";
    goto LABEL_81;
  }
  if ( *(_DWORD *)(v6 + 48) == 1 && (unsigned __int8)v9 > 1u )
  {
    WdLogSingleEntry0(2LL);
    v27 = 409LL;
    goto LABEL_44;
  }
LABEL_9:
  v11 = 0;
  if ( !v4 && v1 )
  {
    *((_QWORD *)a1 + 12) = *(_QWORD *)(v1 + 96);
  }
  _InterlockedIncrement(&g_VgpuNumWorkItemProcessed);
  v12 = (_DWORD *)((char *)a1 + 144);
  v13 = *((_DWORD *)a1 + 36);
  if ( (unsigned __int8)v9 > 1u )
  {
    if ( v13 >= 0x18 )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
      {
        McTemplateK0pxq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &EventVmBusProcessPacketHostToVmWorkerBegin,
          2LL,
          *((_QWORD *)a1 + 13) + 160LL,
          *v2,
          *((_DWORD *)v2 + 4));
        v8 = 2LL;
      }
      v34 = *((_DWORD *)v2 + 4);
      v19 = v34;
      if ( v34 <= 6 )
      {
        v17 = (const struct DXG_VMBUS_COMMAND_TABLE near *const *)((char *)&DXG_GUEST_GLOBAL_VMBUS::VmBusCommandTableHostToVm
                                                                 + 16 * (int)v34);
        v18 = 0;
LABEL_25:
        v34 = v19;
        if ( *v12 < *((_DWORD *)v17 + 3) )
        {
          v18 = 1;
          WdLogSingleEntry1(2LL, (unsigned int)*v12);
          v30 = (unsigned int)*v12;
          WdLogGlobalForLineNumber = 539;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid packet size: %I64n",
            v30,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          if ( *((_BYTE *)v17 + 8) )
          {
            v20 = VmBusExecuteCommandInProcessContext(
                    a1,
                    *(__int64 (__fastcall **)(struct DXGADAPTER_VMBUS_PACKET *))v17);
          }
          else
          {
            v20 = (*(__int64 (__fastcall **)(struct DXGADAPTER_VMBUS_PACKET *, __int64, __int64))v17)(a1, v1, v8);
          }
          v7 = v20;
        }
        if ( v11 )
        {
          DXGK_VIRTUAL_GPU_PARAV::ReleaseVirtualGpuReference(*((DXGK_VIRTUAL_GPU_PARAV **)a1 + 10));
        }
        if ( !v18 )
        {
LABEL_32:
          if ( !v7 )
          {
            VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), 0LL, 0);
          }
          if ( !bTracingEnabled )
          {
            goto LABEL_35;
          }
          if ( (_BYTE)v9 == 1 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
            {
              goto LABEL_35;
            }
            v25 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketGlobalWorkerEnd;
            LODWORD(v33) = v7;
            v26 = v36;
          }
          else if ( (_BYTE)v9 == 2 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
            {
              goto LABEL_35;
            }
            v25 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketHostToVmWorkerEnd;
            LODWORD(v33) = v7;
            v26 = v34;
          }
          else
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) == 0 )
            {
LABEL_35:
              Global = DXGGLOBAL::GetGlobal();
              ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)((char *)Global + 160), a1);
              return;
            }
            v25 = (const EVENT_DESCRIPTOR *)&EventVmBusProcessPacketWorkerEnd;
            LODWORD(v33) = v7;
            v26 = v35;
          }
          LODWORD(v32) = v26;
          McTemplateK0pxqt_EtwWriteTransfer(v21, v25, v22, *((_QWORD *)a1 + 13) + 160LL, v37, v32, v33);
          goto LABEL_35;
        }
LABEL_82:
        if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304898) )
        {
          *(_BYTE *)(v6 + 69) = 1;
        }
        goto LABEL_32;
      }
      WdLogSingleEntry1(2LL, (int)v34);
      WdLogGlobalForLineNumber = 529;
      goto LABEL_79;
    }
    WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 36));
    WdLogGlobalForLineNumber = 519;
LABEL_70:
    v27 = (unsigned int)*v12;
    v28 = L"Invalid packet size: %I64n";
    goto LABEL_81;
  }
  if ( (_BYTE)v9 == 1 )
  {
    if ( v13 >= 0x18 )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
      {
        McTemplateK0pxq_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &EventVmBusProcessPacketGlobalWorkerBegin,
          2LL,
          *((_QWORD *)a1 + 13) + 160LL,
          *v2,
          *((_DWORD *)v2 + 4));
        v8 = 2LL;
      }
      v29 = *((int *)v2 + 4);
      v36 = v29;
      if ( (unsigned int)(v29 - 1000) <= 0x16 )
      {
        v17 = &DXG_HOST_GLOBAL_VMBUS::VmBusCommandTableVmToHost + 2 * (int)v29 - 2000;
        goto LABEL_21;
      }
      WdLogSingleEntry1(2LL, v29);
      v28 = L"Invalid VM to Host command is passed: %I64n";
      WdLogGlobalForLineNumber = 446;
      goto LABEL_80;
    }
    WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 36));
    WdLogGlobalForLineNumber = 436;
    goto LABEL_70;
  }
  if ( v13 < 0x18 )
  {
    WdLogSingleEntry1(2LL, *((unsigned int *)a1 + 36));
    WdLogGlobalForLineNumber = 456;
    goto LABEL_70;
  }
  v14 = *((int *)v2 + 4);
  v35 = v14;
  if ( (unsigned int)v14 > 0x45 )
  {
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 462;
LABEL_79:
    v28 = L"Invalid command is passed: %I64n";
LABEL_80:
    v27 = *((int *)v2 + 4);
    goto LABEL_81;
  }
  if ( !*((_QWORD *)a1 + 10) )
  {
    v15 = (struct _LUID *)*((_QWORD *)a1 + 15);
    if ( v15 )
    {
      v16 = DXGVIRTUALMACHINE::AcquireVirtualGpuByLuid(*((DXGVIRTUALMACHINE **)a1 + 13), v15 + 1);
      *((_QWORD *)a1 + 10) = v16;
      if ( !v16 )
      {
        WdLogSingleEntry1(2LL, *(_QWORD *)&v15[1]);
        v31 = (__int64)v15[1];
        WdLogGlobalForLineNumber = 482;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find virtual GPU by luid: 0x%I64x",
          v31,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_82;
      }
      LODWORD(v14) = v35;
      v11 = 1;
      goto LABEL_18;
    }
    WdLogSingleEntry0(2LL);
    v27 = 476LL;
    v28 = L"Invalid extended header";
    WdLogGlobalForLineNumber = 476;
LABEL_81:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v28, v27, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_82;
  }
LABEL_18:
  v17 = &DXG_HOST_VIRTUALGPU_VMBUS::VmBusCommandTableVgpuToHost + 2 * (int)v14;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
  {
    McTemplateK0pxq_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventVmBusProcessPacketWorkerBegin,
      v8,
      *((_QWORD *)a1 + 13) + 160LL,
      *v2,
      *((_DWORD *)v2 + 4));
  }
LABEL_21:
  v18 = 0;
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 13) + 339LL)
    || *((_BYTE *)a1 + 156)
    || (*(_DWORD *)(*((_QWORD *)a1 + 17) + 12LL) & 0x100) != 0 )
  {
    v19 = 0;
    goto LABEL_25;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800000000LL) != 0 )
  {
    LODWORD(v32) = 0;
    McTemplateK0pxq_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &EventVmBusSecondaryWorkItem,
      v8,
      v6,
      v37,
      v32);
  }
  *((_BYTE *)a1 + 156) = 1;
  if ( v11 )
  {
    DXGK_VIRTUAL_GPU_PARAV::ReleaseVirtualGpuReference(*((DXGK_VIRTUAL_GPU_PARAV **)a1 + 10));
  }
  *((_QWORD *)a1 + 10) = 0LL;
  *((_QWORD *)a1 + 2) = VmBusProcessPacket;
  *((_QWORD *)a1 + 3) = a1;
  *(_QWORD *)a1 = 0LL;
  ExQueueWorkItem((PWORK_QUEUE_ITEM)a1, CustomPriorityWorkQueue|MaximumWorkQueue|0x8);
}
