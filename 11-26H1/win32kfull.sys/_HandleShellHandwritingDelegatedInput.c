/*
 * XREFs of ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 * Callers:
 *     NtUserShellHandwritingHandleDelegatedInput
 *     NtUserShellHandwritingUndelegateInput
 * Callees:
 *     ?_FindShellHandwritingDelegationQMsgFromMsg@@YAHQEAUtagTHREADINFO@@QEAUtagMSG@@PEAPEAUtagQMSG@@@Z
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 */

__int64 __fastcall _HandleShellHandwritingDelegatedInput(struct tagTHREADINFO *a1, __int64 a2, struct tagMSG *a3)
{
  struct tagQMSG *v3; // rbx
  unsigned int v4; // esi
  __int64 UserSessionState; // rax
  PERESOURCE *TouchProcessorLock; // rax
  struct tagQMSG *i; // rax
  _QWORD v10[4]; // [rsp+20h] [rbp-38h] BYREF
  char v11; // [rsp+40h] [rbp-18h]
  PERESOURCE *v12; // [rsp+48h] [rbp-10h]
  struct tagQMSG *v13; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  v13 = 0LL;
  v4 = a2;
  if ( a3 )
  {
    if ( !(unsigned int)_FindShellHandwritingDelegationQMsgFromMsg(a1, a3, &v13) )
    {
      return 0LL;
    }
    v3 = v13;
  }
  UserSessionState = W32GetUserSessionState(a1, a2);
  TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(UserSessionState + 3248));
  v10[0] = 0LL;
  v11 = 0;
  v12 = TouchProcessorLock;
  ExEnterCriticalRegionAndAcquireResourceExclusive(*TouchProcessorLock);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((__int64)v10);
  for ( i = *(struct tagQMSG **)(*((_QWORD *)a1 + 58) + 40LL);
        i != v3;
        i = _HandleShellHandwritingDelegatedInputWorker(a1, v4, i) )
  {
    ;
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((__int64)v10);
  ExReleaseResourceAndLeaveCriticalRegion(*v12);
  return 1LL;
}
