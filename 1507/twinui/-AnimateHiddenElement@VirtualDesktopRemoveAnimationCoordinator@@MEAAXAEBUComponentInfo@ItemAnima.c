/*
 * XREFs of ?AnimateHiddenElement@VirtualDesktopRemoveAnimationCoordinator@@MEAAXAEBUComponentInfo@ItemAnimationCoordinatorBase@@@Z @ 0x1803AB2B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall VirtualDesktopRemoveAnimationCoordinator::AnimateHiddenElement(
        VirtualDesktopRemoveAnimationCoordinator *this,
        __m128i *a2)
{
  int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // rdx
  __m128i v6; // [rsp+20h] [rbp-28h] BYREF

  if ( a2->m128i_i32[0] == 8 )
  {
    v3 = *((_DWORD *)this + 184);
    v4 = a2->m128i_i64[1];
    v6 = a2[1];
    v6.m128i_i32[3] = v3 + _mm_srli_si128(v6, 8).m128i_i32[1];
    v6.m128i_i32[1] += v3;
    (*(void (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD, __int64, __int64))(*(_QWORD *)v4 + 496LL))(
      v4,
      a2,
      0LL,
      0LL,
      v6.m128i_i64[0],
      v6.m128i_i64[1]);
    (*(void (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a2->m128i_i64[1] + 504LL))(
      a2->m128i_i64[1],
      a2 + 1,
      0LL,
      0LL);
    (*(void (__fastcall **)(__int64, __m128i *, __int64))(*(_QWORD *)a2->m128i_i64[1] + 504LL))(
      a2->m128i_i64[1],
      &v6,
      23LL);
  }
  else if ( a2->m128i_i32[0] == 9 )
  {
    (*(void (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a2->m128i_i64[1] + 496LL))(
      a2->m128i_i64[1],
      a2,
      0LL,
      0LL);
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2->m128i_i64[1] + 496LL))(
      a2->m128i_i64[1],
      v5,
      27LL);
  }
}
