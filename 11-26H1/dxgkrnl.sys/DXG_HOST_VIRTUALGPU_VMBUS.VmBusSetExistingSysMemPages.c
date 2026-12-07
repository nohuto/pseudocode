/*
 * XREFs of ?VmBusSetExistingSysMemPages@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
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

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetExistingSysMemPages(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _DWORD *v5; // rbx
  char v6; // bl
  struct DXGPROCESS *Current; // rax
  unsigned int v8; // edx
  struct DXGPROCESS *v9; // r13
  struct DXGDEVICE *v10; // r12
  __int64 v11; // rax
  int v12; // ebx
  __int64 v13; // r9
  unsigned __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // r9
  unsigned int v17; // ecx
  int v18; // ecx
  _EX_RUNDOWN_REF *v19; // rdx
  __int64 v20; // r10
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-A0h]
  _BYTE v27[8]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v28[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v29[32]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v30[160]; // [rsp+A0h] [rbp-60h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v29,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1985;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1985LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
    return 0;
  }
  v5 = (_DWORD *)CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  if ( v5 )
  {
    Current = DXGPROCESS::GetCurrent(v4, v3);
    v24 = 0;
    v8 = v5[6];
    v25 = 0LL;
    v9 = Current;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v27, v8, Current, &v25);
    v10 = v25;
    if ( !v25 )
    {
      WdLogSingleEntry1(2LL, (unsigned int)v5[6]);
      v11 = (unsigned int)v5[6];
      WdLogGlobalForLineNumber = 1995;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid device handle: 0x%I64x",
        v11,
        0LL,
        0LL,
        0LL,
        0LL);
      v12 = -1073741811;
      v24 = -1073741811;
      goto LABEL_28;
    }
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
      (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28,
      v25);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v30, (__int64)v10, 0, v13, 0);
    v24 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v30, 0LL);
    if ( v24 >= 0 )
    {
      v14 = (unsigned int)v5[8];
      if ( (_DWORD)v14 && ((unsigned __int64)*((unsigned int *)a1 + 36) - 40) >> 3 >= v14 )
      {
        v26 = v5[7];
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)v9 + 31);
        v15 = (v26 >> 6) & 0xFFFFFF;
        if ( v15 < *((_DWORD *)v9 + 74) )
        {
          v16 = *((_QWORD *)v9 + 35);
          v17 = *(_DWORD *)(v16 + 16LL * v15 + 8);
          if ( v26 >> 30 == ((v17 >> 5) & 3) && (v17 & 0x2000) == 0 )
          {
            v18 = v17 & 0x1F;
            if ( v18 )
            {
              if ( v18 == 5 )
              {
                v19 = *(_EX_RUNDOWN_REF **)(v16 + 16LL * v15);
                goto LABEL_17;
              }
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
        v19 = 0LL;
LABEL_17:
        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v25, v19);
        _InterlockedDecrement((volatile signed __int32 *)v9 + 66);
        ExReleasePushLockSharedEx((PULONG_PTR)v9 + 31, 0);
        KeLeaveCriticalRegion();
        if ( v25 && (v20 = *((_QWORD *)v25 + 3)) != 0 )
        {
          v21 = *((_QWORD *)v10 + 2);
          if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v25 + 1) + 16LL) + 16LL) == *(_QWORD *)(v21 + 16) )
          {
            v24 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)(*(_QWORD *)(v21 + 760) + 8LL)
                                                                                        + 1280LL))(
                    v20,
                    8LL,
                    (unsigned int)v5[8],
                    (unsigned int)v5[9],
                    v5 + 10);
LABEL_25:
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v25);
            goto LABEL_27;
          }
          WdLogSingleEntry3(2LL, (__int64)v10, (__int64)v25, -1073741811LL);
          WdLogGlobalForLineNumber = 2028;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
            (__int64)v10,
            (__int64)v25,
            -1073741811LL,
            0LL,
            0LL);
        }
        else
        {
          WdLogSingleEntry1(2LL, (unsigned int)v5[7]);
          v23 = (unsigned int)v5[7];
          WdLogGlobalForLineNumber = 2019;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid allocation handle: 0x%I64x",
            v23,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v24 = -1073741811;
        goto LABEL_25;
      }
      WdLogSingleEntry1(2LL, v14);
      v22 = (unsigned int)v5[8];
      WdLogGlobalForLineNumber = 2011;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid NumPages in the command: 0x%I64x",
        v22,
        0LL,
        0LL,
        0LL,
        0LL);
      v24 = -1073741811;
    }
LABEL_27:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v30);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v28);
    v12 = v24;
    if ( v24 >= 0 )
    {
LABEL_29:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v24, 4u);
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v27);
      v6 = 1;
      goto LABEL_30;
    }
LABEL_28:
    WdLogSingleEntry1(2LL, v12);
    WdLogGlobalForLineNumber = 2043;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSetExistingSysMemPages failed: 0x%I64x",
      v24,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_29;
  }
  v6 = 0;
LABEL_30:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29);
  return v6;
}
