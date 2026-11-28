/*
 * XREFs of ?OnIdleStateChanged@?$SessionIdleCallback@V_lambda_ff0e95b306bfeef21f6d7d4204742c0d_@@@@UEAAJH@Z @ 0x18000F140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIInspectable@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x18006A598 (--$AsStrong@UIInspectable@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIInspectable@@@WRL@Microsoft@.c)
 *     ?OnSessionIdleStateChanged@CSingleViewShellExperience@@AEAAJH@Z @ 0x18006D6A0 (-OnSessionIdleStateChanged@CSingleViewShellExperience@@AEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SessionIdleCallback<_lambda_ff0e95b306bfeef21f6d7d4204742c0d_>::OnIdleStateChanged(
        __int64 a1,
        int a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IInspectable *v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 + 16;
  ExperienceManagerUtils::AsStrong<IInspectable>(&v9);
  v4 = 0;
  if ( v9 )
  {
    v5 = CSingleViewShellExperience::OnSessionIdleStateChanged(*(CSingleViewShellExperience **)(v3 + 8), a2);
    v6 = v5;
    if ( v5 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA6,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v5,
        -2);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v9);
    return v6;
  }
  else
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v9);
  }
  return v4;
}
