/*
 * XREFs of ?vLockAll@SURFREF@@QEAAXPEAUHSURF__@@@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ?bGarbageCollect@BRUSHSELOBJGC@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 */

void __fastcall SURFREF::vLockAll(SURFREF *this, HSURF a2)
{
  unsigned int v2; // ebx
  __int64 SessionState; // rax

  v2 = (unsigned int)a2;
  SessionState = W32GetSessionState(this);
  *((_QWORD *)this + 4) = HmgShareLock(*(_QWORD *)(SessionState + 88), v2, 5, 1);
}
