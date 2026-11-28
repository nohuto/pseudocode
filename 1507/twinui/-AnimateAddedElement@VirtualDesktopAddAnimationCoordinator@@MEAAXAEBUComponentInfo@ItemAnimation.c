/*
 * XREFs of ?AnimateAddedElement@VirtualDesktopAddAnimationCoordinator@@MEAAXAEBUComponentInfo@ItemAnimationCoordinatorBase@@@Z @ 0x1803AAAC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall VirtualDesktopAddAnimationCoordinator::AnimateAddedElement(
        VirtualDesktopAddAnimationCoordinator *this,
        __m128i *a2)
{
  int v2; // r8d
  __int64 v4; // rdi
  unsigned int v6; // esi
  __m128i v7; // [rsp+20h] [rbp-38h] BYREF

  v2 = *((_DWORD *)this + 60);
  v4 = a2->m128i_i64[1];
  v7 = a2[1];
  v7.m128i_i32[3] = v2 + _mm_srli_si128(v7, 8).m128i_i32[1];
  v7.m128i_i32[1] += v2;
  (*(void (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD))(*(_QWORD *)v4 + 504LL))(v4, &v7, 0LL, 0LL);
  v6 = 25;
  if ( *((_QWORD *)this + 11) )
    v6 = 23;
  (*(void (__fastcall **)(__int64, __m128i *, _QWORD, _QWORD))(*(_QWORD *)a2->m128i_i64[1] + 504LL))(
    a2->m128i_i64[1],
    a2 + 1,
    v6,
    0LL);
}
