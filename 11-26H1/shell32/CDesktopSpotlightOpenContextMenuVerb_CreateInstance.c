/*
 * XREFs of CDesktopSpotlightOpenContextMenuVerb_CreateInstance @ 0x1804F2160
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ @ 0x1800F3D50 (-IsDesktopSpotlightEnabled@@YA_NXZ.c)
 *     ??$make_self@VCDesktopSpotlightOpenContextMenuVerb@@$$V@winrt@@YA?AU?$com_ptr@VCDesktopSpotlightOpenContextMenuVerb@@@0@XZ @ 0x1804F083C (--$make_self@VCDesktopSpotlightOpenContextMenuVerb@@$$V@winrt@@YA-AU-$com_ptr@VCDesktopSpotlight.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 (__fastcall ***v7)(_QWORD, _QWORD, _QWORD); // rbx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !IsDesktopSpotlightEnabled(a1) )
    return 2147746132LL;
  if ( !IsDesktopSpotlightEnabled(v5) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x159,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)0x80040154LL);
    return 2147746132LL;
  }
  winrt::make_self<CDesktopSpotlightOpenContextMenuVerb,>(&v11);
  v7 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
  v8 = (**v11)(v11, a2, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( v7 )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15B,
      (int)"shell\\shell32\\unicpp\\desktopspotlightcontextmenu.cpp",
      (const char *)(unsigned int)v8);
    if ( v7 )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v11);
    return v9;
  }
}
