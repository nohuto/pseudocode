/*
 * XREFs of ?vAltUnlock@DCOBJA@@QEAAXXZ
 * Callers:
 *     ??$vGarbageCollectObject@VDCOBJA@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@SAXPEAX@Z
 * Callees:
 *     HmgDecrementShareReferenceCount
 */

void __fastcall DCOBJA::vAltUnlock(int **this)
{
  __int64 SessionState; // rax

  if ( *this )
  {
    SessionState = W32GetSessionState(this);
    HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), *this);
    *this = 0LL;
  }
}
