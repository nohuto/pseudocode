/*
 * XREFs of UserGetDisconnectDeviceResolutionHint
 * Callers:
 *     ?StubDispGetModes@@YAKPEAXKPEAU_devicemodeW@@@Z
 *     DrvGetDisplayDriverParameters
 * Callees:
 *     GetPhysicalScreenRect
 */

__int64 __fastcall UserGetDisconnectDeviceResolutionHint(_DWORD *a1, __int64 a2, __int64 a3)
{
  __m128i v4; // xmm1
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(__m128i *)GetPhysicalScreenRect(&v9, a2, a3);
  a1[18] = 1835008;
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v6 = (unsigned int)(HIDWORD(v5) - v4.m128i_i32[1]);
  a1[43] = v5 - v4.m128i_i32[0];
  a1[44] = v6;
  result = *(unsigned __int8 *)(*(_QWORD *)(W32GetUserSessionState(v7, HIDWORD(v4.m128i_i64[0]), v6) + 21040) + 7003LL);
  a1[42] = result;
  return result;
}
