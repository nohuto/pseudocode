/*
 * XREFs of ?SetPositioningAnchorRect@XamlLauncherState@@UEAAJUtagRECT@@0@Z @ 0x180068BF0
 * Callers:
 *     ?SetPositioningAnchorRect@XamlLauncher@@UEAAJUtagRECT@@0@Z @ 0x180066FE0 (-SetPositioningAnchorRect@XamlLauncher@@UEAAJUtagRECT@@0@Z.c)
 * Callees:
 *     ?SetPositioningAnchorRect@CCortanaExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z @ 0x180049E50 (-SetPositioningAnchorRect@CCortanaExperienceManager@@UEAAJURect@Foundation@Windows@@0@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncherState::SetPositioningAnchorRect(XamlLauncherState *this, __m128i *a2, __m128i *a3)
{
  __int64 v3; // rbx
  __m128i v4; // xmm1
  __int64 v5; // r8
  unsigned __int64 v6; // rcx
  __m128i v7; // xmm1
  __int64 v8; // rdx
  __int128 v9; // xmm2
  __int128 v10; // xmm1
  __int64 (__fastcall *v11)(__int64, __int64, __int64); // rdi
  int v12; // eax
  unsigned int v13; // ebx
  __int128 v15; // [rsp+20h] [rbp-20h] BYREF
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v3 = *((_QWORD *)this + 7);
  v4 = *a3;
  v5 = a3->m128i_i64[0];
  v6 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v7 = *a2;
  v8 = a2->m128i_i64[0];
  v7.m128i_i64[0] = _mm_srli_si128(v7, 8).m128i_u64[0];
  *(float *)&v15 = (float)(int)v5;
  *((float *)&v15 + 1) = (float)SHIDWORD(v5);
  *((float *)&v15 + 2) = (float)((int)v6 - v5);
  *((float *)&v15 + 3) = (float)(HIDWORD(v6) - HIDWORD(v5));
  v9 = v15;
  *(float *)&v15 = (float)(int)v8;
  *((float *)&v15 + 1) = (float)SHIDWORD(v8);
  *((float *)&v15 + 2) = (float)(v7.m128i_i32[0] - v8);
  *((float *)&v15 + 3) = (float)(v7.m128i_i32[1] - HIDWORD(v8));
  v10 = v15;
  v15 = v9;
  v16 = v10;
  v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 64LL);
  if ( v11 == CCortanaExperienceManager::SetPositioningAnchorRect )
    v12 = CCortanaExperienceManager::SetPositioningAnchorRect(v3, (__int64)&v16, (__int64)&v15);
  else
    v12 = v11(v3, (__int64)&v16, (__int64)&v15);
  v13 = v12;
  if ( v12 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2A7,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v12,
      v15);
  return v13;
}
