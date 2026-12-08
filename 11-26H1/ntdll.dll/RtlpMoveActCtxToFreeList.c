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

NTSTATUS __fastcall RtlpMoveActCtxToFreeList(PACTIVATION_CONTEXT a1)
{
  PACTIVATION_CONTEXT_DATA *p_ActivationContextData; // rbx
  PACTIVATION_CONTEXT_DATA ActivationContextData; // rax
  PACTIVATION_CONTEXT_NOTIFY_ROUTINE NotificationRoutine; // rcx
  unsigned int i; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  void (__cdecl *v8)(ULONG, PACTIVATION_CONTEXT, PACTIVATION_CONTEXT_DATA, PVOID, PVOID, PBOOLEAN); // rcx

  RtlpEnsureLiveDeadListsInitialized();
  RtlAcquirePebLock();
  p_ActivationContextData = &a1->ActivationContextData;
  ActivationContextData = a1->ActivationContextData;
  if ( *(PACTIVATION_CONTEXT *)&ActivationContextData->FormatVersion != (PACTIVATION_CONTEXT)&a1->ActivationContextData )
  {
    goto LABEL_14;
  }
  NotificationRoutine = a1->NotificationRoutine;
  if ( *(PACTIVATION_CONTEXT_DATA **)NotificationRoutine != p_ActivationContextData )
  {
    goto LABEL_14;
  }
  *(_QWORD *)NotificationRoutine = ActivationContextData;
  *(_QWORD *)&ActivationContextData->FormatVersion = NotificationRoutine;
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
    RtlpFreeActivationContext((__int64)a1);
    return RtlReleasePebLock();
  }
  v8 = (void (__cdecl *)(ULONG, PACTIVATION_CONTEXT, PACTIVATION_CONTEXT_DATA, PVOID, PVOID, PBOOLEAN))qword_1801C3E10;
  if ( *(__int64 **)qword_1801C3E10 != &g_SxsFreeActivationContexts )
  {
LABEL_14:
    __fastfail(3u);
  }
  *p_ActivationContextData = (PACTIVATION_CONTEXT_DATA)&g_SxsFreeActivationContexts;
  a1->NotificationRoutine = v8;
  *(_QWORD *)v8 = p_ActivationContextData;
  qword_1801C3E10 = (__int64)&a1->ActivationContextData;
  g_SxsCurrentDeadActivationContexts = i + 1;
  return RtlReleasePebLock();
}
