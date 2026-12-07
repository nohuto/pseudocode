/*
 * XREFs of ?DxgkpProcessVSyncPhaseThread@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DdiControlInterrupt2@DXGADAPTER@@QEAAJU_DXGKARG_CONTROLINTERRUPT2@@EI@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkpProcessVSyncPhaseThread(struct DXGADAPTER *const *a1, __int64 a2, __int64 a3)
{
  struct DXGADAPTER *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // r8
  DXGADAPTER *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // r9d
  int v15; // [rsp+38h] [rbp-81h] BYREF
  __int64 v16; // [rsp+40h] [rbp-79h]
  char v17; // [rsp+48h] [rbp-71h]
  _BYTE v18[8]; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v19[16]; // [rsp+58h] [rbp-61h] BYREF
  DXGADAPTER *v20; // [rsp+68h] [rbp-51h]
  _BYTE v21[16]; // [rsp+98h] [rbp-21h] BYREF
  DXGADAPTER *v22; // [rsp+A8h] [rbp-11h]
  char v23; // [rsp+B0h] [rbp-9h]
  __int64 v24; // [rsp+B8h] [rbp-1h]

  v15 = -1;
  v16 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v17 = 1;
    v15 = 2209;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2209);
    }
  }
  else
  {
    v17 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v15, 2209);
  v4 = *a1;
  v5 = *((unsigned int *)a1 + 2);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v18, *a1, 0LL);
  if ( v23 != (_BYTE)v6 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v21, v6, v6);
    WdLogGlobalForLineNumber = 7735;
  }
  v7 = v22;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v22 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v22 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, (const EVENT_DESCRIPTOR *)"g", v9, 72);
      }
      KeWaitForSingleObject((char *)v22 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v22, 0LL);
    v7 = v22;
  }
  v24 = 0LL;
  v23 = 1;
  if ( *((_DWORD *)v7 + 50) != 1 )
  {
    goto LABEL_27;
  }
  if ( v20 != v22 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v19, 0LL);
    if ( *((_DWORD *)v20 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v19);
LABEL_27:
      COREACCESS::Release((COREACCESS *)v21);
      goto LABEL_15;
    }
  }
  v18[1] = 1;
  DXGPUSHLOCK::AcquireExclusive((struct DXGADAPTER *)((char *)v4 + 4464));
  v11 = (_DWORD *)*((_QWORD *)v4 + 552);
  if ( (*((_DWORD *)v4 + 772) & 0x10) != 0 )
  {
    if ( v11[v5] != 1 )
    {
      goto LABEL_14;
    }
  }
  else if ( *v11 != 1 )
  {
LABEL_14:
    *((_QWORD *)v4 + 559) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v4 + 558, 0);
    KeLeaveCriticalRegion();
    goto LABEL_15;
  }
  v14 = v5;
  if ( (*((_DWORD *)v4 + 772) & 0x10) == 0 )
  {
    v14 = -3;
  }
  LOBYTE(v10) = 1;
  DXGADAPTER::DdiControlInterrupt2(v4, (struct _DXGKARG_CONTROLINTERRUPT2)0x200000003LL, v10, v14);
LABEL_15:
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v4 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v4 + 2), v4);
  }
  _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v4 + 557) + 4 * v5), 0);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v18);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v15);
  if ( v17 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v15);
    }
  }
}
