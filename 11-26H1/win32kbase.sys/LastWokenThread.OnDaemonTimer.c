/*
 * XREFs of ?OnDaemonTimer@LastWokenThread@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DeBoostIfTime@CLastWokenThread@@QEAAX_J@Z
 *     ?GetCurrentProcessUserGlobals@@YAPEAU_tagWIN32KUSERSESSIONSTATE@@XZ
 */

void __fastcall LastWokenThread::OnDaemonTimer(LastWokenThread *this)
{
  struct _tagWIN32KUSERSESSIONSTATE *CurrentProcessUserGlobals; // rax

  CurrentProcessUserGlobals = GetCurrentProcessUserGlobals((__int64)this);
  CLastWokenThread::DeBoostIfTime(
    *((CLastWokenThread **)CurrentProcessUserGlobals + 380),
    *(_QWORD *)&SharedUserData.SystemTime.LowPart - 20000000LL);
}
