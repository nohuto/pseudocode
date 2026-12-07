/*
 * XREFs of ?UpdateSecondaryWindowProperties@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?AddSecondaryWindow@CapturedWindowRepresentation@@IEAAJPEAVCWindowData@@@Z
 *     ?ReevaluateSecondaryWindow@CapturedWindowRepresentation@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?FindSecondaryWindow@CapturedWindowRepresentation@@IEAAHPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisualProxy@@QEAAJNNN@Z
 */

__int64 __fastcall CapturedWindowRepresentation::UpdateSecondaryWindowProperties(
        CapturedWindowRepresentation *this,
        struct CWindowData *a2)
{
  int SecondaryWindow; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 v7; // r9
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  SecondaryWindow = CapturedWindowRepresentation::FindSecondaryWindow(this, a2);
  v5 = (unsigned int)SecondaryWindow;
  if ( SecondaryWindow < 0 )
  {
    return 2147942487LL;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(v4 + 88) + 440LL);
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(v3 + 440);
  if ( !v8 )
  {
    return 0LL;
  }
  _mm_lfence();
  v9 = CVisualProxy::SetOffset(
         *(CVisualProxy **)(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 8 * v5) + 8LL),
         (double)(int)(*(_QWORD *)(v8 + 56) - *(_DWORD *)(v7 + 56)),
         (double)(int)(HIDWORD(*(_QWORD *)(v8 + 56)) - HIDWORD(*(_QWORD *)(v7 + 56))),
         0.0);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    180LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturedwindowrepresentation.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
