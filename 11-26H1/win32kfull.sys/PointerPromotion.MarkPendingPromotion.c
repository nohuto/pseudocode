/*
 * XREFs of ?MarkPendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@G@Z
 * Callers:
 *     xxxCheckPendingPromotePointer
 * Callees:
 *     ?HasPendingPromotion@@YAHXZ
 */

void __fastcall PointerPromotion::MarkPendingPromotion(
        PointerPromotion *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        __int64 a4)
{
  __int16 v4; // si
  __int64 UserSessionState; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  v4 = (__int16)a2;
  UserSessionState = W32GetUserSessionState(this, a2, a3, a4);
  if ( HasPendingPromotion(v8, v7, v9, v10)
    && *(_WORD *)(UserSessionState + 17672) == v4
    && *(PointerPromotion **)(UserSessionState + 17680) == this )
  {
    *((_DWORD *)this + 310) = *(_DWORD *)(UserSessionState + 17676);
  }
}
