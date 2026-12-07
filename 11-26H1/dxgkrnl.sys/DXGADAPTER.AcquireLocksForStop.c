/*
 * XREFs of ?AcquireLocksForStop@DXGADAPTER@@QEAAXPEA_K@Z
 * Callers:
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 * Callees:
 *     ?AcquireCoreResourceExclusive@DXGADAPTER@@AEAAXW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 */

void __fastcall DXGADAPTER::AcquireLocksForStop(DXGADAPTER *this, unsigned __int64 *a2)
{
  bool v3; // zf
  unsigned __int64 *v4; // rdi
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  _InterlockedIncrement64((volatile signed __int64 *)this + 3);
  v3 = *((_QWORD *)this + 405) == 0LL;
  v4 = (unsigned __int64 *)((char *)this + 136);
  *a2 = -1LL;
  if ( v3 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v4, 0);
  }
  else
  {
    while ( 1 )
    {
      KeEnterCriticalRegion();
      if ( ExTryAcquirePushLockExclusiveEx(v4, 0) )
      {
        break;
      }
      KeLeaveCriticalRegion();
      ADAPTER_RENDER::FlushScheduler(*((_QWORD *)this + 405), 3, 0xFFFFFFFFLL, 0);
      Interval.QuadPart = -100000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  *((_QWORD *)this + 18) = KeGetCurrentThread();
  DXGADAPTER::AcquireCoreResourceExclusive((__int64)this, 2, 0);
}
