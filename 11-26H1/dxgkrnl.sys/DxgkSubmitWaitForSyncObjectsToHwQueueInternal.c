/*
 * XREFs of DxgkSubmitWaitForSyncObjectsToHwQueueInternal
 * Callers:
 *     ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitWaitForSyncObjectsToHwQueue
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SubmitWaitForSyncObjectsFromGpu@@YAJIPEBIPEB_KIPEAVDXGPROCESS@@_N3@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkSubmitWaitForSyncObjectsToHwQueueInternal(__int64 Source, bool a2, __int64 a3)
{
  __int128 *p_Destination; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *v10; // r12
  _BYTE *Pool2; // rbx
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 CurrentProcess; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A0h]
  char v27; // [rsp+60h] [rbp-98h]
  __int128 *v28; // [rsp+68h] [rbp-90h]
  struct DXGPROCESS *v29; // [rsp+70h] [rbp-88h]
  __int128 Destination; // [rsp+78h] [rbp-80h] BYREF
  __int64 v31; // [rsp+88h] [rbp-70h]
  PVOID P; // [rsp+90h] [rbp-68h]
  _BYTE v33[16]; // [rsp+98h] [rbp-60h] BYREF
  int v34; // [rsp+A8h] [rbp-50h]

  p_Destination = (__int128 *)Source;
  v25 = -1;
  v26 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2162;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(Source, &EventProfilerEnter, a3, 2162);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v25, 2162);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v10 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    v18 = -1073741811;
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
    WdLogGlobalForLineNumber = 2185;
    v24 = PsGetCurrentProcess(v23, v22);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v24,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_33:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v25);
      }
    }
    return v18;
  }
  v29 = Current;
  Pool2 = 0LL;
  P = 0LL;
  v34 = 0;
  Destination = 0LL;
  v31 = 0LL;
  if ( a2 )
  {
    RtlCopyFromUser(&Destination, p_Destination, 0x18uLL);
    p_Destination = &Destination;
    v28 = &Destination;
    Pool2 = P;
  }
  else
  {
    v28 = p_Destination;
  }
  v12 = *((unsigned int *)p_Destination + 1);
  if ( (_DWORD)v12 )
  {
    if ( !a2 )
    {
      goto LABEL_31;
    }
    if ( (unsigned int)v12 > 4 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v12 < 4 )
      {
LABEL_24:
        if ( Pool2 != v33 && Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
        P = 0LL;
        v34 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
        if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v25);
        }
        return 3221225495LL;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * v12, 'KgxD');
      P = Pool2;
    }
    else
    {
      P = v33;
      memset(v33, 0, 4LL * (unsigned int)v12);
      Pool2 = P;
    }
    v34 = v12;
    if ( Pool2 )
    {
      RtlCopyFromUser(Pool2, *((volatile void **)p_Destination + 1), 4 * v12);
      *((_QWORD *)p_Destination + 1) = Pool2;
LABEL_31:
      v18 = SubmitWaitForSyncObjectsFromGpu(
              *((_DWORD *)p_Destination + 1),
              *((const unsigned int **)p_Destination + 1),
              *((unsigned __int64 **)p_Destination + 2),
              *(_DWORD *)p_Destination,
              v10,
              a2,
              0);
      if ( P != v33 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v34 = 0;
      goto LABEL_33;
    }
    goto LABEL_24;
  }
  WdLogSingleEntry2(2LL, *(unsigned int *)p_Destination, -1073741811LL);
  WdLogGlobalForLineNumber = 2209;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"hContext 0x%I64x can't wait on zero object, returning 0x%I64x",
    *(unsigned int *)p_Destination,
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  if ( P != v33 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v34 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
  if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v25);
  }
  return 3221225485LL;
}
