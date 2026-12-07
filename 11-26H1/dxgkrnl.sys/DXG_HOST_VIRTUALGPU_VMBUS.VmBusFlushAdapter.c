/*
 * XREFs of ?VmBusFlushAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusFlushAdapter(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  char v5; // r12
  __int64 v6; // r8
  unsigned int v7; // edx
  __int64 v8; // rax
  const wchar_t *v9; // r9
  int v10; // r8d
  int v11; // ecx
  int v12; // ebx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // r14
  _QWORD *i; // rsi
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGADAPTER *v18; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[144]; // [rsp+90h] [rbp-70h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v20,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3382;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      3382LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  v4 = v3;
  if ( v3 )
  {
    v6 = *((_QWORD *)a1 + 10);
    v17 = -1073741811;
    v7 = *(_DWORD *)(v3 + 24);
    v5 = 1;
    v18 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v19, v7, *(struct DXGPROCESS **)(v6 + 96), &v18, 1);
    if ( !v18 )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(v4 + 24));
      v8 = *(unsigned int *)(v4 + 24);
      v9 = L"Invalid adapter handle: 0x%I64x";
      WdLogGlobalForLineNumber = 3393;
LABEL_22:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_23;
    }
    if ( (unsigned int)(*(_DWORD *)(v4 + 28) - 1) > 9 )
    {
      WdLogSingleEntry1(2LL, *(int *)(v4 + 28));
      v8 = *(int *)(v4 + 28);
      v9 = L"Invalid adapter flush reason: 0x%I64x";
      WdLogGlobalForLineNumber = 3399;
      goto LABEL_22;
    }
    if ( !*((_QWORD *)v18 + 405) )
    {
      WdLogSingleEntry0(2LL);
      v8 = 3405LL;
      v9 = L"Must be render adapter";
      WdLogGlobalForLineNumber = 3405;
      goto LABEL_22;
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v21, v18, 0LL);
    if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v21, v10 + 2, v10) >= 0 )
    {
      v11 = *(_DWORD *)(v4 + 28);
      v12 = 3;
      v13 = v11 - 3;
      if ( !v13 )
      {
        v12 = 2;
LABEL_16:
        v15 = *((_QWORD *)a1 + 10);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v15 + 288));
        for ( i = *(_QWORD **)(v15 + 320); i != (_QWORD *)(v15 + 320); i = (_QWORD *)*i )
        {
          DXGDEVICE::FlushScheduler(i - 15, v12, 0xFFFFFFFD, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v15 + 304));
        ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 288), 0);
        KeLeaveCriticalRegion();
        goto LABEL_20;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        goto LABEL_16;
      }
      if ( v14 == 1 )
      {
        v12 = 4;
        goto LABEL_16;
      }
    }
LABEL_20:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v21);
LABEL_23:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v17, 4u);
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v19);
    goto LABEL_24;
  }
  v5 = 0;
LABEL_24:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v20);
  return v5;
}
