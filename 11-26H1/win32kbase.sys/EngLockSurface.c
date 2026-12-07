/*
 * XREFs of EngLockSurface
 * Callers:
 *     ?EngCreateLockedBitmap@@YAPEAU_SURFOBJ@@UtagSIZE@@JKKPEAX@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     HmgDecrementShareReferenceCount
 *     HmgIncrementShareReferenceCount
 *     PopThreadGuardedObject
 */

SURFOBJ *__stdcall EngLockSurface(HSURF hsurf)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  __int64 SessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  SURFOBJ *v6; // rbx
  __int64 v7; // rax
  _QWORD v9[4]; // [rsp+20h] [rbp-38h] BYREF
  int *v10; // [rsp+40h] [rbp-18h]

  v1 = (unsigned int)hsurf;
  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v9);
  v10 = 0LL;
  SessionState = W32GetSessionState(v2);
  v10 = (int *)HmgShareLock(*(_QWORD *)(SessionState + 88), v1, 5, 16);
  if ( v10 )
  {
    v5 = W32GetSessionState(v4);
    HmgIncrementShareReferenceCount(*(_QWORD *)(v5 + 88), v10);
    v6 = (SURFOBJ *)((unsigned __int64)(v10 + 6) & -(__int64)(v10 != 0LL));
    if ( v10 )
    {
      v7 = W32GetSessionState(v10 + 6);
      HmgDecrementShareReferenceCount(*(_QWORD *)(v7 + 88), v10);
    }
  }
  else
  {
    v6 = 0LL;
  }
  PopThreadGuardedObject(v9);
  return v6;
}
