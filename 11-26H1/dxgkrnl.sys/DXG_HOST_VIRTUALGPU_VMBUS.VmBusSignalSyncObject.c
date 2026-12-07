/*
 * XREFs of ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICEACCESSLOCKSHARED@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?ReleaseReference@DXG_SIGNAL_GUEST_CPU_EVENT@@SAXPEAU1@@Z
 *     ?SignalSynchronizationObjectFromCpu@@YAJPEAU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_MSRC100019_58525777__private_IsEnabledNoReportingNoInline
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSignalSyncObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  unsigned int *v3; // rax
  unsigned int *v4; // rbx
  __int64 v5; // r14
  char v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  const wchar_t *v9; // r9
  unsigned int v10; // r15d
  struct DXG_SIGNAL_GUEST_CPU_EVENT *Pool2; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int *v14; // r13
  unsigned __int64 *v15; // r15
  char v16; // r12
  __int64 v17; // r14
  __int64 CurrentProcess; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  const wchar_t *v22; // r9
  unsigned int v23; // r10d
  unsigned int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // edx
  __int64 v27; // rcx
  unsigned int v28; // r8d
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // r8
  unsigned int v33; // edx
  int v34; // edx
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned int *v37; // rdx
  __int64 v38; // r14
  struct DXGPROCESS *v39; // r8
  UINT v40; // eax
  struct DXGDEVICE *v41; // rbx
  __int64 v42; // r9
  struct DXGGLOBAL *Global; // rax
  int v44; // eax
  char v45; // [rsp+50h] [rbp-B0h]
  int v46; // [rsp+54h] [rbp-ACh] BYREF
  char v47; // [rsp+58h] [rbp-A8h]
  unsigned int v48; // [rsp+5Ch] [rbp-A4h]
  struct DXG_SIGNAL_GUEST_CPU_EVENT *v49; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v50[8]; // [rsp+68h] [rbp-98h] BYREF
  struct DXGDEVICE *v51[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v52[24]; // [rsp+80h] [rbp-80h] BYREF
  _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMCPU v53; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v54[24]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v55[160]; // [rsp+D0h] [rbp-30h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v54,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4041;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      4041LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v54);
    return 0;
  }
  v46 = -1073741811;
  v3 = (unsigned int *)CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
  v4 = v3;
  if ( v3 )
  {
    v49 = 0LL;
    v5 = v3[6];
    v48 = 0;
    v47 = 1;
    if ( (_DWORD)v5 )
    {
      if ( (unsigned int)v5 <= 0xFFFF )
      {
        goto LABEL_7;
      }
    }
    else if ( (v3[7] & 2) != 0 )
    {
LABEL_7:
      if ( !v3[12] || (v6 = 1, (v3[7] & 2) != 0) )
      {
        v6 = 0;
      }
      v7 = v3[8];
      v45 = v6;
      if ( v6 )
      {
        if ( (_DWORD)v7 )
        {
          WdLogSingleEntry0(2LL);
          v8 = 4058LL;
          v9 = L"Invalid context count for signal from CPU";
          WdLogGlobalForLineNumber = 4058;
LABEL_68:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, v8, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_69;
        }
        v48 = v3[12];
      }
      else if ( (unsigned int)(v7 - 1) > 0xFFFE )
      {
        WdLogSingleEntry1(2LL, v7);
        v8 = v4[8];
        v9 = L"Invalid context count: 0x%I64x";
        WdLogGlobalForLineNumber = 4067;
        goto LABEL_68;
      }
      v10 = 4 * (v5 + v7) + 56;
      if ( *((_DWORD *)a1 + 36) < v10 )
      {
        goto LABEL_69;
      }
      if ( (v3[7] & 2) != 0 )
      {
        if ( !*((_QWORD *)v3 + 6) )
        {
          WdLogSingleEntry0(2LL);
          v8 = 4084LL;
          v9 = L"Invalid CPU event pointer";
          WdLogGlobalForLineNumber = 4084;
          goto LABEL_68;
        }
        Pool2 = (struct DXG_SIGNAL_GUEST_CPU_EVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'KgxD');
        v49 = Pool2;
        if ( !Pool2 )
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 4090;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate memory for DXG_SIGNAL_GUEST_CPU_EVENT",
            4090LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v46 = -1073741801;
          goto LABEL_70;
        }
        *((_BYTE *)Pool2 + 16) = 1;
        *(_QWORD *)v49 = *(_QWORD *)(*((_QWORD *)a1 + 10) + 104LL) + 160LL;
        *((_QWORD *)v49 + 1) = *((_QWORD *)v4 + 6);
        *((_BYTE *)v49 + 19) = (*(_DWORD *)(*((_QWORD *)a1 + 11) + 408LL) & 0x10) != 0;
        DXG_SIGNAL_GUEST_CPU_EVENT::AcquireReference(v49);
        v6 = v45;
      }
      v12 = v4[6];
      v13 = *((_DWORD *)a1 + 36) - v10;
      v14 = &v4[v12 + 14];
      if ( (unsigned int)v13 >= 8 * (int)v5 )
      {
        v15 = (unsigned __int64 *)&v4[v12 + 14 + v4[8]];
      }
      else
      {
        v15 = 0LL;
      }
      v16 = 0;
      if ( v6 )
      {
        goto LABEL_50;
      }
      v17 = *((_QWORD *)a1 + 11);
      if ( !v17 )
      {
        CurrentProcess = PsGetCurrentProcess(v13, v12);
        WdLogSingleEntry1(2LL, CurrentProcess);
        WdLogGlobalForLineNumber = 4115;
        v21 = PsGetCurrentProcess(v20, v19);
        v22 = L"Unexpected Process: 0x%I64x";
        goto LABEL_30;
      }
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED(
        (DXGHANDLETABLELOCKSHARED *)v52,
        *((struct _KTHREAD ***)a1 + 11));
      v23 = *(_DWORD *)(v17 + 296);
      v24 = (*v14 >> 6) & 0xFFFFFF;
      v25 = *v14 >> 30;
      v26 = v24;
      v27 = v24;
      if ( v24 < v23 )
      {
        v28 = *(_DWORD *)(*(_QWORD *)(v17 + 280) + 16LL * v24 + 8);
        if ( v25 == ((v28 >> 5) & 3) && (v28 & 0x2000) == 0 && (v28 & 0x1F) != 0 )
        {
          v30 = *(_QWORD *)(v17 + 280);
          v29 = 16LL * v24;
          if ( (*(_BYTE *)(v29 + v30 + 8) & 0x1F) != 7 )
          {
LABEL_40:
            v32 = *(_QWORD *)(v17 + 280);
            v33 = *(_DWORD *)(v29 + v32 + 8);
            if ( v25 != ((v33 >> 5) & 3) )
            {
              goto LABEL_45;
            }
            if ( (v33 & 0x2000) != 0 )
            {
              goto LABEL_45;
            }
            v34 = v33 & 0x1F;
            if ( !v34 )
            {
              goto LABEL_45;
            }
            if ( v34 != 15 )
            {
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
              goto LABEL_45;
            }
            v36 = *(_QWORD *)(v29 + v32);
            if ( !v36 )
            {
              goto LABEL_45;
            }
            v16 = 1;
            v48 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 16) + 16LL) + 468LL);
            goto LABEL_49;
          }
          v31 = *(_QWORD *)(v29 + v30);
          if ( v31 )
          {
            v48 = *(_DWORD *)(*(_QWORD *)(v31 + 16) + 468LL);
LABEL_49:
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v52);
            v6 = v45;
LABEL_50:
            v37 = v4 + 14;
            if ( !v6 )
            {
              if ( v16 )
              {
                if ( !v15 )
                {
                  WdLogSingleEntry0(2LL, v37);
                  v21 = 4192LL;
                  v22 = L"Fence value array is NULL for submit signal to HwQueue";
                  WdLogGlobalForLineNumber = 4192;
                  goto LABEL_30;
                }
                v44 = SubmitSignalSyncObjectsToHwQueue(
                        v4[6],
                        v37,
                        (struct _D3DDDICB_SIGNALFLAGS)v4[7],
                        v4[8],
                        v14,
                        v15,
                        *((struct DXGPROCESS **)a1 + 11),
                        0,
                        0);
              }
              else
              {
                v44 = SignalSynchronizationObjectInternal(
                        v4[6],
                        v37,
                        v4[7],
                        v4[8],
                        v14,
                        v15,
                        *((_QWORD *)v4 + 5),
                        (void **)&v49,
                        *((struct DXGPROCESS **)a1 + 11),
                        0);
              }
              v46 = v44;
              goto LABEL_69;
            }
            if ( v15 )
            {
              v38 = v4[12];
              v39 = (struct DXGPROCESS *)*((_QWORD *)a1 + 11);
              v53.ObjectCount = v4[6];
              v40 = v4[7];
              v53.ObjectHandleArray = v4 + 14;
              v53.Flags.Value = v40;
              *((_DWORD *)&v53.Flags + 1) = 0;
              v53.hDevice = v38;
              v53.FenceValueArray = v15;
              v51[0] = 0LL;
              DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v50, v38, v39, v51);
              v41 = v51[0];
              if ( v51[0] )
              {
                DXGDEVICEACCESSLOCKSHARED::DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v51, v51[0]);
                COREDEVICEACCESS::COREDEVICEACCESS((__int64)v55, (__int64)v41, 0, v42, 0);
                v46 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v55, 0LL);
                if ( v46 >= 0 )
                {
                  Global = DXGGLOBAL::GetGlobal();
                  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v52, Global, 0);
                  if ( (unsigned int)Feature_MSRC100019_58525777__private_IsEnabledNoReportingNoInline() )
                  {
                    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v52);
                  }
                  v46 = SignalSynchronizationObjectFromCpu(&v53, *((struct DXGPROCESS **)a1 + 11), v41);
                  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v52);
                }
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
                DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)v51);
              }
              else
              {
                WdLogSingleEntry2(2LL, (unsigned int)v38, -1073741811LL);
                WdLogGlobalForLineNumber = 4164;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
                  v38,
                  -1073741811LL,
                  0LL,
                  0LL,
                  0LL);
                v46 = -1073741811;
              }
              ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v50);
LABEL_69:
              if ( v46 >= 0 )
              {
LABEL_72:
                VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v46, 4u);
                goto LABEL_73;
              }
LABEL_70:
              HandleAsyncCommandError((__int64 *)a1, v46, v48, 0);
              if ( v49 )
              {
                DXG_SIGNAL_GUEST_CPU_EVENT::ReleaseReference(v49);
              }
              goto LABEL_72;
            }
            WdLogSingleEntry0(2LL, v37);
            v21 = 4147LL;
            v22 = L"Fence value array is NULL for signal from CPU";
            WdLogGlobalForLineNumber = 4147;
LABEL_30:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v22, v21, 0LL, 0LL, 0LL, 0LL);
            v46 = -1073741811;
            goto LABEL_70;
          }
LABEL_39:
          if ( v26 >= v23 )
          {
LABEL_45:
            WdLogSingleEntry1(2LL, *v14);
            v35 = *v14;
            WdLogGlobalForLineNumber = 4127;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid context handle: 0x%I64x",
              v35,
              0LL,
              0LL,
              0LL,
              0LL);
            v46 = -1073741811;
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v52);
            goto LABEL_69;
          }
          goto LABEL_40;
        }
        v27 = v24;
      }
      v29 = 16 * v27;
      goto LABEL_39;
    }
    WdLogSingleEntry1(2LL, v5);
    v8 = v4[6];
    v9 = L"Invalid sync object count: 0x%I64x";
    WdLogGlobalForLineNumber = 4050;
    goto LABEL_68;
  }
  v47 = 0;
LABEL_73:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v54);
  return v47;
}
