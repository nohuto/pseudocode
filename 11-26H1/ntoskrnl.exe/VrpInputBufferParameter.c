/*
 * XREFs of VrpInputBufferParameter
 * Callers:
 *     VrpPostEnumerateKey
 *     VrpPostQueryKey
 * Callees:
 *     RtlCopyFromUser
 */

__int64 __fastcall VrpInputBufferParameter(char a1, volatile void *a2, unsigned int a3, volatile void **a4)
{
  if ( a1 == 1 )
  {
    RtlCopyFromUser(*a4, a2, a3);
  }
  return 0LL;
}
