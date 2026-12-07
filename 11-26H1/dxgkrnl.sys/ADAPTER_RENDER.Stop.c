/*
 * XREFs of ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callers:
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DestroyCoreAllocations@DXGSHAREDRESOURCE@@QEAAXPEAPEAXI@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?EnableClockCalibration@ADAPTER_RENDER@@QEAAXE@Z
 *     ?FlushDeferredDestructions@ADAPTER_RENDER@@AEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PurgeSegments@ADAPTER_RENDER@@AEAAXUVIDMM_PURGE_FLAGS@@PEAVDXGPROCESS@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ResumeVidMmWorkerThread@ADAPTER_RENDER@@AEAAXEE@Z
 *     ?Stop@DXGADAPTERSYNCOBJECT@@QEAAXXZ
 *     ?Stop@DXGDEVICE@@QEAAXE@Z
 *     ?SuspendVidMmWorkerThread@ADAPTER_RENDER@@AEAAXW4VIDMM_WORKER_THREAD_SUSPEND_REASON@@E@Z
 */

void __fastcall ADAPTER_RENDER::Stop(ADAPTER_RENDER *this, char a2, char a3)
{
  ADAPTER_RENDER **i; // rbx
  ADAPTER_RENDER **j; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  DXGADAPTERSYNCOBJECT *k; // rbx
  DXGSHAREDRESOURCE **m; // rbx
  PERESOURCE *Global; // rax

  ADAPTER_RENDER::EnableClockCalibration(this, 0);
  *((_BYTE *)this + 1025) = a2;
  if ( !a3 )
  {
    if ( !KeReadStateEvent((PRKEVENT)(*((_QWORD *)this + 2) + 48LL)) )
    {
      WdLogSingleEntry5(0LL, 275LL, 6LL, *((_QWORD *)this + 2), 0LL, 0LL);
      WdLogGlobalForLineNumber = 2409;
    }
    ADAPTER_RENDER::FlushDeferredDestructions((DXGDEVICE **)this);
  }
  for ( i = (ADAPTER_RENDER **)*((_QWORD *)this + 18);
        i != (ADAPTER_RENDER **)((char *)this + 144) && i;
        i = (ADAPTER_RENDER **)*i )
  {
    DXGDEVICE::Stop(i, a3);
  }
  for ( j = (ADAPTER_RENDER **)*((_QWORD *)this + 20);
        j != (ADAPTER_RENDER **)((char *)this + 160) && j;
        j = (ADAPTER_RENDER **)*j )
  {
    DXGDEVICE::Stop(j, a3);
  }
  if ( !a3 )
  {
    DXGFASTMUTEX::Acquire((ADAPTER_RENDER *)((char *)this + 192));
    for ( k = (DXGADAPTERSYNCOBJECT *)*((_QWORD *)this + 30);
          k != (ADAPTER_RENDER *)((char *)this + 240) && k;
          k = *(DXGADAPTERSYNCOBJECT **)k )
    {
      DXGADAPTERSYNCOBJECT::Stop(k, v8, v9);
    }
    DXGFASTMUTEX::Release((ADAPTER_RENDER *)((char *)this + 192));
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 32, 0);
  *((_QWORD *)this + 33) = KeGetCurrentThread();
  for ( m = (DXGSHAREDRESOURCE **)*((_QWORD *)this + 35);
        m != (DXGSHAREDRESOURCE **)((char *)this + 280);
        m = (DXGSHAREDRESOURCE **)*m )
  {
    DXGSHAREDRESOURCE::DestroyCoreAllocations(m[2], 0LL, 0);
    *((_DWORD *)m[2] + 3) |= 0x10u;
    if ( m[4] )
    {
      Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
      DXGGLOBAL::DestroySyncObject(Global, m[4], 0);
      m[4] = 0LL;
    }
  }
  *((_QWORD *)this + 33) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 32, 0);
  KeLeaveCriticalRegion();
  if ( !a3 && !*(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
  {
    ADAPTER_RENDER::FlushScheduler((__int64)this, 5, 0xFFFFFFFFLL, 0);
    ADAPTER_RENDER::SuspendVidMmWorkerThread(this, 1u, 0);
    ADAPTER_RENDER::ResumeVidMmWorkerThread(this, 0, 1);
    ADAPTER_RENDER::PurgeSegments((_EX_RUNDOWN_REF *)this, 0, 0LL);
    ADAPTER_RENDER::FlushScheduler((__int64)this, 5, 0xFFFFFFFFLL, 0);
  }
}
