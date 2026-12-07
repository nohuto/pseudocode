/*
 * XREFs of ?VmBusSetExistingSysMemStore@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetExistingSysMemStore(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _DWORD *v5; // rbx
  char v6; // bl
  struct DXGPROCESS *Current; // rax
  unsigned int v8; // edx
  struct DXGPROCESS *v9; // rsi
  struct DXGDEVICE *v10; // r14
  __int64 v11; // r9
  unsigned int v12; // r15d
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // ecx
  int v16; // ecx
  _EX_RUNDOWN_REF *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+20h] [rbp-E0h]
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v22; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v26[160]; // [rsp+90h] [rbp-70h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v25,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1932;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1932LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
    return 0;
  }
  v5 = (_DWORD *)CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  if ( v5 )
  {
    Current = DXGPROCESS::GetCurrent(v4, v3);
    v21 = 0;
    v8 = v5[6];
    v22 = 0LL;
    v9 = Current;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v24, v8, Current, &v22);
    v10 = v22;
    if ( !v22 )
    {
      WdLogSingleEntry1(2LL, (unsigned int)v5[6]);
      v19 = (unsigned int)v5[6];
      WdLogGlobalForLineNumber = 1942;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid device handle: 0x%I64x",
        v19,
        0LL,
        0LL,
        0LL,
        0LL);
      v21 = -1073741811;
LABEL_25:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v21, 4u);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v24);
      v6 = 1;
      goto LABEL_26;
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v23,
      v22);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v26, (__int64)v10, 0, v11, 0);
    v21 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v26, 0LL);
    if ( v21 < 0 )
    {
LABEL_24:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v26);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v23);
      goto LABEL_25;
    }
    v12 = v5[7];
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v9 + 31);
    v13 = (v12 >> 6) & 0xFFFFFF;
    if ( v13 < *((_DWORD *)v9 + 74) )
    {
      v14 = *((_QWORD *)v9 + 35);
      v15 = *(_DWORD *)(v14 + 16LL * v13 + 8);
      if ( v12 >> 30 == ((v15 >> 5) & 3) && (v15 & 0x2000) == 0 )
      {
        v16 = v15 & 0x1F;
        if ( v16 )
        {
          if ( v16 == 5 )
          {
            v17 = *(_EX_RUNDOWN_REF **)(v14 + 16LL * v13);
            goto LABEL_15;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v17 = 0LL;
LABEL_15:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v22, v17);
    _InterlockedDecrement((volatile signed __int32 *)v9 + 66);
    ExReleasePushLockSharedEx((PULONG_PTR)v9 + 31, 0);
    KeLeaveCriticalRegion();
    if ( v22 && *((_QWORD *)v22 + 3) )
    {
      v18 = *((_QWORD *)v10 + 2);
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v22 + 1) + 16LL) + 16LL) == *(_QWORD *)(v18 + 16) )
      {
        v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(v18 + 760) + 8LL) + 1152LL))(
                *((_QWORD *)v22 + 3),
                (unsigned int)v5[8]);
LABEL_23:
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v22);
        goto LABEL_24;
      }
      WdLogSingleEntry3(2LL, (__int64)v10, (__int64)v22, -1073741811LL);
      WdLogGlobalForLineNumber = 1967;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        (__int64)v10,
        (__int64)v22,
        -1073741811LL,
        0LL,
        0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, (unsigned int)v5[7]);
      v20 = (unsigned int)v5[7];
      WdLogGlobalForLineNumber = 1958;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid allocation handle: 0x%I64x",
        v20,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v21 = -1073741811;
    goto LABEL_23;
  }
  v6 = 0;
LABEL_26:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v25);
  return v6;
}
