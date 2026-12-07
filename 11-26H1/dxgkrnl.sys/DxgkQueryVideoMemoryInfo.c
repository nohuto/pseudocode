/*
 * XREFs of DxgkQueryVideoMemoryInfo
 * Callers:
 *     ?VmBusQueryVideoMemoryInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendQueryVideoMemoryInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEAU_D3DKMT_QUERYVIDEOMEMORYINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkQueryVideoMemoryInfo(unsigned int *Destination)
{
  __int64 v2; // r8
  char CurrentThreadPreviousMode; // r12
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int *v6; // rsi
  struct DXGPROCESS *Current; // rbx
  struct DXGPROCESS *Process; // r13
  struct DXGADAPTER *v9; // r14
  int PairingAdapters; // ebx
  struct DXGADAPTER *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  int VideoMemoryInfo; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  bool v24; // zf
  int v25; // eax
  unsigned int v26; // r14d
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // ebx
  int HostProcess; // eax
  int v33; // [rsp+50h] [rbp-198h] BYREF
  __int64 v34; // [rsp+58h] [rbp-190h]
  char v35; // [rsp+60h] [rbp-188h]
  struct DXGADAPTER *v36; // [rsp+68h] [rbp-180h] BYREF
  DXGADAPTER *v37; // [rsp+70h] [rbp-178h] BYREF
  unsigned __int64 v38; // [rsp+80h] [rbp-168h] BYREF
  _OWORD Destinationa[3]; // [rsp+88h] [rbp-160h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-130h]
  _BYTE v41[8]; // [rsp+C0h] [rbp-128h] BYREF
  _BYTE v42[16]; // [rsp+C8h] [rbp-120h] BYREF
  DXGADAPTER *v43; // [rsp+D8h] [rbp-110h]
  _BYTE v44[16]; // [rsp+108h] [rbp-E0h] BYREF
  DXGADAPTER *v45; // [rsp+118h] [rbp-D0h]
  char v46; // [rsp+120h] [rbp-C8h]
  __int64 v47; // [rsp+128h] [rbp-C0h]
  _BYTE v48[80]; // [rsp+150h] [rbp-98h] BYREF

  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v33 = -1;
  v34 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 2119;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(qword_1401684C0, &EventProfilerEnter, v2, 2119);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 2119);
  memset(Destinationa, 0, sizeof(Destinationa));
  v40 = 0LL;
  v6 = (unsigned int *)Destinationa;
  if ( CurrentThreadPreviousMode == 1 )
  {
    RtlCopyFromUser(Destinationa, Destination, 0x30uLL);
  }
  else
  {
    v6 = Destination;
  }
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 14576;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    v24 = v35 == 0;
LABEL_41:
    if ( !v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v33);
    }
    return 3221225485LL;
  }
  DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v48, *(void **)v6, 1024);
  if ( !*(_QWORD *)v6 )
  {
    Process = Current;
LABEL_10:
    v36 = 0LL;
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v37, v6[2], Current, &v36, 1);
    v9 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      PairingAdapters = DxgkpGetPairingAdapters(v9, 0, &v36, &v38, 0LL, 0LL, 0);
      if ( PairingAdapters < 0 )
      {
        WdLogSingleEntry1(3LL, (__int64)v9);
        WdLogGlobalForLineNumber = 14618;
LABEL_51:
        if ( v37 )
        {
          DXGADAPTER::ReleaseReference(v37);
        }
        DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v48);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
        if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v33);
        }
        return (unsigned int)PairingAdapters;
      }
      v11 = v36;
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v41, v36, 0LL);
      PairingAdapters = 0;
      if ( v46 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v44, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7735;
      }
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v45 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v45 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v12, (const EVENT_DESCRIPTOR *)"g", v13, 72);
          }
          KeWaitForSingleObject((char *)v45 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v45, 0LL);
      }
      v47 = 0LL;
      v46 = 1;
      if ( *((_DWORD *)v45 + 50) == 1 )
      {
        if ( v43 == v45 || (COREACCESS::AcquireShared((COREACCESS *)v42, 0LL), *((_DWORD *)v43 + 50) == 1) )
        {
          v41[1] = 1;
LABEL_20:
          DXGADAPTER::ReleaseReference(v11);
          if ( PairingAdapters < 0 )
          {
            WdLogSingleEntry1(3LL, (__int64)v11);
            WdLogGlobalForLineNumber = 14635;
          }
          else
          {
            if ( CurrentThreadPreviousMode == 1
              && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 27) + 64LL) + 40LL) + 28LL) >= 0x5018u )
            {
              v6[12] = RtlReadULongFromUser(Destination + 12);
            }
            if ( *((_BYTE *)v11 + 209) )
            {
              v31 = *((_DWORD *)v11 + 1216);
              HostProcess = DXGPROCESS::GetHostProcess(Process);
              VideoMemoryInfo = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryVideoMemoryInfo(
                                  (struct DXGADAPTER *)((char *)v11 + 4776),
                                  HostProcess,
                                  v31,
                                  (struct _D3DKMT_QUERYVIDEOMEMORYINFO *)v6);
            }
            else
            {
              v14 = *((_QWORD *)v11 + 405);
              v15 = *(_QWORD *)(v14 + 760);
              v16 = *((_QWORD *)Process + 8);
              if ( v16 )
              {
                v17 = *(_QWORD *)(v16 + 8LL * (unsigned int)(*(_DWORD *)v15 - 1));
              }
              else
              {
                v17 = 0LL;
              }
              VideoMemoryInfo = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, unsigned int *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)(v15 + 8) + 1008LL))(
                                  *(_QWORD *)(v14 + 768),
                                  v17,
                                  v6[12],
                                  v6[3],
                                  v6 + 4,
                                  v6 + 6,
                                  v6 + 10,
                                  v6 + 8);
            }
            PairingAdapters = VideoMemoryInfo;
            if ( VideoMemoryInfo >= 0 )
            {
              if ( CurrentThreadPreviousMode == 1 )
              {
                RtlCopyToUser(Destination, v6, 0x30uLL);
              }
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v41);
              if ( v37 )
              {
                DXGADAPTER::ReleaseReference(v37);
              }
              DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v48);
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
              if ( v35 )
              {
                if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v33);
                }
              }
              return 0LL;
            }
            WdLogSingleEntry1(3LL, VideoMemoryInfo);
            WdLogGlobalForLineNumber = 14674;
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v41);
          goto LABEL_51;
        }
        COREACCESS::Release((COREACCESS *)v42);
      }
      COREACCESS::Release((COREACCESS *)v44);
      PairingAdapters = -1073741130;
      goto LABEL_20;
    }
    WdLogSingleEntry2(2LL, (__int64)Current, v6[2]);
    WdLogGlobalForLineNumber = 14607;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      v6[2],
      0LL,
      0LL,
      0LL);
    if ( v37 )
    {
      DXGADAPTER::ReleaseReference(v37);
    }
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v48);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    v24 = v35 == 0;
    goto LABEL_41;
  }
  v25 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v48, 1);
  v26 = v25;
  if ( v25 >= 0 )
  {
    Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v48);
    goto LABEL_10;
  }
  WdLogSingleEntry2(3LL, *(_QWORD *)v6, v25);
  WdLogGlobalForLineNumber = 14594;
  DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v48);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v33);
  }
  return v26;
}
