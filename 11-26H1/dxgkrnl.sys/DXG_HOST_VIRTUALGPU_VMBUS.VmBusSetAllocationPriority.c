/*
 * XREFs of ?VmBusSetAllocationPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?SetAllocationPriority@DXGDEVICE@@QEAAJPEAU_D3DKMT_SETALLOCATIONPRIORITY@@E@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSetAllocationPriority(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  const wchar_t *v3; // r9
  unsigned int *v5; // rax
  unsigned int *v6; // rdx
  __int64 v7; // r9
  UINT v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rsi
  int v11; // ecx
  unsigned int v12; // eax
  struct DXGPROCESS *v13; // r8
  char v14; // bl
  __int64 v15; // r9
  int v16; // eax
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v18; // [rsp+58h] [rbp-A8h] BYREF
  _D3DKMT_SETALLOCATIONPRIORITY v19; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v21[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v22[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v23[160]; // [rsp+B0h] [rbp-50h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v21,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    v2 = 1701LL;
    v3 = L"The adapter is already closed by the guest";
LABEL_3:
    WdLogGlobalForLineNumber = v2;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v3, v2, 0LL, 0LL, 0LL, 0LL);
LABEL_4:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
    return 0;
  }
  v5 = (unsigned int *)CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  v6 = v5;
  if ( !v5 || v5[8] > 0x20000 )
  {
    goto LABEL_4;
  }
  v17 = -1073741811;
  v7 = 0LL;
  v8 = v5[8];
  v9 = v5[7];
  v10 = v5[6];
  v19.AllocationCount = v8;
  *(&v19.AllocationCount + 1) = 0;
  if ( !(_DWORD)v9 )
  {
    v7 = 4 * v8;
  }
  v19.hDevice = v10;
  v11 = 8 * v8;
  v12 = 4;
  v19.hResource = v9;
  if ( !(_DWORD)v9 )
  {
    v12 = v11;
  }
  if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 40 < v12 )
  {
    WdLogSingleEntry0(2LL, v6, v9, v7);
    v2 = 1718LL;
    v3 = L"Invalid packet size";
    goto LABEL_3;
  }
  if ( (_DWORD)v9 )
  {
    v19.phAllocationList = 0LL;
  }
  else
  {
    v19.phAllocationList = v6 + 10;
  }
  v13 = (struct DXGPROCESS *)*((_QWORD *)a1 + 11);
  v18 = 0LL;
  v19.pPriorities = (unsigned int *)((char *)v6 + (unsigned int)v7 + 40);
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v20, v10, v13, &v18);
  if ( v18 )
  {
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22, v18);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v23, (__int64)v18, 0, v15, 0);
    v16 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v23, 0LL);
    v17 = v16;
    if ( v16 >= 0 )
    {
      v17 = DXGDEVICE::SetAllocationPriority(v18, &v19, 0);
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)v18, v16);
      WdLogGlobalForLineNumber = 1739;
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v17, 4u);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v23);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v22);
    v14 = 1;
  }
  else
  {
    WdLogSingleEntry2(2LL, v10, -1073741811LL);
    WdLogGlobalForLineNumber = 1729;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      v10,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v14 = 0;
  }
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v20);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v21);
  return v14;
}
