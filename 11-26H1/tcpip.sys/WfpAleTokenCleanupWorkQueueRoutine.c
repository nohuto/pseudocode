/*
 * XREFs of WfpAleTokenCleanupWorkQueueRoutine
 * Callers:
 *     WfpAlepTokenInformationCleanup
 * Callees:
 *     WfpAleDecrementWaitRef
 *     WfpAleFreeTokenInformation
 */

void __fastcall WfpAleTokenCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rcx

  do
  {
    v2 = a1;
    v3 = a1;
    a1 = (_QWORD *)*a1;
    v4 = (void *)*(v2 - 8);
    if ( v4 )
    {
      ObCloseHandle(v4, 0);
    }
    v5 = v2[7];
    if ( v5 )
    {
      WfpAleDecrementWaitRef(v5 + 32);
    }
    WfpAleFreeTokenInformation((__int64)(v3 - 16));
  }
  while ( a1 );
}
