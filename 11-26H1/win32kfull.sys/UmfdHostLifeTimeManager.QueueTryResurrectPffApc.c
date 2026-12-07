/*
 * XREFs of ?QueueTryResurrectPffApc@UmfdHostLifeTimeManager@@SAX_K@Z
 * Callers:
 *     ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 *     _UmfdClientSendAndWaitForCompletion_::_2_::_lambda_1_::operator()
 * Callees:
 *     <none>
 */

void __fastcall UmfdHostLifeTimeManager::QueueTryResurrectPffApc(__int64 a1)
{
  if ( a1 )
  {
    GrepQueueApc((__int64)UmfdHostLifeTimeManager::TryResurrectPffApcRoutine, a1, 0LL);
  }
}
