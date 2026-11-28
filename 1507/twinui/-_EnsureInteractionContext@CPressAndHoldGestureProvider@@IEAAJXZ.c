/*
 * XREFs of ?_EnsureInteractionContext@CPressAndHoldGestureProvider@@IEAAJXZ @ 0x18057D418
 * Callers:
 *     ?_OnPointerDown@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D920 (-_OnPointerDown@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerTap@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057D9C0 (-_OnPointerTap@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_OnPointerDown@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057F260 (-_OnPointerDown@CTapAndDwellGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPressAndHoldGestureProvider::_EnsureInteractionContext(CPressAndHoldGestureProvider *this)
{
  __int64 result; // rax
  _QWORD *v2; // rbx
  __int64 v4; // rcx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]

  result = 0LL;
  v2 = (_QWORD *)((char *)this + 216);
  if ( !*((_QWORD *)this + 27) )
  {
    result = CreateInteractionContext((char *)this + 216);
    if ( (int)result >= 0 )
    {
      result = RegisterOutputCallbackInteractionContext(
                 *v2,
                 CPressAndHoldGestureProvider::s_InteractionContextCallback,
                 this);
      if ( (int)result >= 0 )
      {
        v4 = *v2;
        v6 = 7;
        v5 = 1;
        result = SetInteractionConfigurationInteractionContext(v4, 1LL, &v5);
        if ( (int)result >= 0 )
          return SetPropertyInteractionContext(*v2, 3LL);
      }
    }
  }
  return result;
}
