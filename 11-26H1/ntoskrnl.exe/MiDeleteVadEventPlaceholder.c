/*
 * XREFs of MiDeleteVadEventPlaceholder
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     MiConfirmQuotaAmount
 *     MiConfirmQuotaProcess
 *     PsReturnProcessNonPagedPoolQuota
 */

void __fastcall MiDeleteVadEventPlaceholder(__int64 a1)
{
  _BYTE *v1; // rdi
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR Process; // rsi

  v1 = *(_BYTE **)(a1 + 24);
  if ( v1 )
  {
    CurrentThread = KeGetCurrentThread();
    Process = (ULONG_PTR)CurrentThread->ApcState.Process;
    if ( v1 != (_BYTE *)-68LL )
    {
      MiConfirmQuotaProcess(v1 + 68, (ULONG_PTR)CurrentThread->ApcState.Process);
      MiConfirmQuotaAmount(v1 + 68, 0x48uLL);
    }
    PsReturnProcessNonPagedPoolQuota(Process, 0x48uLL);
    if ( v1 != (_BYTE *)-68LL )
    {
      v1[68] = 0;
    }
    ExFreePoolWithTag(v1, 0);
  }
}
