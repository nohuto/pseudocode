/*
 * XREFs of StorpQueueWorkItemInternal
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     NvmeAdapterAcquireRemoveLock
 *     RaidAcquireAdapterRemoveLock
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_qqq
 */

__int64 __fastcall StorpQueueWorkItemInternal(
        __int64 a1,
        signed __int64 a2,
        volatile signed __int64 *a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned int v9; // ebx
  int *v10; // rdi
  int *v11; // rsi
  int v12; // eax
  _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx
  _DWORD *v14; // rax
  _IO_WORKITEM *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-28h]
  int *v18; // [rsp+50h] [rbp+8h] BYREF
  int *v19; // [rsp+60h] [rbp+18h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  if ( !a1 || !a2 || !a3 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x40u,
        (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids,
        a1,
        a2,
        a3);
    }
    return (unsigned int)-1056964602;
  }
  if ( *((_DWORD *)a3 + 6) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x41u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
    }
    return (unsigned int)-1056964596;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    RaidpPortGetAdapter(a1, &v19, &v18);
    v10 = v19;
    v11 = v18;
    if ( v19 )
    {
      v12 = RaidAcquireAdapterRemoveLock((__int64)v19);
LABEL_20:
      if ( v12 >= 0 )
      {
        if ( _InterlockedCompareExchange64(a3 + 1, a2, 0LL) )
        {
          v9 = -1056964596;
          if ( v10 )
          {
            v13 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v10 + 42);
          }
          else
          {
            v13 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 19);
          }
          ExReleaseRundownProtectionCacheAware(v13);
        }
        else
        {
          v14 = a5;
          v15 = (_IO_WORKITEM *)*a3;
          *((_QWORD *)a3 + 2) = a4;
          if ( v14 )
          {
            LODWORD(v17) = *v14;
            IoQueueWorkItemToNode((__int64)v15, (__int64)StorPortWorkItemRoutine, 1LL, (__int64)a3, v17);
          }
          else
          {
            IoQueueWorkItem(v15, StorPortWorkItemRoutine, DelayedWorkQueue, (PVOID)a3);
          }
          return 0;
        }
      }
      else
      {
        return (unsigned int)-1056964599;
      }
      return v9;
    }
    if ( v18 )
    {
      v12 = NvmeAdapterAcquireRemoveLock((__int64)v18);
      goto LABEL_20;
    }
    return (unsigned int)-1056964602;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x42u, (__int64)&WPP_54fadbb06787368b92097c992514f378_Traceguids);
  }
  return (unsigned int)-1056964600;
}
