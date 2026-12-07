/*
 * XREFs of ?VmBusWaitForSyncObjectFromCpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?DxgkWaitForSynchronizationObjectFromCpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@HPEAX1@Z
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusWaitForSyncObjectFromCpu(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  _QWORD *Pool2; // rdi
  char v5; // r15
  __int64 v6; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rax
  void *v12; // r9
  _BYTE v13[24]; // [rsp+50h] [rbp-9h] BYREF
  struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU Source; // [rsp+68h] [rbp+Fh] BYREF
  int v15; // [rsp+C0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v13,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v2 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
    v3 = v2;
    if ( v2 )
    {
      v15 = -1073741811;
      Pool2 = 0LL;
      v5 = 1;
      memset(&Source, 0, sizeof(Source));
      v6 = *(unsigned int *)(v2 + 28);
      if ( (_DWORD)v6 && (v8 = 4 * v6, v8 <= 0xFFFFFFFF) && (v9 = 8LL * *(unsigned int *)(v3 + 28), v9 <= 0xFFFFFFFF) )
      {
        if ( (unsigned int)v8 < 0xFFFFFFC8 )
        {
          v10 = v8 + v9 + 56;
          if ( v10 >= (int)v8 + 56 )
          {
            if ( *((_DWORD *)a1 + 36) >= v10 )
            {
              if ( *(_QWORD *)(v3 + 40) )
              {
                Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
                if ( Pool2 )
                {
                  v11 = *(_QWORD *)(v3 + 40);
                  *Pool2 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
                  Pool2[1] = v11;
                  *((_BYTE *)Pool2 + 16) = *(_BYTE *)(v3 + 48);
                  *((_BYTE *)Pool2 + 19) = (*(_DWORD *)(*((_QWORD *)a1 + 11) + 408LL) & 0x10) != 0;
                  DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
                  Source.ObjectHandleArray = (const D3DKMT_HANDLE *)(v3 + 56);
                  Source.FenceValueArray = (const UINT64 *)(v3 + 4 * (*(unsigned int *)(v3 + 28) + 14LL));
                  Source.Flags.Value = *(_DWORD *)(v3 + 32);
                  Source.hDevice = *(_DWORD *)(v3 + 24);
                  Source.ObjectCount = *(_DWORD *)(v3 + 28);
                  Source.hAsyncEvent = Pool2;
                  v15 = DxgkWaitForSynchronizationObjectFromCpuInternal(&Source, 0, Pool2, v12);
                }
                else
                {
                  WdLogSingleEntry0(6LL);
                  WdLogGlobalForLineNumber = 4344;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262145LL,
                    0xFFFFFFFFLL,
                    L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
                    4344LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  v15 = -1073741801;
                }
              }
              else
              {
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 4337;
              }
            }
            else
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 4328;
            }
          }
          else
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 4323;
          }
        }
        else
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 4318;
        }
      }
      else
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4313;
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v15, 4u);
      if ( v15 < 0 )
      {
        if ( Pool2 )
        {
          DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference((struct DXG_SIGNAL_GUEST_CPU_EVENT *)Pool2);
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4377;
      }
    }
    else
    {
      v5 = 0;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return v5;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4298;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      4298LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    return 0;
  }
}
