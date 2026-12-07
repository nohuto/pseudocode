/*
 * XREFs of KeyboardHosting::_anonymous_namespace_::BeginAnimationForView
 * Callers:
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@_NPEBUtagRECT@@W4AnimationType@2@PEBG@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::_anonymous_namespace_::BeginAnimationForView(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(__int64); // rax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a1 )
  {
    v2 = 72LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v2,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  if ( !a2 )
  {
    v2 = 73LL;
    goto LABEL_3;
  }
  if ( *(_BYTE *)(a2 + 8) == 1 )
  {
    if ( !*(_QWORD *)(a2 + 64) )
    {
      v4 = 78LL;
      goto LABEL_14;
    }
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
  }
  else
  {
    if ( *(_BYTE *)(a2 + 8) != 2 )
    {
      v4 = 87LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)0x8007139FLL);
      return 2147947423LL;
    }
    if ( !*(_QWORD *)(a2 + 80) )
    {
      v4 = 82LL;
      goto LABEL_14;
    }
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  }
  return v5(a1);
}
