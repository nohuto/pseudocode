/*
 * XREFs of ?IsCortanaShowing@XamlLauncher@@UEAAJPEAH@Z @ 0x18001B080
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCortanaShowing@XamlLauncherState@@UEAAJPEAH@Z @ 0x18001B740 (-IsCortanaShowing@XamlLauncherState@@UEAAJPEAH@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::IsCortanaShowing(XamlLauncher *this, int *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, XamlLauncherState **); // rdi
  int v4; // eax
  unsigned int v5; // esi
  XamlLauncherState *v6; // rdi
  __int64 (__fastcall *v7)(XamlLauncherState *__hidden, int *); // rbx
  int IsCortanaShowing; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  XamlLauncherState *v14; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, XamlLauncherState **))*((_QWORD *)this + 21);
  v14 = 0LL;
  v4 = (**v2)(v2, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 658LL;
  }
  else
  {
    v6 = v14;
    v7 = *(__int64 (__fastcall **)(XamlLauncherState *__hidden, int *))(*(_QWORD *)v14 + 56LL);
    if ( v7 == XamlLauncherState::IsCortanaShowing )
    {
      IsCortanaShowing = XamlLauncherState::IsCortanaShowing(v14, a2);
    }
    else
    {
      IsCortanaShowing = v7(v14, a2);
      v6 = v14;
    }
    v5 = IsCortanaShowing;
    if ( IsCortanaShowing >= 0 )
      goto LABEL_5;
    v10 = (unsigned int)IsCortanaShowing;
    v11 = 659LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)v10,
    v12);
  v6 = v14;
LABEL_5:
  if ( v6 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(XamlLauncherState *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
