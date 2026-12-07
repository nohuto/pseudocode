/*
 * XREFs of KxStartSystemThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheck
 */

void __noreturn KxStartSystemThread()
{
  void *retaddr; // [rsp+0h] [rbp+0h]
  __int64 v1; // [rsp+8h] [rbp+8h]

  if ( (KiTrapFeatures & 8) != 0 )
  {
    __asm { stac }
  }
  __writecr8(KeGetCurrentThread()->WaitIrql);
  guard_dispatch_icall_no_overrides(v1, retaddr);
  KeBugCheck(0xEu);
}
