/*
 * XREFs of ?GetKind@LastWokenThread@@YA?AW4LastWokenThreadKind@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentProcessUserGlobals@@YAPEAU_tagWIN32KUSERSESSIONSTATE@@XZ
 *     ?GetKind@CLastWokenThread@@QEAA?AW4LastWokenThreadKind@@XZ
 */

_BOOL8 __fastcall LastWokenThread::GetKind(__int64 a1)
{
  struct _tagWIN32KUSERSESSIONSTATE *CurrentProcessUserGlobals; // rax

  CurrentProcessUserGlobals = GetCurrentProcessUserGlobals(a1);
  return CLastWokenThread::GetKind(*((unsigned __int64 **)CurrentProcessUserGlobals + 380));
}
