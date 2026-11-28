/*
 * XREFs of WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0145240
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0002930 (WfpAlepEndpointCleanup.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0144BC4 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleSecureSocketAdd @ 0x1C0144E18 (WfpAleSecureSocketAdd.c)
 * Callees:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0145270 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C0145668 (WfpAlepSecureSocketDeleteAsync.c)
 */

__int64 __fastcall WfpAlepPolicyUpdateWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _SLIST_ENTRY *v3; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (_SLIST_ENTRY *)(v2 - 1);
    if ( LODWORD(v3->Next) == 1 )
      result = WfpAlepSecureSocketAddAsync(v3);
    else
      result = WfpAlepSecureSocketDeleteAsync(v3);
  }
  while ( a1 );
  return result;
}
