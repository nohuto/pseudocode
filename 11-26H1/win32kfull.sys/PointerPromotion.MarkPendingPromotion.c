/*
 * XREFs of ?MarkPendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@G@Z
 * Callers:
 *     xxxCheckPendingPromotePointer
 * Callees:
 *     ?HasPendingPromotion@@YAHXZ
 */

void __fastcall PointerPromotion::MarkPendingPromotion(PointerPromotion *this, struct tagTHREADINFO *a2)
{
  __int16 v2; // si
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v2 = (__int16)a2;
  UserSessionState = W32GetUserSessionState(this, a2);
  if ( HasPendingPromotion(v6, v5)
    && *(_WORD *)(UserSessionState + 17672) == v2
    && *(PointerPromotion **)(UserSessionState + 17680) == this )
  {
    *((_DWORD *)this + 310) = *(_DWORD *)(UserSessionState + 17676);
  }
}
