/*
 * XREFs of ?VmBusGetNextHardLink@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDriverStoreCopy@@QEAA@XZ
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetNextHardLink@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETNEXTHARDLINK_RETURN@@@Z
 *     ?InitializeSystem32Links@CDriverStoreCopy@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetNextHardLink(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rbx
  char v3; // bl
  CDriverStoreCopy *v4; // rax
  CDriverStoreCopy *v5; // rax
  _BYTE v7[24]; // [rsp+50h] [rbp-468h] BYREF
  _BYTE v8[24]; // [rsp+68h] [rbp-450h] BYREF
  _DWORD v9[264]; // [rsp+80h] [rbp-438h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v8,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = *((_QWORD *)a1 + 10);
  if ( *(_BYTE *)(v2 + 173) )
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v7, (struct _KTHREAD **)(v2 + 56));
    memset(v9, 0, 0x41CuLL);
    if ( *(_BYTE *)(v2 + 153) )
    {
      v9[0] = -1073741811;
LABEL_10:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v9, 0x41Cu);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v7);
      v3 = 1;
      goto LABEL_11;
    }
    if ( !*(_QWORD *)(v2 + 336) )
    {
      v4 = (CDriverStoreCopy *)operator new(0x658uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v4 )
      {
        v5 = CDriverStoreCopy::CDriverStoreCopy(v4);
        *(_QWORD *)(v2 + 336) = v5;
        if ( v5 )
        {
          CDriverStoreCopy::InitializeSystem32Links(v5, *(struct DXGADAPTER **)(v2 + 16));
          goto LABEL_9;
        }
      }
      else
      {
        *(_QWORD *)(v2 + 336) = 0LL;
      }
      v9[0] = -1073741801;
      goto LABEL_10;
    }
LABEL_9:
    CDriverStoreCopy::GetNextHardLink(
      *(CDriverStoreCopy **)(v2 + 336),
      (struct DXGKVMB_COMMAND_GETNEXTHARDLINK_RETURN *)v9);
    goto LABEL_10;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 6048;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    6048LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v3 = 0;
LABEL_11:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
  return v3;
}
