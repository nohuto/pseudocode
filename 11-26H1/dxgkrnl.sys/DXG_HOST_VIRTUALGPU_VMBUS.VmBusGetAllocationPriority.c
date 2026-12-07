/*
 * XREFs of ?VmBusGetAllocationPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_GETALLOCATIONPRIORITY@@@@YAPEAUDXGKVMB_COMMAND_GETALLOCATIONPRIORITY@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetAllocationPriority@DXGDEVICE@@QEAAJPEBU_D3DKMT_GETALLOCATIONPRIORITY@@E@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusGetAllocationPriority(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  const wchar_t *v3; // r9
  unsigned int *v5; // rax
  unsigned int *v6; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rdx
  int v9; // r13d
  __int64 v10; // r15
  __int64 v11; // r8
  unsigned int v12; // eax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // r14
  struct DXGPROCESS *v16; // r8
  __int64 v17; // r9
  int v18; // eax
  char v19; // bl
  struct DXGDEVICE *v20; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[8]; // [rsp+58h] [rbp-A8h] BYREF
  _D3DKMT_GETALLOCATIONPRIORITY v22; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[24]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v24[24]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v25[160]; // [rsp+B0h] [rbp-50h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v23,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    v2 = 1752LL;
    v3 = L"The adapter is already closed by the guest";
LABEL_3:
    WdLogGlobalForLineNumber = v2;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v3, v2, 0LL, 0LL, 0LL, 0LL);
LABEL_4:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
    return 0;
  }
  v5 = (unsigned int *)CastToVmBusCommand<DXGKVMB_COMMAND_GETALLOCATIONPRIORITY>((__int64)a1);
  v6 = v5;
  if ( !v5 )
  {
    goto LABEL_4;
  }
  v7 = v5[8];
  if ( v7 > 0x20000 )
  {
    goto LABEL_4;
  }
  v8 = v5[7];
  v9 = 4;
  v10 = v5[6];
  v22.AllocationCount = v5[8];
  if ( !(_DWORD)v8 )
  {
    v9 = 4 * v7;
  }
  *(&v22.AllocationCount + 1) = 0;
  v11 = 0LL;
  v22.hDevice = v10;
  if ( !(_DWORD)v8 )
  {
    v11 = 4 * v7;
  }
  v22.hResource = v8;
  v12 = 8;
  v13 = (8 * v7) | 4;
  if ( !(_DWORD)v8 )
  {
    v12 = v13;
  }
  if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 40 < v12 )
  {
    WdLogSingleEntry0(2LL, v8, v11);
    v2 = 1770LL;
    v3 = L"Invalid packet size";
    goto LABEL_3;
  }
  if ( (_DWORD)v8 )
  {
    v22.phAllocationList = 0LL;
  }
  else
  {
    v22.phAllocationList = v6 + 10;
  }
  v14 = v11 + 44;
  v15 = (unsigned int)v11;
  v16 = (struct DXGPROCESS *)*((_QWORD *)a1 + 11);
  v20 = 0LL;
  v22.pPriorities = (unsigned int *)((char *)v6 + v14);
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v21, v10, v16, &v20);
  if ( !v20 )
  {
    WdLogSingleEntry2(2LL, v10, -1073741811LL);
    WdLogGlobalForLineNumber = 1782;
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
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v21);
    goto LABEL_4;
  }
  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24, v20);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v25, (__int64)v20, 0, v17, 0);
  v18 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v25, 0LL);
  if ( v18 >= 0 )
  {
    *(unsigned int *)((char *)v6 + v15 + 40) = DXGDEVICE::GetAllocationPriority(v20, &v22, 0);
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), (char *)v6 + v15 + 40, v9 + 4);
    v19 = 1;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)v20, v18);
    WdLogGlobalForLineNumber = 1792;
    v19 = 0;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v25);
  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v24);
  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v21);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
  return v19;
}
