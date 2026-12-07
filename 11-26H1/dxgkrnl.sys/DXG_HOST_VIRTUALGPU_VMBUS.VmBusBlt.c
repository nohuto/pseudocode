/*
 * XREFs of ?VmBusBlt@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_BLT@@@@YAPEAUDXGKVMB_COMMAND_BLT@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAVDXGHWQUEUE@@UtagRECT@@2IPEBU3@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_MSRC99339_58279198__private_IsEnabledNoReportingNoInline
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusBlt(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  __int64 v4; // rax
  __int64 v5; // rdi
  char v6; // r12
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  struct DXGADAPTER *v10; // r13
  struct DXGPROCESS *Current; // rax
  __int64 v12; // r15
  bool v13; // bl
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct DXGPROCESS *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct DXGPROCESS *v19; // rax
  struct DXGHWQUEUE *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // r9
  unsigned __int64 *v23; // rcx
  unsigned int v24; // r8d
  struct tagRECT v25; // xmm1
  unsigned int v26; // edx
  int v27; // eax
  unsigned __int64 *v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-E0h]
  UINT v30; // [rsp+40h] [rbp-C0h]
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGCONTEXT *v32; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v33[8]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v34[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v35[16]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v36[24]; // [rsp+98h] [rbp-68h] BYREF
  struct tagRECT v37; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v38[24]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v39[24]; // [rsp+D8h] [rbp-28h] BYREF
  struct tagRECT v40; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v41[160]; // [rsp+100h] [rbp+0h] BYREF

  v1 = *((_QWORD *)a1 + 10);
  if ( *(_BYTE *)(v1 + 155) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2111;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Presentation is disabled", 2111LL, 0LL, 0LL, 0LL, 0LL);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v39, (struct _KTHREAD **)(v1 + 248));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2115;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      2115LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v39);
    return 0;
  }
  v4 = CastToVmBusCommand<DXGKVMB_COMMAND_BLT>((__int64)a1);
  v5 = v4;
  if ( v4 )
  {
    v31 = 0;
    v6 = 1;
    v7 = 16LL * *(unsigned int *)(v4 + 72);
    if ( v7 > 0xFFFFFFFF
      || (unsigned int)v7 >= 0xFFFFFFB0
      || (v8 = (unsigned int)(v7 + *(_DWORD *)(v4 + 76) + 80), (unsigned int)v8 < (int)v7 + 80)
      || (unsigned int)v8 > *((_DWORD *)a1 + 36) )
    {
      v31 = -1073741811;
      goto LABEL_30;
    }
    v9 = *((_QWORD *)a1 + 10);
    *(_QWORD *)&v40.left = 0LL;
    v10 = *(struct DXGADAPTER **)(v9 + 16);
    Current = DXGPROCESS::GetCurrent(v7, v8);
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
      (DXGDEVICEBYHANDLE *)v33,
      *(_DWORD *)(v5 + 24),
      Current,
      (struct DXGDEVICE **)&v40);
    v12 = *(_QWORD *)&v40.left;
    if ( !*(_QWORD *)&v40.left )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(v5 + 24));
      v29 = *(unsigned int *)(v5 + 24);
      WdLogGlobalForLineNumber = 2149;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid device handle: 0x%I64x",
        v29,
        0LL,
        0LL,
        0LL,
        0LL);
      v31 = -1073741811;
LABEL_14:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v33);
LABEL_30:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v31, 4u);
      goto LABEL_31;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
      (DXGDEVICEACCESSLOCKEXCLUSIVE *)v36,
      *(struct DXGDEVICE **)&v40.left);
    v32 = 0LL;
    *(_QWORD *)&v40.left = 0LL;
    v13 = (unsigned int)Feature_MSRC99339_58279198__private_IsEnabledNoReportingNoInline() == 0;
    v16 = DXGPROCESS::GetCurrent(v15, v14);
    DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v35, *(_DWORD *)(v5 + 28), v16, &v32, v13, 0);
    v19 = DXGPROCESS::GetCurrent(v18, v17);
    DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE(
      (DXGHWQUEUEBYHANDLE *)v34,
      *(_DWORD *)(v5 + 28),
      v19,
      (struct DXGHWQUEUE **)&v40,
      v13,
      0);
    v20 = *(struct DXGHWQUEUE **)&v40.left;
    if ( v32 )
    {
      if ( !*(_QWORD *)&v40.left )
      {
LABEL_21:
        if ( !(unsigned int)Feature_MSRC99339_58279198__private_IsEnabledNoReportingNoInline()
          || *((_QWORD *)v32 + 2) == v12 )
        {
          DXGPUSHLOCK::AcquireExclusive((struct DXGCONTEXT *)((char *)v32 + 440));
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38, v10, 1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v41, v12, 0, v22, 0);
          v31 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v41, 0LL);
          if ( v31 >= 0 )
          {
            v24 = *(_DWORD *)(v5 + 36);
            v25 = *(struct tagRECT *)(v5 + 40);
            v26 = *(_DWORD *)(v5 + 32);
            v30 = *(_DWORD *)(v5 + 72);
            v40 = *(struct tagRECT *)(v5 + 56);
            v37 = v25;
            v27 = DXGCONTEXT::BltFromVm(
                    v32,
                    v26,
                    v24,
                    0LL,
                    &v32,
                    v20,
                    &v37,
                    &v40,
                    v30,
                    (const struct tagRECT *)(v5 + 80),
                    (struct COREDEVICEACCESS *)v41);
            v28 = (unsigned __int64 *)((char *)v32 + 440);
            v31 = v27;
            *((_QWORD *)v32 + 56) = 0LL;
            ExReleasePushLockExclusiveEx(v28, 0);
            KeLeaveCriticalRegion();
            if ( v31 < 0 )
            {
              WdLogSingleEntry1(2LL, v31);
              WdLogGlobalForLineNumber = 2225;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"VmBusBlt failed: 0x%I64x",
                v31,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          else
          {
            v23 = (unsigned __int64 *)((char *)v32 + 440);
            *((_QWORD *)v32 + 56) = 0LL;
            ExReleasePushLockExclusiveEx(v23, 0);
            KeLeaveCriticalRegion();
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v41);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
        }
        else
        {
          WdLogSingleEntry2(2LL, (__int64)v32, v12);
          WdLogGlobalForLineNumber = 2190;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Context 0x%I64x does not belong to device 0x%I64x",
            (__int64)v32,
            v12,
            0LL,
            0LL,
            0LL);
          v31 = -1073741811;
          *(_QWORD *)&v40.left = 58279181LL;
          v40.right = 0;
          RtlLogUnexpectedCodepath((__int64)&v40);
        }
        goto LABEL_18;
      }
    }
    else if ( !*(_QWORD *)&v40.left )
    {
      WdLogSingleEntry1(2LL, *(unsigned int *)(v5 + 28));
      v21 = *(unsigned int *)(v5 + 28);
      WdLogGlobalForLineNumber = 2174;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid context handle: 0x%I64x",
        v21,
        0LL,
        0LL,
        0LL,
        0LL);
      v31 = -1073741811;
LABEL_18:
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v34);
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v35);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v36);
      goto LABEL_14;
    }
    v32 = *(struct DXGCONTEXT **)(*(_QWORD *)&v40.left + 16LL);
    goto LABEL_21;
  }
  v6 = 0;
LABEL_31:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v39);
  return v6;
}
