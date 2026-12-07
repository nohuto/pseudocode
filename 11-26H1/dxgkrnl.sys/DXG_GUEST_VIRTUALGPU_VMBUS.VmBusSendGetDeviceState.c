/*
 * XREFs of ?VmBusSendGetDeviceState@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_GETDEVICESTATE@@@Z
 * Callers:
 *     DxgkGetDeviceStateInternal
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?FindMappingFromGuestVidPnSourceId@REMOTEMONITORMAPPING@@QEAAJIPEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0xqqxx_EtwWriteTransfer
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDeviceState(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGDEVICE *a3,
        struct _D3DKMT_GETDEVICESTATE *a4)
{
  unsigned int v8; // r14d
  char *v9; // rbx
  int HostProcess; // eax
  struct DXGGLOBAL *Global; // rax
  __int64 v13; // r8
  int v14; // edx
  UINT v15; // edx
  __int128 v16; // xmm0
  int v17; // esi
  LARGE_INTEGER v18; // rcx
  int v19; // eax
  __int128 v20; // xmm0
  LARGE_INTEGER v21; // rdx
  LARGE_INTEGER v22; // rcx
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v24; // r8
  __int64 QuadPart; // r14
  LARGE_INTEGER v26; // rax
  __int64 v27; // r14
  LARGE_INTEGER v28; // rax
  unsigned int *v29; // [rsp+20h] [rbp-E0h]
  unsigned int *v30; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+68h] [rbp-98h]
  LARGE_INTEGER v35[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID P[2]; // [rsp+80h] [rbp-80h] BYREF
  int v37; // [rsp+90h] [rbp-70h]
  char v38; // [rsp+94h] [rbp-6Ch] BYREF
  __int128 v39; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD Buffer[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v41; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v42; // [rsp+1D0h] [rbp+D0h]
  __int64 v43; // [rsp+1D8h] [rbp+D8h]
  ULONG v44; // [rsp+1E0h] [rbp+E0h]
  LONG HighPart; // [rsp+1E4h] [rbp+E4h]
  LARGE_INTEGER v46; // [rsp+1E8h] [rbp+E8h]
  UINT v47; // [rsp+1F0h] [rbp+F0h]
  int v48; // [rsp+1F4h] [rbp+F4h]
  int v49; // [rsp+1F8h] [rbp+F8h]
  int v50; // [rsp+1FCh] [rbp+FCh]

  v8 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 438);
  *(_OWORD *)P = 0LL;
  v33 = 0LL;
  v34 = 0;
  v37 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, 0x58u, 0LL, 0LL, 0LL);
  v9 = (char *)P[0];
  if ( P[0] )
  {
    HostProcess = DXGPROCESS::GetHostProcess(a2);
    v9[12] = 0;
    *((_DWORD *)v9 + 3) &= 0x1FFu;
    *((_DWORD *)v9 + 2) = HostProcess;
    *(_QWORD *)v9 = 0LL;
    *((_QWORD *)v9 + 2) = 28LL;
    *((_QWORD *)v9 + 10) = 0LL;
    v32 = 64;
    *(_OWORD *)(v9 + 24) = *(_OWORD *)&a4->hDevice;
    *(_OWORD *)(v9 + 40) = *(_OWORD *)(&a4->PresentQueueState + 1);
    *(_OWORD *)(v9 + 56) = *(_OWORD *)(&a4->PresentQueueState + 3);
    *((_QWORD *)v9 + 9) = *((_QWORD *)&a4->PresentQueueState + 5);
    *((_DWORD *)v9 + 6) = *((_DWORD *)a3 + 118);
    if ( v8 >= 0x20 && *((_DWORD *)v9 + 7) == 4 )
    {
      Global = DXGGLOBAL::GetGlobal();
      if ( (int)REMOTEMONITORMAPPING::FindMappingFromGuestVidPnSourceId(
                  (struct _KTHREAD **)Global + 38161,
                  *((_DWORD *)v9 + 8),
                  (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v33) >= 0
        && v33 == *(_QWORD *)(*((_QWORD *)this + 9) + 4876LL) )
      {
        if ( v8 >= 0x23 )
        {
          if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 216) )
          {
            if ( *((_DWORD *)v9 + 8) < 0x10u )
            {
              v13 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 216) + 32LL * *((unsigned int *)v9 + 8);
              do
              {
                _InterlockedExchange((volatile __int32 *)&v31, *(_DWORD *)(v13 + 8));
                v14 = v31;
                _InterlockedExchange64((volatile __int64 *)v35, *(_QWORD *)(v13 + 16));
                _InterlockedExchange((volatile __int32 *)&v31, *(_DWORD *)(v13 + 8));
              }
              while ( (_DWORD)v31 != v14 );
              if ( v35[0].QuadPart )
              {
                v15 = 0;
                v16 = *(_OWORD *)&a4->hDevice;
                HighPart = a4->PresentState.PresentStats.SyncQPCTime.HighPart;
                v17 = 0;
                v48 = *((_DWORD *)&a4->PresentQueueState + 11);
                v18 = v35[0];
                v46 = v35[0];
                v50 = 0;
                v41 = v16;
                v42 = 0LL;
                v43 = 0LL;
                v44 = v31;
                v47 = 0;
                v49 = 0;
                goto LABEL_21;
              }
            }
          }
        }
        v19 = v34;
        *((_QWORD *)v9 + 10) |= 1uLL;
        *((_DWORD *)v9 + 8) = v19;
      }
    }
    v17 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)P,
            (char *)&v41,
            &v32);
    if ( v17 < 0 )
    {
      goto LABEL_40;
    }
    v17 = -1073741823;
    if ( v32 < 0x40 )
    {
      goto LABEL_40;
    }
    v17 = v49;
    v15 = v47;
    v18 = v46;
LABEL_21:
    v20 = v41;
    *((_QWORD *)&a4->PresentQueueState + 1) = v42;
    a4->PresentStateDWM.PresentStatsDWM.PresentQPCTime.QuadPart = v43;
    a4->PresentState.PresentStats.SyncQPCTime.LowPart = v44;
    a4->PresentState.PresentStats.SyncQPCTime.HighPart = HighPart;
    *((_DWORD *)&a4->PresentQueueState + 11) = v48;
    a4->PresentState.PresentStats.SyncGPUTime = v18;
    a4->PresentStateDWM.PresentStatsDWM.CustomPresentDuration = v15;
    *(_OWORD *)&a4->hDevice = v20;
    if ( v8 < 0x20 || *((_DWORD *)v9 + 7) != 4 )
    {
      goto LABEL_39;
    }
    v31 = 0LL;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( v17 >= 0 )
    {
      QuadPart = v46.QuadPart;
      if ( !v46.QuadPart )
      {
LABEL_29:
        v27 = v43;
        if ( v43 )
        {
          v17 = RtlConvertHostPerfCounterToPerfCounter(v43, -1LL, (__int64)&v31);
          if ( v17 < 0 )
          {
            a4->PresentStateDWM.PresentStatsDWM.PresentQPCTime.QuadPart = 0LL;
          }
          else
          {
            v28.QuadPart = v31;
            if ( PerformanceCounter.QuadPart < v31 )
            {
              v32 = 0;
              Buffer[0] = 0LL;
              v39 = 0LL;
              RtlGetSystemGlobalData(GlobalDataIdQpcBias, Buffer, 8u);
              RtlGetMultiTimePrecise((__int64)&v39, 3LL, (__int64)&v32);
              DxgCreateLiveDumpWithWdLogs(0x193u, 2081LL, v27, v31, PerformanceCounter.QuadPart, 5u);
              v28.QuadPart = v31;
            }
            a4->PresentStateDWM.PresentStatsDWM.PresentQPCTime = v28;
          }
        }
        goto LABEL_36;
      }
      v17 = RtlConvertHostPerfCounterToPerfCounter(v46.QuadPart, -1LL, (__int64)&v31);
      if ( v17 >= 0 )
      {
        v26.QuadPart = v31;
        if ( PerformanceCounter.QuadPart < v31 )
        {
          v32 = 0;
          Buffer[0] = 0LL;
          v39 = 0LL;
          RtlGetSystemGlobalData(GlobalDataIdQpcBias, Buffer, 8u);
          RtlGetMultiTimePrecise((__int64)&v39, 3LL, (__int64)&v32);
          DxgCreateLiveDumpWithWdLogs(0x193u, 2081LL, QuadPart, v31, PerformanceCounter.QuadPart, 5u);
          v26.QuadPart = v31;
        }
        a4->PresentState.PresentStats.SyncGPUTime = v26;
        goto LABEL_29;
      }
      a4->PresentState.PresentStats.SyncGPUTime.QuadPart = 0LL;
    }
LABEL_36:
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000) != 0 )
    {
      LODWORD(v30) = a4->PresentState.PresentStats.SyncQPCTime.LowPart;
      LODWORD(v29) = v34;
      McTemplateK0xqqxx_EtwWriteTransfer(
        v22.QuadPart,
        v21.QuadPart,
        v24.QuadPart,
        v33,
        v29,
        v30,
        a4->PresentState.PresentStats.SyncGPUTime.QuadPart,
        v46.QuadPart);
    }
LABEL_39:
    if ( v17 >= 0 )
    {
LABEL_41:
      DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
      return (unsigned int)v17;
    }
LABEL_40:
    WdLogSingleEntry1(2LL, v17);
    WdLogGlobalForLineNumber = 12452;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusSendGetDeviceState failed: 0x%I64x",
      v17,
      0LL,
      0LL,
      0LL,
      0LL);
    a4->PresentState.VidPnSourceId = 4;
    v17 = 0;
    goto LABEL_41;
  }
  if ( P[1] )
  {
    if ( P[1] != &v38 )
    {
      ExFreePoolWithTag(P[1], 'MvxD');
    }
  }
  return 3221225495LL;
}
