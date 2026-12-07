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

void __fastcall xxxProcessTSFEvent(struct tagNOTIFY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  int v6; // edi
  struct tagTHREADINFO *v7; // rax
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v6 = 1;
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43488)) != 1 )
  {
    __int2c();
  }
  v7 = PtiCurrent();
  v8 = *((_DWORD *)a1 + 7);
  if ( v8 != 2147483408 )
  {
    if ( (unsigned int)(*((_DWORD *)a1 + 7) - 2147483409) < 2 )
    {
      v6 = 2;
    }
    else
    {
      v6 = 0;
    }
  }
  *((_QWORD *)a1 + 8) = v7;
  v9 = TSFRangeFromEvent(v8, 0);
  if ( (*(_DWORD *)(*(_QWORD *)(v12 + 480) + 24LL) & (v6 | v9) & 0x1703) != 0 )
  {
    xxxCallTSFNotifyHook(a1);
  }
  *((_QWORD *)a1 + 8) = 0LL;
  DestroyNotify(a1, v10, v11, v12);
}
