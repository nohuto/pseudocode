/*
 * XREFs of ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 * Callers:
 *     NtUserHandleDelegatedInput
 *     NtUserUndelegateInput
 * Callees:
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     UserSetLastError
 */

__int64 __fastcall _HandleDelegatedInput(struct tagTHREADINFO *a1, unsigned int a2, __int64 a3)
{
  char *v3; // rdi
  struct tagTHREADINFO *v5; // rsi
  struct tagQMSG *i; // rbx
  __int64 UserSessionState; // rax
  PERESOURCE *TouchProcessorLock; // rax
  __int64 v9; // r9
  struct tagQMSG *j; // rax
  _QWORD v12[4]; // [rsp+20h] [rbp-38h] BYREF
  char v13; // [rsp+40h] [rbp-18h]
  PERESOURCE *v14; // [rsp+48h] [rbp-10h]

  v3 = (char *)a1 + 464;
  v5 = a1;
  if ( a3 )
  {
    for ( i = *(struct tagQMSG **)(*(_QWORD *)v3 + 40LL); ; i = *(struct tagQMSG **)i )
    {
      if ( !i )
      {
LABEL_20:
        UserSetLastError(87);
        return 0LL;
      }
      LODWORD(a1) = *(_DWORD *)a3 ^ *((_DWORD *)i + 4);
      if ( !(_DWORD)a1
        && *((_DWORD *)i + 6) == *(_DWORD *)(a3 + 8)
        && *((_QWORD *)i + 4) == *(_QWORD *)(a3 + 16)
        && *((_QWORD *)i + 8) == *(_QWORD *)(a3 + 24)
        && *((_DWORD *)i + 12) == *(_DWORD *)(a3 + 32)
        && *((_DWORD *)i + 13) == *(_DWORD *)(a3 + 36)
        && *((_DWORD *)i + 14) == *(_DWORD *)(a3 + 40) )
      {
        break;
      }
      if ( _bittest((const signed __int32 *)i + 25, 8u) )
      {
        goto LABEL_20;
      }
    }
    if ( !_bittest((const signed __int32 *)i + 25, 8u) )
    {
      i = *(struct tagQMSG **)i;
    }
  }
  else
  {
    i = 0LL;
  }
  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  TouchProcessorLock = (PERESOURCE *)CTouchProcessor::GetTouchProcessorLock(*(_QWORD *)(UserSessionState + 3248));
  v12[0] = 0LL;
  v13 = 0;
  v14 = TouchProcessorLock;
  ExEnterCriticalRegionAndAcquireResourceExclusive(*TouchProcessorLock);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((__int64)v12);
  for ( j = *(struct tagQMSG **)(*(_QWORD *)v3 + 40LL); j != i; j = _HandleDelegatedInputWorker(v5, a2, j, v9) )
  {
    ;
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((__int64)v12);
  ExReleaseResourceAndLeaveCriticalRegion(*v14);
  return 1LL;
}
