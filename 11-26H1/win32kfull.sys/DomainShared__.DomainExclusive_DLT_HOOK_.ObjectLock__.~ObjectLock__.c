/*
 * XREFs of ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 * Callers:
 *     ?DelayHookFree@@YAXPEAUtagHOOK@@@Z
 *     ?xxxGetEventProc@@YAP6AXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@ZPEAUtagEVENTHOOK@@@Z
 *     ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 *     ?zzzUnhookWindowsHook@@YAHHP6A_JXZ@Z
 *     _UnhookWinEvent
 *     DestroyEventHook
 *     GetHmodTableIndex
 *     NtUserSetWinEventHook
 *     NtUserUnhookWinEvent
 *     xxxLoadHmodIndex
 *     xxxProcessEventMessage
 *     xxxWindowEvent
 * Callees:
 *     <none>
 */

void __fastcall DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>(__int64 a1)
{
  tagDomLock *v2; // rcx

  if ( *(_BYTE *)(a1 + 40) )
  {
    v2 = *(tagDomLock **)a1;
    if ( v2 )
    {
      if ( *(_BYTE *)(a1 + 8) )
      {
        tagDomLock::UnLockExclusive(v2);
      }
      else
      {
        tagDomLock::UnLockShared(v2);
      }
    }
    *(_BYTE *)(a1 + 40) = 0;
  }
}
