/*
 * XREFs of HalpFreePmcCounterSet
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalpMmAllocCtxFree
 *     HalpNotifyActorIfPmuAvailable
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall HalpFreePmcCounterSet(_QWORD *a1)
{
  unsigned int v2; // ecx
  unsigned __int8 CurrentIrql; // di
  _QWORD *v4; // rcx
  _QWORD **v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  _GROUP_AFFINITY v10; // [rsp+20h] [rbp-38h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-28h] BYREF

  v10 = 0LL;
  PreviousAffinity = 0LL;
  if ( a1 != (_QWORD *)&HalpSampleProfilingCounters )
  {
    v2 = *((_DWORD *)KiGlobalState + *((unsigned int *)a1 + 4));
    *(_QWORD *)&v10.Group = (unsigned __int16)(v2 >> 6);
    v10.Mask = 1LL << v2;
    KeSetSystemGroupAffinityThread(&v10, &PreviousAffinity);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    v4 = (_QWORD *)*a1;
    if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v5 = (_QWORD **)a1[1], *v5 != a1) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    v6 = 0LL;
    for ( v4[1] = v5; (unsigned int)v6 < *((_DWORD *)a1 + 5); v6 = (unsigned int)(v6 + 1) )
    {
      guard_dispatch_icall_no_overrides(LODWORD(a1[5 * v6 + 5]), &a1[5 * v6 + 6]);
      _InterlockedDecrement(&dword_140FBD44C);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    HalpMmAllocCtxFree(v7, (__int64)a1);
    HalpNotifyActorIfPmuAvailable(0LL, 0, v8, v9);
  }
}
