/*
 * XREFs of ?SetPosition@MultitaskingViewDragVisual@@UEAAJAEBUCPoint@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803AA7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MultitaskingViewDragVisual::SetPosition(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  int v4; // eax
  int v5; // edx
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v10[4]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = *a2;
  v5 = a2[1];
  v6 = *(_QWORD *)(a1 + 24);
  v10[0] = v4;
  v10[2] = v4 + 1;
  v10[1] = v5;
  v10[3] = v5 + 1;
  v7 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD, __int64))(*(_QWORD *)v6 + 24LL))(v6, v10, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x58,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\dragvisual.cpp",
      (const char *)(unsigned int)v7);
  return v8;
}
