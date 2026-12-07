/*
 * XREFs of ?VmBusSignalFenceNtSharedByRef@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AddReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkSignalSynchronizationObjectFromGpuByReference
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSignalFenceNtSharedByRef(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  __int64 v4; // rdi
  char v5; // si
  struct _KTHREAD **v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // ecx
  int v11; // ecx
  int **v12; // rsi
  __int64 v13; // [rsp+20h] [rbp-88h]
  _BYTE v14[24]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v15[64]; // [rsp+68h] [rbp-40h] BYREF
  int v16; // [rsp+B0h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 10);
  if ( *(_BYTE *)(v1 + 155) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4252;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Presentation is disabled", 4252LL, 0LL, 0LL, 0LL, 0LL);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v15, (struct _KTHREAD **)(v1 + 248));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4256;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      4256LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  if ( v4 )
  {
    v6 = (struct _KTHREAD **)*((_QWORD *)a1 + 12);
    v16 = 0;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v14, v6);
    v7 = *((_QWORD *)a1 + 12);
    v8 = (*(_DWORD *)(v4 + 24) >> 6) & 0xFFFFFF;
    if ( v8 < *(_DWORD *)(v7 + 296) )
    {
      v9 = *(_QWORD *)(v7 + 280);
      v10 = *(_DWORD *)(v9 + 16LL * v8 + 8);
      if ( *(_DWORD *)(v4 + 24) >> 30 == ((v10 >> 5) & 3) && (v10 & 0x2000) == 0 )
      {
        v11 = v10 & 0x1F;
        if ( v11 )
        {
          if ( v11 == 13 )
          {
            v12 = *(int ***)(v9 + 16LL * v8);
            if ( v12 && (*(_DWORD *)v12 == 11 || *(_DWORD *)v12 == 8) )
            {
              DXGSHAREDVMOBJECT::AddReference((DXGSHAREDVMOBJECT *)v12);
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
              v16 = DxgkSignalSynchronizationObjectFromGpuByReference(
                      v12[1],
                      *(_QWORD *)(v4 + 32),
                      *(_DWORD *)(v4 + 28));
              DXGSHAREDVMOBJECT::ReleaseReference((DXGSHAREDVMOBJECT *)v12);
              goto LABEL_15;
            }
          }
          else
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
    WdLogSingleEntry1(2LL, *(unsigned int *)(v4 + 24));
    v13 = *(unsigned int *)(v4 + 24);
    WdLogGlobalForLineNumber = 4271;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid shared object handle: 0x%I64x",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    v16 = -1073741811;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v14);
LABEL_15:
    v5 = 1;
    if ( v16 < 0 )
    {
      HandleAsyncCommandError((__int64 *)a1, v16, *(_DWORD *)(v4 + 28), 1);
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v16, 4u);
    goto LABEL_18;
  }
  v5 = 0;
LABEL_18:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15);
  return v5;
}
