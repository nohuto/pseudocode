/*
 * XREFs of ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x1803F6A00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x1803F6670 (-IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x180547548 (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 *     ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z @ 0x18054A350 (-RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::RepositionComponentWindows(
        ComponentUIHostedAppFrame *this,
        struct tagRECT *a2)
{
  struct DirectUI::Element *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  HWND v10; // rcx
  __int64 v11; // r14
  unsigned int v12; // eax
  __m128i v13; // xmm0
  LONG v14; // eax
  __int64 (__fastcall *v15)(__int64, __int64 *); // rbx
  const struct tagRECT *v16; // r8
  __int64 v17; // [rsp+40h] [rbp-18h] BYREF
  float v18; // [rsp+48h] [rbp-10h]
  unsigned __int32 v19; // [rsp+4Ch] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, a2->right - a2->left, a2->bottom - a2->top, 0x254u);
  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v5 = DUI_SetSize(v4, a2->right - a2->left, a2->bottom - a2->top);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 398LL;
LABEL_4:
      v8 = (unsigned int)v5;
LABEL_5:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)v8);
      return v6;
    }
  }
  else if ( !ComponentUIHostedAppFrame::IsApplicationTerminated((HANDLE *)this - 7) )
  {
    v10 = (HWND)*((_QWORD *)this + 15);
    if ( !v10 )
    {
      v6 = -2147418113;
      v7 = 404LL;
      v8 = 2147549183LL;
      goto LABEL_5;
    }
    SetWindowPos(v10, 0LL, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, 0x255u);
    v11 = *((_QWORD *)this + 13);
    if ( !v11 )
    {
      v6 = -2147418113;
      v7 = 408LL;
      v8 = 2147549183LL;
      goto LABEL_5;
    }
    v12 = a2->bottom - a2->top;
    v17 = 0LL;
    v13 = _mm_cvtsi32_si128(v12);
    v14 = a2->right - a2->left;
    v19 = _mm_cvtepi32_ps(v13).m128_u32[0];
    v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 72LL);
    v18 = (float)v14;
    v5 = v15(v11, &v17);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 414LL;
      goto LABEL_4;
    }
    v5 = ImmersiveOwnedWindowHelper::RepositionOwnedWindows(*((ImmersiveOwnedWindowHelper **)this + 15), (HWND)a2, v16);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 415LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
