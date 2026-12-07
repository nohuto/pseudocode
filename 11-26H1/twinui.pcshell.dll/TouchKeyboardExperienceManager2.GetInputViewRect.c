/*
 * XREFs of ?GetInputViewRect@TouchKeyboardExperienceManager2@@UEAAJIPEAURect@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewRect@TextUIViewRegistry@KeyboardHosting@@QEAAJIPEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager2::GetInputViewRect(
        TouchKeyboardExperienceManager2 *this,
        int a2,
        struct Windows::Foundation::Rect *a3)
{
  __int64 result; // rax
  RTL_SRWLOCK *v5; // rcx
  int ViewRect; // eax
  unsigned int v7; // edi
  __m128i v8; // xmm3
  __m128i v9; // xmm2
  unsigned int v10; // eax
  __m128i v11; // xmm1
  struct tagRECT v12; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 )
  {
    *(_OWORD *)a3 = 0LL;
    v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 33);
    v12 = 0LL;
    ViewRect = KeyboardHosting::TextUIViewRegistry::GetViewRect(v5, a2, &v12);
    v7 = ViewRect;
    if ( ViewRect >= 0 )
    {
      v8 = _mm_cvtsi32_si128(v12.top);
      v9 = _mm_cvtsi32_si128(v12.right - v12.left);
      v10 = v12.bottom - v12.top;
      *(float *)a3 = (float)v12.left;
      v11 = _mm_cvtsi32_si128(v10);
      result = 0LL;
      *((_DWORD *)a3 + 1) = _mm_cvtepi32_ps(v8).m128_u32[0];
      *((_DWORD *)a3 + 2) = _mm_cvtepi32_ps(v9).m128_u32[0];
      *((_DWORD *)a3 + 3) = _mm_cvtepi32_ps(v11).m128_u32[0];
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        819LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)ViewRect);
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      816LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  return result;
}
