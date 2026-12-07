/*
 * XREFs of ?ScrubShellHandwritingDelegateThread@DelegationAPI@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     CleanupShellHandwritingInputDelegation
 *     xxxDestroyThreadInfo
 * Callees:
 *     <none>
 */

void __fastcall DelegationAPI::ScrubShellHandwritingDelegateThread(DelegationAPI *this, struct tagTHREADINFO *a2)
{
  __int64 i; // rdx

  for ( i = *(_QWORD *)(*((_QWORD *)this + 57) + 344LL); i; i = *(_QWORD *)(i + 696) )
  {
    if ( *(DelegationAPI **)(i + 1520) == this )
    {
      *(_QWORD *)(i + 1520) = 0LL;
      *(_DWORD *)(i + 1512) = 0;
    }
  }
}
