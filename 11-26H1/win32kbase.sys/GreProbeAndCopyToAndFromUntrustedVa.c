/*
 * XREFs of ?GreProbeAndCopyToAndFromUntrustedVa@@YAXPEAX_KPEBX1@Z
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopyToUserFromUser
 */

void __fastcall GreProbeAndCopyToAndFromUntrustedVa(void *a1, size_t a2, volatile void *a3, size_t a4)
{
  if ( a4 >= a2 )
  {
    a4 = a2;
  }
  RtlCopyToUserFromUser(a1, a3, a4);
}
