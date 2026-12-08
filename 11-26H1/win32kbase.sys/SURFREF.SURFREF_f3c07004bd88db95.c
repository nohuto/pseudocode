/*
 * XREFs of ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 * Callers:
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     HmgIncrementShareReferenceCount
 */

SURFREF *__fastcall SURFREF::SURFREF(SURFREF *this, struct SURFACE *a2)
{
  __int64 v4; // rcx
  __int64 SessionState; // rax

  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)this);
  if ( a2 )
  {
    *((_QWORD *)this + 4) = a2;
    SessionState = W32GetSessionState(v4);
    HmgIncrementShareReferenceCount(*(_QWORD *)(SessionState + 88), *((int **)this + 4));
  }
  return this;
}
