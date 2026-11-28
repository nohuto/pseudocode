/*
 * XREFs of ?SetPositioningAnchorRect@XamlLauncher@@UEAAJUtagRECT@@0@Z @ 0x180066FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPositioningAnchorRect@XamlLauncherState@@UEAAJUtagRECT@@0@Z @ 0x180068BF0 (-SetPositioningAnchorRect@XamlLauncherState@@UEAAJUtagRECT@@0@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::SetPositioningAnchorRect(XamlLauncher *this, struct tagRECT *a2, struct tagRECT *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, XamlLauncherState **); // rdi
  int v6; // eax
  unsigned int v7; // edi
  struct tagRECT v8; // xmm1
  __int64 (__fastcall *v9)(XamlLauncherState *__hidden, struct tagRECT *__struct_ptr, struct tagRECT *__struct_ptr); // rdi
  int v10; // eax
  XamlLauncherState *v11; // rsi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  struct tagRECT v15; // [rsp+20h] [rbp-28h] BYREF
  struct tagRECT v16; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  XamlLauncherState *v18; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 21) )
    return 2147943568LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, XamlLauncherState **))*((_QWORD *)this + 21);
  v18 = 0LL;
  v6 = (**v5)(v5, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = (unsigned int)v6;
    v14 = 609LL;
  }
  else
  {
    v8 = *a2;
    v15 = *a3;
    v16 = v8;
    v9 = *(__int64 (__fastcall **)(XamlLauncherState *__hidden, struct tagRECT *__struct_ptr, struct tagRECT *__struct_ptr))(*(_QWORD *)v18 + 24LL);
    if ( v9 == XamlLauncherState::SetPositioningAnchorRect )
      v10 = XamlLauncherState::SetPositioningAnchorRect(v18, &v16, &v15);
    else
      v10 = v9(v18, &v16, &v15);
    v7 = v10;
    if ( v10 >= 0 )
      goto LABEL_6;
    v13 = (unsigned int)v10;
    v14 = 610LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)v13,
    v15.left);
LABEL_6:
  v11 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(XamlLauncherState *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v7;
}
