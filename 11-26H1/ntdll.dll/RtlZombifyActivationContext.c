/*
 * XREFs of RtlZombifyActivationContext
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

NTSTATUS RtlZombifyActivationContext(PACTIVATION_CONTEXT ActivationContext)
{
  void (__fastcall *v2)(__int64, PACTIVATION_CONTEXT, PVOID, __int64, _QWORD, char *); // rax
  __int64 v3; // r9
  PVOID NotificationContext; // r8
  char v6; // [rsp+50h] [rbp+8h] BYREF

  if ( !ActivationContext
    || (((unsigned __int64)&ActivationContext[-1].InlineStorageMapEntries[31] + 7) | 7) == 0xFFFFFFFFFFFFFFFFuLL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (ActivationContext->Flags & 1) == 0 )
  {
    v2 = *(void (__fastcall **)(__int64, PACTIVATION_CONTEXT, PVOID, __int64, _QWORD, char *))ActivationContext->SentNotifications;
    if ( v2 )
    {
      v3 = *(_QWORD *)&ActivationContext->SentNotifications[2];
      NotificationContext = ActivationContext->NotificationContext;
      v6 = 0;
      v2(2LL, ActivationContext, NotificationContext, v3, 0LL, &v6);
    }
    ActivationContext->Flags |= 1u;
  }
  return 0;
}
