/*
 * XREFs of RtlpMoveActCtxToFreeList
 * Callers:
 *     RtlReleaseActivationContext
 *     sxsisol_SearchActCtxForDllName
 * Callees:
 *     RtlAcquirePebLock
 *     RtlpEnsureLiveDeadListsInitialized
 *     RtlpFreeActivationContext
 *     RtlReleasePebLock
 */

NTSTATUS __fastcall RtlpMoveActCtxToFreeList(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax
  _QWORD *v4; // rcx
  unsigned int i; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rcx

  RtlpEnsureLiveDeadListsInitialized();
  RtlAcquirePebLock();
  v2 = (_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v3 + 8) != a1 + 8 )
  {
    goto LABEL_14;
  }
  v4 = *(_QWORD **)(a1 + 16);
  if ( (_QWORD *)*v4 != v2 )
  {
    goto LABEL_14;
  }
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  for ( i = g_SxsCurrentDeadActivationContexts;
        i && i >= g_SxsMaxDeadActivationContexts;
        i = --g_SxsCurrentDeadActivationContexts )
  {
    v6 = g_SxsFreeActivationContexts;
    if ( *(__int64 **)(g_SxsFreeActivationContexts + 8) != &g_SxsFreeActivationContexts )
    {
      goto LABEL_14;
    }
    v7 = *(_QWORD *)g_SxsFreeActivationContexts;
    if ( *(_QWORD *)(*(_QWORD *)g_SxsFreeActivationContexts + 8LL) != g_SxsFreeActivationContexts )
    {
      goto LABEL_14;
    }
    g_SxsFreeActivationContexts = *(_QWORD *)g_SxsFreeActivationContexts;
    *(_QWORD *)(v7 + 8) = &g_SxsFreeActivationContexts;
    RtlpFreeActivationContext(v6 - 8);
  }
  if ( !g_SxsMaxDeadActivationContexts )
  {
    RtlpFreeActivationContext(a1);
    return RtlReleasePebLock();
  }
  v8 = (_QWORD *)qword_1801C3E10;
  if ( *(__int64 **)qword_1801C3E10 != &g_SxsFreeActivationContexts )
  {
LABEL_14:
    __fastfail(3u);
  }
  *v2 = &g_SxsFreeActivationContexts;
  *(_QWORD *)(a1 + 16) = v8;
  *v8 = v2;
  qword_1801C3E10 = a1 + 8;
  g_SxsCurrentDeadActivationContexts = i + 1;
  return RtlReleasePebLock();
}
