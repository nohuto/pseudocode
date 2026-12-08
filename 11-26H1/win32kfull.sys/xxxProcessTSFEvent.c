/*
 * XREFs of xxxProcessTSFEvent
 * Callers:
 *     xxxFlushDeferredWindowEvents
 *     xxxProcessEventMessage
 *     xxxWindowEvent
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TSFRangeFromEvent@@YAKKW4TSFLocality@@@Z
 *     ?xxxCallTSFNotifyHook@@YAXPEAUtagNOTIFY@@@Z
 *     DestroyNotify
 */

void __fastcall xxxProcessTSFEvent(struct tagNOTIFY *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  int v4; // edi
  struct tagTHREADINFO *v5; // rax
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r9

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = 1;
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  v5 = PtiCurrent();
  v6 = *((_DWORD *)a1 + 7);
  if ( v6 != 2147483408 )
  {
    if ( (unsigned int)(*((_DWORD *)a1 + 7) - 2147483409) < 2 )
    {
      v4 = 2;
    }
    else
    {
      v4 = 0;
    }
  }
  *((_QWORD *)a1 + 8) = v5;
  v7 = TSFRangeFromEvent(v6, 0);
  if ( (*(_DWORD *)(*(_QWORD *)(v9 + 480) + 24LL) & (v4 | v7) & 0x1703) != 0 )
  {
    xxxCallTSFNotifyHook(a1);
  }
  *((_QWORD *)a1 + 8) = 0LL;
  DestroyNotify(a1, v8);
}
