/*
 * XREFs of IopThreadStart
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     PsTerminateSystemThread
 */

NTSTATUS __fastcall IopThreadStart(void **a1)
{
  void *v1; // rsi
  __int64 v2; // rbx

  v1 = *a1;
  v2 = (__int64)a1[2];
  ExFreePoolWithTag(a1, 0);
  guard_dispatch_icall_no_overrides(v2);
  ObfDereferenceObject(v1);
  return PsTerminateSystemThread(0);
}
