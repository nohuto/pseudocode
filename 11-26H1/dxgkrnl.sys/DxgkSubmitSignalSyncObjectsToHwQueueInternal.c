/*
 * XREFs of ?DxgkSubmitSignalSyncObjectsToHwQueueInternal@@YAJPEBU_D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE@@_N@Z
 * Callers:
 *     ?DxgkCddSubmitSignalSyncObjectsToHwQueue@@YAJPEBU_D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE@@@Z
 *     DxgkSubmitSignalSyncObjectsToHwQueue
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SubmitSignalSyncObjectsToHwQueue@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_KPEAVDXGPROCESS@@_N4@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSubmitSignalSyncObjectsToHwQueueInternal(
        struct _D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE *Source,
        char a2,
        __int64 a3)
{
  struct _D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE *p_Destination; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // r14
  __int64 v11; // rdi
  PVOID v12; // rsi
  __int64 v13; // rdi
  PVOID v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v24; // edi
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 CurrentProcess; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v34; // [rsp+58h] [rbp-F0h]
  char v35; // [rsp+60h] [rbp-E8h]
  __int128 Destination; // [rsp+68h] [rbp-E0h] BYREF
  volatile void *Sourcea[2]; // [rsp+78h] [rbp-D0h]
  __int64 v38; // [rsp+88h] [rbp-C0h]
  struct DXGPROCESS *v39; // [rsp+90h] [rbp-B8h]
  __int128 *v40; // [rsp+98h] [rbp-B0h]
  PVOID P; // [rsp+A0h] [rbp-A8h]
  _BYTE v42[16]; // [rsp+A8h] [rbp-A0h] BYREF
  int v43; // [rsp+B8h] [rbp-90h]
  PVOID Pool2; // [rsp+C0h] [rbp-88h]
  _BYTE v45[64]; // [rsp+C8h] [rbp-80h] BYREF
  int v46; // [rsp+108h] [rbp-40h]

  p_Destination = Source;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 2161;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2161);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 2161);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v10 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 2683;
    v30 = PsGetCurrentProcess(v29, v28);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v30,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v33);
    }
    return 3221225485LL;
  }
  v39 = Current;
  P = 0LL;
  v43 = 0;
  Pool2 = 0LL;
  v46 = 0;
  Destination = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  v38 = 0LL;
  if ( !a2 )
  {
LABEL_62:
    v24 = SubmitSignalSyncObjectsToHwQueue(
            p_Destination->ObjectCount,
            (unsigned int *)p_Destination->ObjectHandleArray,
            p_Destination->Flags,
            p_Destination->BroadcastHwQueueCount,
            (unsigned int *)p_Destination->BroadcastHwQueueArray,
            (unsigned __int64 *)p_Destination->FenceValueArray,
            v10,
            a2,
            0);
    if ( Pool2 != v45 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = 0LL;
    v46 = 0;
    if ( P != v42 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v43 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v33);
    }
    return v24;
  }
  RtlCopyFromUser(&Destination, p_Destination, 0x28uLL);
  v11 = LODWORD(Sourcea[0]);
  if ( !LODWORD(Sourcea[0]) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2704;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"There should be at least one sync object passed to signal.",
      2704LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( Pool2 != v45 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = 0LL;
    v46 = 0;
    if ( P != v42 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v43 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v33);
    }
    return 3221225485LL;
  }
  if ( LODWORD(Sourcea[0]) > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / LODWORD(Sourcea[0]) < 4 )
    {
LABEL_43:
      if ( Pool2 != v45 && Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = 0LL;
      v46 = 0;
      if ( P != v42 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v43 = 0;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
      if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v33);
      }
      return 3221225495LL;
    }
    P = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * LODWORD(Sourcea[0]), 'KgxD');
  }
  else
  {
    P = v42;
    memset(v42, 0, 4LL * LODWORD(Sourcea[0]));
  }
  v43 = v11;
  v12 = P;
  if ( !P )
  {
    goto LABEL_43;
  }
  RtlCopyFromUser(P, Sourcea[1], 4 * v11);
  Sourcea[1] = v12;
  v13 = DWORD1(Destination);
  if ( DWORD1(Destination) )
  {
    if ( DWORD1(Destination) > 0x10 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / DWORD1(Destination) < 4 )
      {
LABEL_17:
        if ( Pool2 != v45 && Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        Pool2 = 0LL;
        v46 = 0;
        if ( P != v42 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v43 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
        if ( v35 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v33);
          }
        }
        return 3221225495LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * DWORD1(Destination), 'KgxD');
    }
    else
    {
      Pool2 = v45;
      memset(v45, 0, 4LL * DWORD1(Destination));
    }
    v46 = v13;
    v14 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_17;
    }
    RtlCopyFromUser(Pool2, *((volatile void **)&Destination + 1), 4 * v13);
    *((_QWORD *)&Destination + 1) = v14;
    p_Destination = (struct _D3DKMT_SUBMITSIGNALSYNCOBJECTSTOHWQUEUE *)&Destination;
    v40 = &Destination;
    goto LABEL_62;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 2721;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"There should be at least one broadcast hardware queue passed to signal.",
    2721LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( Pool2 != v45 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  Pool2 = 0LL;
  v46 = 0;
  if ( P != v42 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v43 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
  if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v33);
  }
  return 3221225485LL;
}
