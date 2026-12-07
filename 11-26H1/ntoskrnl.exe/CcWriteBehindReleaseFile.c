/*
 * XREFs of CcWriteBehindReleaseFile
 * Callers:
 *     CcQueueAsyncLazywriteCompletion
 *     CcWriteBehindPostProcess
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcApplyLowIoPriorityToThread
 */

char __fastcall CcWriteBehindReleaseFile(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rax

  v1 = *(_QWORD *)(a1 + 264);
  if ( *(_DWORD *)(v1 + 128) == 2 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(v1 + 16) + 536LL);
    v4 = 16LL;
  }
  else
  {
    v3 = *(_QWORD *)(v1 + 136);
    v4 = 24LL;
  }
  v5 = *(_QWORD *)(v4 + v1);
  CcApplyLowIoPriorityToThread(v3, 0, (_DWORD *)v5);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v5 + 512) + 204LL), -*(_DWORD *)(a1 + 252));
  if ( (*(_DWORD *)(v5 + 152) & 0x1000000) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v5 + 512) + 208LL), -*(_DWORD *)(a1 + 252));
  }
  v6 = *(_QWORD *)(v5 + 512);
  *(_QWORD *)(v6 + 296) += *(unsigned int *)(v6 + 204);
  ++*(_QWORD *)(v6 + 312);
  *(_QWORD *)(v6 + 320) += *(unsigned int *)(*(_QWORD *)(v5 + 512) + 208LL);
  ++*(_QWORD *)(v6 + 336);
  if ( *(_QWORD *)(v6 + 304) <= (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v5 + 512) + 204LL) )
  {
    v7 = *(unsigned int *)(*(_QWORD *)(v5 + 512) + 204LL);
  }
  else
  {
    v7 = *(_QWORD *)(v6 + 304);
  }
  *(_QWORD *)(v6 + 304) = v7;
  if ( *(_QWORD *)(v6 + 328) <= (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v5 + 512) + 208LL) )
  {
    v8 = *(unsigned int *)(*(_QWORD *)(v5 + 512) + 208LL);
  }
  else
  {
    v8 = *(_QWORD *)(v6 + 328);
  }
  *(_QWORD *)(v6 + 328) = v8;
  guard_dispatch_icall_no_overrides(*(_QWORD *)(v5 + 224));
  return 1;
}
