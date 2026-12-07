/*
 * XREFs of ?VmBusCreateHwQueue@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEHWQUEUE@@@@YAPEAUDXGKVMB_COMMAND_CREATEHWQUEUE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkCreateHwQueueInternal
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCreateHwQueue(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  D3DKMT_HANDLE *v2; // rax
  __int64 v3; // r8
  D3DKMT_HANDLE *v4; // rdi
  unsigned __int64 v5; // r14
  __int64 v6; // rdx
  char v7; // bl
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-59h]
  _BYTE v12[24]; // [rsp+50h] [rbp-29h] BYREF
  struct _D3DKMT_CREATEHWQUEUE v13; // [rsp+68h] [rbp-11h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1184;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1184LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_7;
  }
  v2 = (D3DKMT_HANDLE *)CastToVmBusCommand<DXGKVMB_COMMAND_CREATEHWQUEUE>((__int64)a1);
  v4 = v2;
  if ( !v2 )
  {
LABEL_7:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
  v5 = v2[16];
  v6 = *((unsigned int *)a1 + 36);
  if ( v6 - 71 >= v5 )
  {
    memset(&v13, 0, sizeof(v13));
    v13.Flags.Value = v2[15];
    v13.hHwContext = v2[14];
    if ( v2[16] )
    {
      v13.pPrivateDriverData = v2 + 17;
      v13.PrivateDriverDataSize = v2[16];
    }
    v9 = DxgkCreateHwQueueInternal(&v13, 0, v3);
    v4[6] = v9;
    if ( v9 < 0 )
    {
      v10 = v9;
      WdLogSingleEntry1(2LL, v9);
      WdLogGlobalForLineNumber = 1224;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create HwQueue, returning: 0x%I64x",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v4[7] = v13.hHwQueue;
      v4[8] = v13.hHwQueueProgressFence;
      *((_QWORD *)v4 + 6) = v13.HwQueueProgressFenceGPUVirtualAddress;
      *((_QWORD *)v4 + 5) = v13.HwQueueProgressFenceCPUVirtualAddress;
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v4, v5 + 71);
    v7 = 1;
  }
  else
  {
    WdLogSingleEntry1(2LL, v6);
    v11 = *((unsigned int *)a1 + 36);
    WdLogGlobalForLineNumber = 1190;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid packet size: 0x%I64x", v11, 0LL, 0LL, 0LL, 0LL);
    v7 = 0;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return v7;
}
