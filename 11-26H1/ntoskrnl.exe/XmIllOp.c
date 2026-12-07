/*
 * XREFs of XmIllOp
 * Callers:
 *     <none>
 * Callees:
 *     longjmp
 */

void __fastcall __noreturn XmIllOp(_JBTYPE *a1)
{
  longjmp(a1 + 10, 12);
}
