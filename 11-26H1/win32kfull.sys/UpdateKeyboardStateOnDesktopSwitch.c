/*
 * XREFs of ?UpdateKeyboardStateOnDesktopSwitch@@YAXW4InputDesktopTransition@@@Z
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ClearKeyboardStates
 */

void __fastcall UpdateKeyboardStateOnDesktopSwitch(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // rdi
  _QWORD **v6; // rdi
  _QWORD *i; // rbx
  __int64 v8; // rcx
  __m128i si128; // xmm0

  v4 = a1;
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20312);
  if ( v5 && v4 != 1 )
  {
    ClearKeyboardStates();
    v6 = (_QWORD **)(v5 + 176);
    for ( i = *v6; i != v6; i = (_QWORD *)*i )
    {
      v8 = *(i - 38);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      *(__m128i *)(v8 + 368) = si128;
      *(__m128i *)(v8 + 384) = si128;
      *(_DWORD *)(v8 + 556) |= 1u;
      PostUpdateKeyStateEvent(v8);
    }
  }
}
