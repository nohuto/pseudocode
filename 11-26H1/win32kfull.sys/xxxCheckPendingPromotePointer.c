/*
 * XREFs of xxxCheckPendingPromotePointer
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?MarkPendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@G@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 */

void __fastcall xxxCheckPendingPromotePointer(PointerPromotion *this, __int64 a2)
{
  __int64 UserSessionState; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  if ( *((_DWORD *)this + 310) )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    if ( *(_WORD *)(W32GetUserSessionState(v6, v5) + 17672)
      && *(PointerPromotion **)(UserSessionState + 17680) == this
      && (v8 = *((unsigned int *)this + 310), *(_DWORD *)(UserSessionState + 17676) == (_DWORD)v8) )
    {
      ForceCompletePendingPromotion(v8, v7);
      xxxProcessMousePromotionQueue(v10, v9);
    }
    else
    {
      *((_DWORD *)this + 310) = 0;
    }
  }
  if ( *(_DWORD *)(a2 + 8) == 583 )
  {
    if ( _bittest16((const signed __int16 *)(a2 + 18), 0xDu) )
    {
      PointerPromotion::MarkPendingPromotion(this, (struct tagTHREADINFO *)*(unsigned __int16 *)(a2 + 16));
    }
  }
}
