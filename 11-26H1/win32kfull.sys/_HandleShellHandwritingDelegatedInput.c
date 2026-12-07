/*
 * XREFs of ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 * Callers:
 *     NtUserShellHandwritingHandleDelegatedInput
 *     NtUserShellHandwritingUndelegateInput
 * Callees:
 *     ?_FindShellHandwritingDelegationQMsgFromMsg@@YAHQEAUtagTHREADINFO@@QEAUtagMSG@@PEAPEAUtagQMSG@@@Z
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 */

__int64 __fastcall _HandleShellHandwritingDelegatedInput(struct tagTHREADINFO *a1, unsigned int a2, struct tagMSG *a3)
{
  struct tagQMSG *v3; // rbx
  __int64 UserSessionState; // rax
  PERESOURCE *TouchProcessorLock; // rax
  __int64 v8; // r9
  struct tagQMSG *i; // rax
  _QWORD v11[4]; // [rsp+20h] [rbp-38h] BYREF
  char v12; // [rsp+40h] [rbp-18h]
  PERESOURCE *v13; // [rsp+48h] [rbp-10h]
  struct tagQMSG *v14; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  v14 = 0LL;
  if ( a3 )
  {
    if ( !(unsigned int)_FindShellHandwritingDelegationQMsgFromMsg(a1, a3, &v14) )
    {
      return 0LL;
    }
    v3 = v14;
  }
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(UserSessionState + 3248));
  v11[0] = 0LL;
  v12 = 0;
  v13 = TouchProcessorLock;
  ExEnterCriticalRegionAndAcquireResourceExclusive(*TouchProcessorLock);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((__int64)v11);
  for ( i = *(struct tagQMSG **)(*((_QWORD *)a1 + 58) + 40LL);
        i != v3;
        i = _HandleShellHandwritingDelegatedInputWorker(a1, a2, i, v8) )
  {
    ;
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((__int64)v11);
  ExReleaseResourceAndLeaveCriticalRegion(*v13);
  return 1LL;
}
