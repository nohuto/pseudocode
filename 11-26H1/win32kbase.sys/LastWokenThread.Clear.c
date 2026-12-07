/*
 * XREFs of ?Clear@LastWokenThread@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@CLastWokenThread@@QEAAXXZ
 *     ?GetCurrentProcessUserGlobals@@YAPEAU_tagWIN32KUSERSESSIONSTATE@@XZ
 */

void __fastcall LastWokenThread::Clear(LastWokenThread *this)
{
  struct _tagWIN32KUSERSESSIONSTATE *CurrentProcessUserGlobals; // rax

  CurrentProcessUserGlobals = GetCurrentProcessUserGlobals((__int64)this);
  CLastWokenThread::Clear(*((CLastWokenThread **)CurrentProcessUserGlobals + 380));
}
