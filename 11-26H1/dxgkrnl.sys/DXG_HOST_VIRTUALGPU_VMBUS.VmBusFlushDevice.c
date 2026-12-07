/*
 * XREFs of ?VmBusFlushDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusFlushDevice(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  char v5; // bl
  struct DXGPROCESS *v6; // r8
  unsigned int v7; // edx
  __int64 v8; // r9
  __int64 v9; // rax
  const wchar_t *v10; // r9
  int v11; // ecx
  int v12; // eax
  __int64 v13; // r9
  int v14; // eax
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v16; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v17[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v19[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v20[160]; // [rsp+90h] [rbp-70h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v19,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3323;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      3323LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
    return 0;
  }
  v3 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
  v4 = v3;
  if ( v3 )
  {
    v6 = (struct DXGPROCESS *)*((_QWORD *)a1 + 11);
    v15 = -1073741811;
    v7 = *(_DWORD *)(v3 + 24);
    v16 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v17, v7, v6, &v16);
    if ( v16 )
    {
      v11 = *(_DWORD *)(v4 + 28);
      if ( (unsigned int)(v11 - 1) <= 6 )
      {
        if ( v11 == 4 )
        {
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v20, (__int64)v16, 0, v8, 0);
          v12 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v20, 0LL);
          v15 = v12;
          if ( v12 >= 0 )
          {
            DXGDEVICE::FlushScheduler(v16, 4, 0xFFFFFFFD, 0);
          }
          else
          {
            WdLogSingleEntry1(2LL, v12);
            WdLogGlobalForLineNumber = 3354;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Device was removed: 0x%I64x",
              v15,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v20);
        }
        else
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18, v16);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v20, (__int64)v16, 0, v13, 0);
          v14 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v20, 0LL);
          v15 = v14;
          if ( v14 >= 0 )
          {
            DXGDEVICE::FlushScheduler(v16, *(_DWORD *)(v4 + 28), 0xFFFFFFFD, 0);
          }
          else
          {
            WdLogSingleEntry1(2LL, v14);
            WdLogGlobalForLineNumber = 3366;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Device was removed: 0x%I64x",
              v15,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v20);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v18);
        }
        goto LABEL_19;
      }
      WdLogSingleEntry1(2LL, *(int *)(v4 + 28));
      v9 = *(int *)(v4 + 28);
      v10 = L"Invalid device flush reason: 0x%I64x";
      WdLogGlobalForLineNumber = 3338;
    }
    else
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(v4 + 24));
      v9 = *(unsigned int *)(v4 + 24);
      v10 = L"Invalid device handle: 0x%I64x";
      WdLogGlobalForLineNumber = 3332;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
LABEL_19:
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v15, 4u);
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v17);
    v5 = 1;
    goto LABEL_20;
  }
  v5 = 0;
LABEL_20:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v19);
  return v5;
}
