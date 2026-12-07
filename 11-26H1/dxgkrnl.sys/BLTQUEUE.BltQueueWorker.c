/*
 * XREFs of ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callers:
 *     ?BltQueueWorkerThread@BLTQUEUE@@SAXPEAX@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireOwnershipWorker@BLTQUEUE@@AEAAJXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?BltQueueWorkerDecodeEvent@BLTQUEUE@@AEAAX_NJPEAU_BltQueueWaitEvent@1@@Z
 *     ?CleanupWorker@BLTQUEUE@@AEAAXXZ
 *     ?DisableHwVSyncWorker@BLTQUEUE@@AEAAXXZ
 *     ?EnableVSyncEventWorker@BLTQUEUE@@AEAAXXZ
 *     ?GlobalVmBusStatusChangeWorker@BLTQUEUE@@AEAAXXZ
 *     ?HostMonitorPowerStateWorker@BLTQUEUE@@AEAAXXZ
 *     ?LogRemoteVsyncTimeout@BLTQUEUE@@AEAAXXZ
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 *     ?ProcessVSyncTdrWorker@BLTQUEUE@@AEAAXE@Z
 *     ?RecreateVsyncSource@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?ResetWorker@BLTQUEUE@@AEAAXXZ
 *     ?RestartQueueWorker@BLTQUEUE@@AEAAXXZ
 *     ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?StopVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?TdrIsDodVSyncTimeoutForcedFlip@@YA_NXZ
 *     ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 *     ?VidSchSignalSyncObjectsFromCpu@VIDSCH_EXPORT@@QEAAJIPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0iiiiii_EtwWriteTransfer
 *     McTemplateK0xqttt_EtwWriteTransfer
 *     memset
 */

void __fastcall __noreturn BLTQUEUE::BltQueueWorker(BLTQUEUE *this)
{
  struct _KTHREAD **v2; // r12
  char v3; // r15
  struct _KTHREAD **v4; // r14
  _KMUTANT *v5; // rsi
  __int32 v6; // ebx
  _KEVENT *v7; // rax
  ULONG v8; // r13d
  __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 i; // r8
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  void *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  LONGLONG v17; // r14
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rdx
  LARGE_INTEGER v20; // rcx
  LARGE_INTEGER v21; // r8
  __int64 v22; // r9
  LARGE_INTEGER v23; // rbx
  __int64 v24; // r11
  unsigned __int64 v25; // r10
  LONGLONG v26; // rdx
  __int64 v27; // r12
  LONGLONG v28; // r15
  LARGE_INTEGER v29; // rbx
  __int64 v30; // r8
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r11
  unsigned __int64 v36; // r10
  LONGLONG v37; // rdx
  NTSTATUS v38; // eax
  BLTQUEUE *v39; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v41; // ebx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r8
  int v45; // ebx
  int v46; // ebx
  int v47; // ebx
  int v48; // ebx
  const wchar_t *v49; // r9
  PVOID v50; // r14
  __int64 v51; // rax
  __int64 v52; // rsi
  __int64 v53; // rbx
  struct DXGADAPTER *v54; // r14
  __int64 v55; // rcx
  int v56; // eax
  BLTQUEUE *v57; // rcx
  unsigned int v58; // eax
  unsigned __int64 j; // rbx
  __int64 v60; // rax
  unsigned __int64 v61; // r10
  int v62; // edx
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int32 v67; // eax
  char v68; // bl
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-E0h]
  __int64 Timeoutb; // [rsp+20h] [rbp-E0h]
  BOOLEAN Alertable[8]; // [rsp+28h] [rbp-D8h]
  PLARGE_INTEGER v73; // [rsp+30h] [rbp-D0h]
  PKWAIT_BLOCK WaitBlockArray; // [rsp+38h] [rbp-C8h]
  char v75; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v76[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v77; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER v79; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v80[48]; // [rsp+98h] [rbp-68h] BYREF
  _KEVENT v81; // [rsp+C8h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v83[144]; // [rsp+100h] [rbp+0h] BYREF
  PVOID Object[12]; // [rsp+190h] [rbp+90h] BYREF
  _KWAIT_BLOCK v85; // [rsp+1F0h] [rbp+F0h] BYREF

  memset(&Event, 0, sizeof(Event));
  memset(&v81, 0, sizeof(v81));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  KeInitializeEvent(&v81, SynchronizationEvent, 0);
  *((_QWORD *)this + 90) = KeGetCurrentThread();
  KeSetEvent((PRKEVENT)this + 22, 0, 0);
  v2 = (struct _KTHREAD **)((char *)this + 2984);
  v77 = 0LL;
  v3 = 0;
  while ( 1 )
  {
    v4 = (struct _KTHREAD **)((char *)this + 424);
    v5 = (_KMUTANT *)((char *)this + 600);
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            memset(Object, 0, sizeof(Object));
            if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
            {
              KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
              v6 = _InterlockedExchange((volatile __int32 *)this + 167, 0);
              KeReleaseMutex(v5, 0);
            }
            else
            {
              v6 = _InterlockedExchange((volatile __int32 *)this + 167, 0);
            }
            if ( v6 )
            {
              BLTQUEUE::DisableHwVSyncWorker((struct _KTHREAD **)this);
            }
            v7 = &v81;
            Object[0] = (char *)this + 552;
            if ( (v77 & 1) != 0 )
            {
              v7 = (_KEVENT *)*((_QWORD *)&v77 + 1);
            }
            Object[1] = v7;
            if ( (((unsigned int)v77 >> 1) & 1) != 0 || (v77 & 1) != 0 )
            {
              BLTQUEUE::StartVSync((__int64)this, 0, ((v77 & 2) == 0) + 1);
            }
            v8 = 2;
            if ( (*((_DWORD *)this + 268) & 2) != 0 )
            {
              DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v77, v2, 0);
              DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)&v77);
              v9 = *((_QWORD *)this + 379);
              v10 = 0LL;
              for ( i = 0LL; i < 8; ++i )
              {
                v12 = i << 6;
                if ( *(_QWORD *)(v9 + (i << 6) + 48) && !*(_BYTE *)(v9 + v12 + 56) && *(_BYTE *)(v9 + v12 + 57) == 1 )
                {
                  v13 = v8++;
                  Object[v13] = *(PVOID *)(v9 + (i << 6));
                }
              }
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v77);
              if ( v8 <= 2 )
              {
                v75 = 1;
                Object[v8] = (PVOID)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 16LL))(*((_QWORD *)this + 16));
                v14 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 24LL))(*((_QWORD *)this + 16));
                v15 = v8 + 1;
                v8 += 2;
                Object[v15] = v14;
              }
              else
              {
                v75 = 0;
              }
              if ( v8 > 0xC )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2485;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"nObjects <= NumWaitBlocks",
                  2485LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
              {
                DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76, v4, 0);
                DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v76);
                DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)&v77);
                v79.QuadPart = 0LL;
                v27 = 0LL;
                v28 = 0LL;
                v29 = KeQueryPerformanceCounter(&v79);
                DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v80, (KSPIN_LOCK *)this + 57, 1);
                v30 = *((_QWORD *)this + 62);
                v31 = *((_QWORD *)this + 60);
                if ( v30 > 0 && v31 > 0 && v29.QuadPart > v31 )
                {
                  v27 = v30 + v29.QuadPart - (v29.QuadPart - v31) % v30;
                  v28 = 10000000 * ((v29.QuadPart - v31) % v30 - v30) / v79.QuadPart;
                }
                DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v80);
                do
                {
                  v35 = *((_QWORD *)this + 379);
                  v36 = v10 << 6;
                  if ( *(_QWORD *)((v10 << 6) + v35 + 48)
                    && !*(_BYTE *)(v36 + v35 + 56)
                    && *(_BYTE *)(v36 + v35 + 57) == 1 )
                  {
                    v37 = 0LL;
                    if ( v28 + *(_QWORD *)(v36 + v35 + 32) <= 0 )
                    {
                      v37 = v28 + *(_QWORD *)(v36 + v35 + 32);
                    }
                    ExSetTimer(*(PEX_TIMER *)(v36 + v35), v37, 0LL, 0LL);
                  }
                  ++v10;
                }
                while ( v10 < 8 );
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0iiiiii_EtwWriteTransfer(
                    v33,
                    v32,
                    v34,
                    v28,
                    v27,
                    v29.QuadPart,
                    v79.QuadPart,
                    v31,
                    *((_QWORD *)this + 62));
                }
                (*(void (__fastcall **)(_QWORD, LONGLONG))(**((_QWORD **)this + 16) + 56LL))(
                  *((_QWORD *)this + 16),
                  v28);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v77);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
                v2 = (struct _KTHREAD **)((char *)this + 2984);
              }
              else
              {
                DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76, v4, 0);
                DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v76);
                DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)&v77);
                PerformanceFrequency.QuadPart = 0LL;
                v16 = 0LL;
                v17 = 0LL;
                v18 = KeQueryPerformanceCounter(&PerformanceFrequency);
                v22 = *((_QWORD *)this + 62);
                v23 = v18;
                if ( v22 > 0 )
                {
                  v21 = *(LARGE_INTEGER *)((char *)this + 480);
                  if ( v21.QuadPart > 0 && v18.QuadPart > v21.QuadPart )
                  {
                    v20.QuadPart = v18.QuadPart - v21.QuadPart - (v18.QuadPart - v21.QuadPart) % v22;
                    v16 = v22 + v18.QuadPart - (v18.QuadPart - v21.QuadPart) % v22;
                    v19.QuadPart = 10000000 * ((v18.QuadPart - v21.QuadPart) % v22 - v22)
                                 % PerformanceFrequency.QuadPart;
                    v17 = 10000000 * ((v18.QuadPart - v21.QuadPart) % v22 - v22) / PerformanceFrequency.QuadPart;
                  }
                }
                do
                {
                  v24 = *((_QWORD *)this + 379);
                  v25 = v10 << 6;
                  if ( *(_QWORD *)((v10 << 6) + v24 + 48)
                    && !*(_BYTE *)(v25 + v24 + 56)
                    && *(_BYTE *)(v25 + v24 + 57) == 1 )
                  {
                    v26 = 0LL;
                    if ( v17 + *(_QWORD *)(v25 + v24 + 32) <= 0 )
                    {
                      v26 = v17 + *(_QWORD *)(v25 + v24 + 32);
                    }
                    ExSetTimer(*(PEX_TIMER *)(v25 + v24), v26, 0LL, 0LL);
                  }
                  ++v10;
                }
                while ( v10 < 8 );
                if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
                {
                  McTemplateK0iiiiii_EtwWriteTransfer(
                    v20.QuadPart,
                    v19.QuadPart,
                    v21.QuadPart,
                    v17,
                    v16,
                    v23.QuadPart,
                    PerformanceFrequency.QuadPart,
                    *((_QWORD *)this + 60),
                    *((_QWORD *)this + 62));
                }
                (*(void (__fastcall **)(_QWORD, LONGLONG))(**((_QWORD **)this + 16) + 56LL))(
                  *((_QWORD *)this + 16),
                  v17);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v77);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v76);
              }
              DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&v77);
              v3 = v75;
              v5 = (_KMUTANT *)((char *)this + 600);
              v4 = (struct _KTHREAD **)((char *)this + 424);
            }
            v77 = 0LL;
            *(_OWORD *)v76 = 0LL;
            v38 = KeWaitForMultipleObjects(v8, Object, WaitAny, Executive, 0, 1u, 0LL, &v85);
            BLTQUEUE::BltQueueWorkerDecodeEvent(v39, v3, v38, (struct BLTQUEUE::_BltQueueWaitEvent *)v76);
            IsEnabledDeviceUsageNoInline = Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline();
            v41 = v76[0];
            if ( IsEnabledDeviceUsageNoInline )
            {
              KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
              if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                LODWORD(WaitBlockArray) = *((unsigned __int8 *)this + 660);
                LODWORD(v73) = (*((_DWORD *)this + 169) >> 2) & 1;
                *(_DWORD *)Alertable = (*((_DWORD *)this + 169) >> 3) & 1;
                LODWORD(Timeouta) = v41;
                McTemplateK0xqttt_EtwWriteTransfer(
                  (unsigned int)v73,
                  *(unsigned int *)Alertable,
                  v44,
                  *((_QWORD *)this + 31),
                  Timeouta,
                  *(_QWORD *)Alertable,
                  v73,
                  WaitBlockArray);
              }
              KeReleaseMutex(v5, 0);
            }
            else if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              v42 = *((unsigned __int8 *)this + 660);
              v43 = *((unsigned __int8 *)this + 658);
              LODWORD(WaitBlockArray) = *((unsigned __int8 *)this + 660);
              LODWORD(v73) = *((unsigned __int8 *)this + 658);
              *(_DWORD *)Alertable = _InterlockedCompareExchange((volatile signed __int32 *)this + 168, 0, 0);
              LODWORD(Timeout) = v41;
              McTemplateK0xqttt_EtwWriteTransfer(
                0LL,
                v42,
                v43,
                *((_QWORD *)this + 31),
                Timeout,
                *(_QWORD *)Alertable,
                v73,
                WaitBlockArray);
            }
            if ( v41 )
            {
              break;
            }
            if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
            {
              KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
              v65 = *((_OWORD *)this + 42);
              *((_OWORD *)this + 56) = *((_OWORD *)this + 41);
              v66 = *((_OWORD *)this + 43);
              *((_OWORD *)this + 57) = v65;
              *(_QWORD *)&v65 = *((_QWORD *)this + 88);
              *((_OWORD *)this + 58) = v66;
              *((_QWORD *)this + 118) = v65;
              KeReleaseMutex(v5, 0);
            }
            else
            {
              v63 = *((_OWORD *)this + 42);
              *((_OWORD *)this + 56) = *((_OWORD *)this + 41);
              v64 = *((_OWORD *)this + 43);
              *((_OWORD *)this + 57) = v63;
              *(_QWORD *)&v63 = *((_QWORD *)this + 88);
              *((_OWORD *)this + 58) = v64;
              *((_QWORD *)this + 118) = v63;
            }
            *((LARGE_INTEGER *)this + 111) = KeQueryPerformanceCounter(0LL);
            if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
            {
              KeWaitForSingleObject(v5, Executive, 0, 0, 0LL);
              v76[0] = *(_QWORD *)((char *)this + 676);
              KeReleaseMutex(v5, 0);
              v68 = v76[0];
              if ( (v76[0] & 1) != 0 )
              {
                BLTQUEUE::AcquireOwnershipWorker(this);
              }
              else if ( (v76[0] & 2) != 0 )
              {
                BLTQUEUE::ResetWorker(this);
              }
              else if ( (v76[0] & 0x10) != 0 )
              {
                BLTQUEUE::CleanupWorker(this);
              }
              else if ( (v76[0] & 4) != 0 )
              {
                BLTQUEUE::UpdateDisplayModeInfoWorker(this);
              }
              else if ( (v76[0] & 8) != 0 )
              {
                BLTQUEUE::EnableVSyncEventWorker(this);
              }
              else if ( (v76[0] & 0x100) != 0 )
              {
                BLTQUEUE::GlobalVmBusStatusChangeWorker(this);
              }
              else if ( (v76[0] & 0x200) != 0 )
              {
                BLTQUEUE::HostMonitorPowerStateWorker(this);
              }
              if ( (v68 & 0x80) == 0 )
              {
                goto LABEL_142;
              }
LABEL_126:
              BLTQUEUE::RestartQueueWorker(this);
            }
            else
            {
              v67 = _InterlockedExchange((volatile __int32 *)this + 168, 0);
              if ( *((_BYTE *)this + 656) )
              {
                BLTQUEUE::AcquireOwnershipWorker(this);
              }
              else if ( *((_BYTE *)this + 657) )
              {
                BLTQUEUE::ResetWorker(this);
              }
              else if ( *((_BYTE *)this + 659) )
              {
                BLTQUEUE::CleanupWorker(this);
              }
              else if ( *((_BYTE *)this + 658) )
              {
                BLTQUEUE::UpdateDisplayModeInfoWorker(this);
              }
              else if ( v67 )
              {
                BLTQUEUE::EnableVSyncEventWorker(this);
              }
              else if ( *((_BYTE *)this + 663) )
              {
                BLTQUEUE::GlobalVmBusStatusChangeWorker(this);
              }
              else if ( *((_BYTE *)this + 664) )
              {
                BLTQUEUE::HostMonitorPowerStateWorker(this);
              }
              if ( *((_BYTE *)this + 662) )
              {
                goto LABEL_126;
              }
LABEL_142:
              v62 = 0;
LABEL_106:
              BLTQUEUE::ProcessBltQueue((__int64)this, v62, (__int64)&v77);
            }
          }
          v45 = v41 - 1;
          if ( !v45 )
          {
            v62 = 2;
            goto LABEL_106;
          }
          v46 = v45 - 1;
          if ( v46 )
          {
            break;
          }
          if ( g_TdrForceDodVSyncTimeout && TdrIsDodVSyncTimeoutForcedFlip() )
          {
            BLTQUEUE::ProcessVSyncTdrWorker(this, 1);
          }
          else
          {
            BLTQUEUE::ProcessBltQueue((__int64)this, 1, (__int64)&v77);
            if ( !*((_DWORD *)this + 103) && (v77 & 3) == 0 )
            {
              v58 = *((_DWORD *)this + 104) + 1;
              *((_DWORD *)this + 104) = v58;
              if ( v58 > 0xA )
              {
                BLTQUEUE::StopVSync((__int64)this, 0LL, 8LL);
              }
            }
          }
          DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v80, v2, 0);
          DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v80);
          for ( j = 0LL; j < 8; ++j )
          {
            v60 = *((_QWORD *)this + 379);
            v61 = j << 6;
            if ( *(_QWORD *)((j << 6) + v60 + 48) )
            {
              if ( *(_BYTE *)(v61 + v60 + 56) == 1 )
              {
                *(_QWORD *)(v61 + v60 + 48) = 0LL;
                *(_BYTE *)(v61 + *((_QWORD *)this + 379) + 56) = 0;
                ExDeleteTimer(*(PEX_TIMER *)(v61 + *((_QWORD *)this + 379)), 1u, 0, 0LL);
              }
              else
              {
                *(_BYTE *)(v61 + v60 + 57) = 1;
              }
            }
          }
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v80);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v80);
        }
        v47 = v46 - 1;
        if ( v47 )
        {
          break;
        }
        v56 = *((_DWORD *)this + 34);
        if ( v56 == 1 )
        {
          BLTQUEUE::ProcessVSyncTdrWorker(this, 0);
        }
        else if ( v56 == 3 )
        {
          BLTQUEUE::StopVSync((__int64)this, 0LL, 3LL);
          BLTQUEUE::RecreateVsyncSource((__int64)this, 1, 3);
          BLTQUEUE::StartVSync((__int64)this, 0, 3);
          BLTQUEUE::LogRemoteVsyncTimeout(v57);
        }
        else
        {
          WdLogSingleEntry1(1LL, *((int *)this + 34));
          Timeoutb = *((int *)this + 34);
          WdLogGlobalForLineNumber = 2862;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Not expecting Vsync TDR for type 0x%I64x",
            Timeoutb,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      v48 = v47 - 1;
      if ( !v48 )
      {
        break;
      }
      WdLogSingleEntry1(2LL, (__int64)this);
      if ( v48 == 1 )
      {
        v49 = L"BLTQUEUE 0x%I64x : worker thread alerted";
        WdLogGlobalForLineNumber = 2875;
      }
      else
      {
        v49 = L"BLTQUEUE 0x%I64x : Received invalid WaitStatus";
        WdLogGlobalForLineNumber = 2929;
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v49, (__int64)this, 0LL, 0LL, 0LL, 0LL);
    }
    v50 = Object[v76[1]];
    DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v80, v2, 0);
    DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v80);
    v51 = *((_QWORD *)this + 379);
    v52 = 0LL;
    while ( 1 )
    {
      v53 = v52 << 6;
      if ( *(PVOID *)(v51 + (v52 << 6)) == v50 && *(_BYTE *)(v51 + v53 + 57) == 1 )
      {
        break;
      }
      if ( (unsigned __int64)++v52 >= 8 )
      {
        goto LABEL_85;
      }
    }
    v54 = *(struct DXGADAPTER **)(v51 + v53 + 16);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v83, v54, 0LL);
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v83, 0LL) >= 0 )
    {
      v55 = *((_QWORD *)v54 + 405);
      v76[0] = (unsigned int)(*((_DWORD *)this + 744) + 1);
      if ( (int)VIDSCH_EXPORT::VidSchSignalSyncObjectsFromCpu(
                  *(VIDSCH_EXPORT **)(v55 + 736),
                  1u,
                  (struct _VIDSCH_SYNC_OBJECT **)(*((_QWORD *)this + 379) + (v53 | 8)),
                  0,
                  v76) < 0 )
      {
        WdLogSingleEntry1(2LL, v52);
        WdLogGlobalForLineNumber = 2915;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to signal pending dod periodic frame notification id: %lu",
          v52,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        *(_QWORD *)(v53 + *((_QWORD *)this + 379) + 40) = v76[0];
      }
    }
    *(_BYTE *)(v53 + *((_QWORD *)this + 379) + 57) = 0;
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v83);
LABEL_85:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v80);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v80);
  }
}
