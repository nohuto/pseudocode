/*
 * XREFs of ?VmBusDdiGetNodeMetadata@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusDdiGetNodeMetadata(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rdi
  char v3; // bl
  struct DXGADAPTER *v4; // rdi
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v6; // edx
  unsigned __int16 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  _BYTE v13[32]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v14[5]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[144]; // [rsp+C0h] [rbp-40h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v13,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  v2 = *((_QWORD *)a1 + 10);
  if ( *(_BYTE *)(v2 + 173) )
  {
    memset(v14, 0, sizeof(v14));
    v4 = *(struct DXGADAPTER **)(v2 + 16);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v15, v4, 0LL);
    HIDWORD(v14[4]) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v15, 0LL);
    if ( v14[4] >= 0 )
    {
      NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v4);
      if ( v6 < NumDifferentPhysicalAdapters )
      {
        v8 = *((_QWORD *)v4 + 388);
        v9 = v7;
        v10 = 352LL * v6;
        if ( (unsigned int)v9 < *(unsigned __int16 *)(v10 + v8) )
        {
          v11 = *(_QWORD *)(v10 + v8 + 32);
          v14[0] = *(_OWORD *)(74 * v9 + v11);
          v14[1] = *(_OWORD *)(74 * v9 + v11 + 16);
          v14[2] = *(_OWORD *)(74 * v9 + v11 + 32);
          v14[3] = *(_OWORD *)(74 * v9 + v11 + 48);
          *(_OWORD *)((char *)&v14[3] + 10) = *(_OWORD *)(74 * v9 + v11 + 58);
          goto LABEL_10;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4957;
      }
      else
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 4949;
      }
      HIDWORD(v14[4]) = -1073741811;
    }
LABEL_10:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v14, 0x50u);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
    v3 = 1;
    goto LABEL_11;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 4936;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The adapter is already closed by the guest",
    4936LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v3 = 0;
LABEL_11:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
  return v3;
}
