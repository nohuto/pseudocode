/*
 * XREFs of VrpOutputBufferParameter
 * Callers:
 *     VrpPostEnumerateKey
 *     VrpPostQueryKey
 * Callees:
 *     RtlCopyToUser
 */

__int64 __fastcall VrpOutputBufferParameter(char a1, volatile void *a2, unsigned int a3, volatile void **a4)
{
  if ( a1 == 1 )
  {
    RtlCopyToUser(a2, *a4, a3);
  }
  return 0LL;
}
