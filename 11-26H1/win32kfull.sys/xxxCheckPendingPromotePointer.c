/*
 * XREFs of xxxCheckPendingPromotePointer
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?MarkPendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@G@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 */

void __fastcall xxxCheckPendingPromotePointer(PointerPromotion *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9

  if ( *((_DWORD *)this + 310) )
  {
    UserSessionState = W32GetUserSessionState(this, a2, a3, a4);
    if ( *(_WORD *)(W32GetUserSessionState(v8, v7, v9, v10) + 17672)
      && *(PointerPromotion **)(UserSessionState + 17680) == this
      && (v12 = *((unsigned int *)this + 310), *(_DWORD *)(UserSessionState + 17676) == (_DWORD)v12) )
    {
      ForceCompletePendingPromotion(v12, v11, a3, a4);
      xxxProcessMousePromotionQueue(v14, v13, v15, v16);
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
      PointerPromotion::MarkPendingPromotion(this, (struct tagTHREADINFO *)*(unsigned __int16 *)(a2 + 16), a3, a4);
    }
  }
}
