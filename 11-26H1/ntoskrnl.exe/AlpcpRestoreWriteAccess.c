/*
 * XREFs of AlpcpRestoreWriteAccess
 * Callers:
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcViewDestroyProcedure
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmUnsecureVirtualMemory
 */

void __fastcall AlpcpRestoreWriteAccess(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // rdi
  _KPROCESS *Process; // rsi
  _KPROCESS *v5; // rcx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  CurrentThread = KeGetCurrentThread();
  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 64) )
  {
    Process = CurrentThread->ApcState.Process;
    v5 = *(_KPROCESS **)(a1 + 32);
    if ( v5 != Process )
    {
      KeStackAttachProcess(v5, &ApcState);
    }
    MmUnsecureVirtualMemory(*(HANDLE *)(a1 + 64));
    if ( *(_KPROCESS **)(a1 + 32) != Process )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  *(_DWORD *)(a1 + 72) |= 1u;
  *(_QWORD *)(v3 + 72) = 0LL;
  *(_QWORD *)(v3 + 80) = a1;
}
