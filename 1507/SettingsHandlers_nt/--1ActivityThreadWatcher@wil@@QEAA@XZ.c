/*
 * XREFs of ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800B7DE8
 * Callers:
 *     _lambda_10f2b037cc456c50016593208b588a09_::operator() @ 0x1800B8D38 (_lambda_10f2b037cc456c50016593208b588a09_--operator().c)
 *     _lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_::operator() @ 0x1801BD5AC (_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_--operator().c)
 *     _lambda_e2db3734cd88bc0c35477ea0c031ff6c_::operator() @ 0x1801BD98C (_lambda_e2db3734cd88bc0c35477ea0c031ff6c_--operator().c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180093400 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityThreadWatcher::~ActivityThreadWatcher(void **this)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::details::ThreadFailureCallbackHolder *)(this + 4);
  if ( *((_DWORD *)v2 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  if ( *((_BYTE *)this + 24) )
  {
    free(this[2]);
    *((_BYTE *)this + 24) = 0;
  }
  this[2] = 0LL;
}
