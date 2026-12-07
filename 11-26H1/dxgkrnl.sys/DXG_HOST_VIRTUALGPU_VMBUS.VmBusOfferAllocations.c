/*
 * XREFs of ?VmBusOfferAllocations@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkOfferAllocations
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusOfferAllocations(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  unsigned __int64 v3; // rdx
  __int64 v4; // r8
  char v5; // bl
  unsigned __int64 v6; // rcx
  _BYTE v7[24]; // [rsp+50h] [rbp+17h] BYREF
  struct _D3DKMT_OFFERALLOCATIONS Source; // [rsp+68h] [rbp+2Fh] BYREF
  int v9; // [rsp+A0h] [rbp+67h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v7,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
    if ( v4 )
    {
      v9 = -1073741811;
      memset(&Source, 0, sizeof(Source));
      v6 = *(unsigned int *)(v4 + 28);
      if ( (_DWORD)v6
        && (v3 = ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) % v6,
            ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) / v6 >= 4) )
      {
        Source.hDevice = *(_DWORD *)(v4 + 24);
        Source.Flags.Value = *(_DWORD *)(v4 + 36);
        *(_QWORD *)&Source.NumAllocations = *(_QWORD *)(v4 + 28);
        if ( *(_BYTE *)(v4 + 40) )
        {
          Source.pResources = (D3DKMT_HANDLE *)(v4 + 44);
        }
        else
        {
          Source.HandleList = (const D3DKMT_HANDLE *)(v4 + 44);
        }
        v9 = DxgkOfferAllocations(&Source, v3, v4);
      }
      else
      {
        WdLogSingleEntry0(2LL, v3);
        WdLogGlobalForLineNumber = 1604;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid packet size", 1604LL, 0LL, 0LL, 0LL, 0LL);
      }
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v9, 4u);
      v5 = 1;
    }
    else
    {
      v5 = 0;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return v5;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1594;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1594LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
    return 0;
  }
}
