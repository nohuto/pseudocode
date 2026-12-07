/*
 * XREFs of PspUserThreadStartup
 * Callers:
 *     <none>
 * Callees:
 *     DbgkCreateMinimalThread
 *     KeUpdateTebSchedulingPropertiesCurrentThread
 *     KeWaitForSingleObject
 *     KiLowerIrqlProcessIrqlFlags
 *     PsGetSessionLocaleId
 *     PspDisablePrimaryTokenExchange
 *     PspInitializeThunkContext
 *     PspNotifyThreadCreation
 *     PspTerminateThreadByPointer
 *     RtlWriteULongToUser
 */

char PspUserThreadStartup()
{
  struct _KTHREAD *CurrentThread; // rbx
  int *v1; // rdi
  int SessionLocaleId; // eax
  __int64 v3; // r8
  int v4; // eax

  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
  }
  __writecr8(0LL);
  CurrentThread = KeGetCurrentThread();
  PspDisablePrimaryTokenExchange((__int64)CurrentThread);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 2) == 0 )
  {
    PspTerminateThreadByPointer((__int64)CurrentThread, -1073741749, 1);
  }
  v1 = (int *)&CurrentThread->ApcState.Process[3].ActiveGroupsMask.Masks[1] + 1;
  if ( (*v1 & 1) != 0 )
  {
    DbgkCreateMinimalThread((__int64)CurrentThread);
  }
  else
  {
    SessionLocaleId = PsGetSessionLocaleId();
    RtlWriteULongToUser((_DWORD *)(v3 + 264), SessionLocaleId);
    KeUpdateTebSchedulingPropertiesCurrentThread((__int64)CurrentThread);
    PspNotifyThreadCreation(CurrentThread);
  }
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
  {
    LOBYTE(v4) = KeWaitForSingleObject(CurrentThread, UserRequest, 1, 0, 0LL);
  }
  else
  {
    v4 = *v1;
    if ( (*v1 & 1) == 0 )
    {
      LOBYTE(v4) = PspInitializeThunkContext();
    }
  }
  return v4;
}
