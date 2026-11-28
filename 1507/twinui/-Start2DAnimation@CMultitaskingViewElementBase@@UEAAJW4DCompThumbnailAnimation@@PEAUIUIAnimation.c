/*
 * XREFs of ?Start2DAnimation@CMultitaskingViewElementBase@@UEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803941B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::Start2DAnimation(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 80);
  if ( !v3 )
  {
    v4 = -2147023728;
    v5 = 851LL;
    v6 = 2147943568LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)v6);
    return v4;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)v3 + 120LL))(*(_QWORD *)(a1 + 80), a2, a3);
  v4 = v7;
  if ( v7 < 0 )
  {
    v6 = (unsigned int)v7;
    v5 = 852LL;
    goto LABEL_5;
  }
  return v4;
}
