/*
 * XREFs of ?NotifyDeferredDestructionComplete@ADAPTER_RENDER@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callers:
 *     ADAPTER_RENDER_NotifyDeferredDestructionComplete
 * Callees:
 *     <none>
 */

void __fastcall ADAPTER_RENDER::NotifyDeferredDestructionComplete(
        ADAPTER_RENDER *this,
        struct DXGTERMINATIONTRACKER *a2)
{
  unsigned __int64 *v3; // rsi
  char v5; // di

  v3 = (unsigned __int64 *)((char *)this + 1312);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  *((_QWORD *)this + 165) = KeGetCurrentThread();
  if ( *((_BYTE *)this + 1368) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)this + 173) )
    {
      WdLogSingleEntry5(0LL, 275LL, 31LL, (__int64)this, 0LL, 0LL);
      WdLogGlobalForLineNumber = 4840;
    }
  }
  *((_QWORD *)a2 + 7) = *((_QWORD *)this + 163);
  *((_QWORD *)this + 163) = (char *)a2 + 56;
  *((_BYTE *)this + 1368) = 1;
  *((_QWORD *)this + 165) = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  if ( v5 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)this + 2) + 24LL));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)this + 1336), DelayedWorkQueue);
  }
}
