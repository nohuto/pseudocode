/*
 * XREFs of PfTTraceListAdd
 * Callers:
 *     PfpSectInfoHandleFullBuffer
 *     PfTGenerateTrace
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     PfpPartitionDereferenceParent
 *     PfpPartitionReferenceParentSafe
 *     PfTAccessTracingCleanup
 *     PfTTraceListFree
 *     PfTTraceListTrim
 */

void __fastcall PfTTraceListAdd(__int64 a1, __int64 a2)
{
  _FAST_MUTEX *v3; // r15
  unsigned int v5; // r12d
  unsigned int v6; // r14d
  unsigned int v7; // r8d
  __int64 v8; // rdx
  _QWORD *v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdi
  _QWORD *v16[9]; // [rsp+20h] [rbp-48h] BYREF

  v16[1] = v16;
  v3 = (_FAST_MUTEX *)(a1 + 624);
  v16[0] = v16;
  ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 624));
  v5 = *(_DWORD *)(a1 + 600);
  v6 = *(_DWORD *)(a1 + 604);
  if ( *(_DWORD *)(a2 + 28) == 1 )
  {
    v7 = *(_DWORD *)(a1 + 612);
    if ( *(_DWORD *)(a1 + 608) + 1 == v7 )
    {
      ++*(_DWORD *)(a1 + 700);
    }
    v8 = 584LL;
    v9 = (_QWORD *)(a1 + 568);
    v10 = 608LL;
    v11 = 592LL;
  }
  else
  {
    v9 = (_QWORD *)(a1 + 568);
    v7 = *(_DWORD *)(a1 + 604);
    if ( *(_DWORD *)(a1 + 600) + 1 == v6 )
    {
      ++*(_DWORD *)(a1 + 696);
    }
    v8 = 568LL;
    *(_DWORD *)(a1 + 616) = 1;
    v10 = 600LL;
    v11 = 576LL;
  }
  v12 = (_QWORD *)(v8 + a1);
  v13 = *(_QWORD **)(v11 + a1);
  if ( (_QWORD *)*v13 != v12 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = v12;
  *(_QWORD *)(a2 + 8) = v13;
  *v13 = a2;
  *(_QWORD *)(v11 + a1) = a2;
  if ( ++*(_DWORD *)(v10 + a1) > v7 )
  {
    PfTTraceListTrim(a1, *(_DWORD *)(a2 + 28), v7, (__int64)v16);
  }
  if ( v12 == v9 && (_QWORD *)*v12 == v12 )
  {
    *(_DWORD *)(a1 + 616) = 0;
  }
  v14 = PfpPartitionReferenceParentSafe((__int64 *)a1);
  v15 = v14;
  if ( v5 < v6 && v14 && *(_DWORD *)(a1 + 600) >= *(_DWORD *)(a1 + 604) )
  {
    PfTAccessTracingCleanup(a1, 2, 0);
  }
  KeSetEvent(*(PRKEVENT *)(a1 + 680), 0, 0);
  KeReleaseGuardedMutex(v3);
  PfTTraceListFree((_SLIST_ENTRY *)a1, v16);
  if ( v15 )
  {
    PfpPartitionDereferenceParent(v15);
  }
}
