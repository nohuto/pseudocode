/*
 * XREFs of ?ApplyFullKeyboardStates@@YAXPEAX0@Z
 * Callers:
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     PostUpdateKeyStateEvent
 */

void __fastcall ApplyFullKeyboardStates(_OWORD *a1, _OWORD *a2)
{
  _OWORD *UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  _OWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD **v13; // rdi
  __int64 v14; // r8
  _QWORD *i; // rbx
  __int64 v16; // rcx
  __m128i si128; // xmm0

  UserSessionState = (_OWORD *)W32GetUserSessionState(a1, a2);
  UserSessionState[963] = *a1;
  UserSessionState[964] = a1[1];
  UserSessionState[965] = a1[2];
  UserSessionState[966] = a1[3];
  v7 = (_OWORD *)W32GetUserSessionState(v6, v5);
  v7[959] = *a2;
  v7[960] = a2[1];
  v7[961] = a2[2];
  v7[962] = a2[3];
  if ( *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20312) )
  {
    v13 = (_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v11, v10) + 20312) + 176LL);
    for ( i = *v13; i != v13; i = (_QWORD *)*i )
    {
      v16 = *(i - 38);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      *(_DWORD *)(v16 + 556) |= 1u;
      *(__m128i *)(v16 + 368) = si128;
      *(__m128i *)(v16 + 384) = si128;
      PostUpdateKeyStateEvent(v16, v12, v14);
    }
  }
}
