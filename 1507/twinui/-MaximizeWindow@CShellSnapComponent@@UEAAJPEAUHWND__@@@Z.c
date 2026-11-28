/*
 * XREFs of ?MaximizeWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@@Z @ 0x18049B6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShellSnapComponent::MaximizeWindow(CShellSnapComponent *this, HWND a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    v2 = -2147019873;
    v3 = 325LL;
    v4 = 2147947423LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v4);
    return v2;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, HWND))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                + 64LL))(
         CShellSnapComponent::s_spTrustedComponentForegroundControl,
         a2);
  v2 = v5;
  if ( v5 < 0 )
  {
    v4 = (unsigned int)v5;
    v3 = 326LL;
    goto LABEL_5;
  }
  return v2;
}
