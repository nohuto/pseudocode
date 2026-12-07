/*
 * XREFs of ?VmBusGetDeviceState@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_GETDEVICESTATE_VB@@@@YAPEAUDXGKVMB_COMMAND_GETDEVICESTATE_VB@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?ConvertHostVidPnTargetIdToVidPnSourceId@DXG_HOST_VIRTUALGPU_VMBUS@@CAJIIPEAI@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkGetDeviceStateInternal
 *     DxgkLogInternalTriageEvent
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetDeviceState(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  unsigned int v2; // r14d
  __int64 v3; // rbx
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // rcx
  char CurrentThreadPreviousMode; // al
  __int64 v8; // r8
  _BYTE v10[32]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE Source[64]; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v12; // [rsp+D0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v10,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v2 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 592LL) + 392LL);
    v3 = CastToVmBusCommand<DXGKVMB_COMMAND_GETDEVICESTATE_VB>((__int64)a1);
    if ( !v3 )
    {
      v4 = 0;
      goto LABEL_10;
    }
    memset(Source, 0, sizeof(Source));
    v4 = 1;
    *(_QWORD *)Source = *(_QWORD *)(v3 + 24);
    *(_DWORD *)&Source[8] = *(_DWORD *)(v3 + 32);
    *(_OWORD *)&Source[12] = *(_OWORD *)(v3 + 36);
    *(_OWORD *)&Source[28] = *(_OWORD *)(v3 + 52);
    *(_OWORD *)&Source[40] = *(_OWORD *)(v3 + 64);
    if ( v2 >= 0x20 && *(_DWORD *)(v3 + 28) == 4 && (*(_BYTE *)(v3 + 80) & 1) != 0 )
    {
      v5 = *(unsigned int *)(v3 + 32);
      v6 = *(unsigned int *)(v3 + 24);
      v12 = 0;
      *(_DWORD *)&Source[56] = DXG_HOST_VIRTUALGPU_VMBUS::ConvertHostVidPnTargetIdToVidPnSourceId(v6, v5, &v12);
      if ( *(int *)&Source[56] < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 4566;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Fail to locate VidPnSourceId",
          4566LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_9;
      }
      *(_DWORD *)&Source[8] = v12;
    }
    CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
    *(_DWORD *)&Source[56] = DxgkGetDeviceStateInternal(
                               (struct _D3DKMT_GETDEVICESTATE *)Source,
                               CurrentThreadPreviousMode == 1,
                               v8);
LABEL_9:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), Source, 0x40u);
LABEL_10:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
    return v4;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 4544;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    4544LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v10);
  return 0;
}
