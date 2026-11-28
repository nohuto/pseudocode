/*
 * XREFs of WfpAleTokenCleanupWorkQueueRoutine @ 0x1400ACD90
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1400AD570 (WfpAlepTokenInformationCleanup.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpAleFreeTokenInformation @ 0x1400ACDFC (WfpAleFreeTokenInformation.c)
 */

__int64 __fastcall WfpAleTokenCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = (void *)*(v2 - 8);
    if ( v4 )
      ObCloseHandle(v4, 0);
    v5 = v2[7];
    if ( v5 )
      WfpAleDecrementWaitRef(v5 + 32);
    result = WfpAleFreeTokenInformation(v3 - 16);
  }
  while ( a1 );
  return result;
}
