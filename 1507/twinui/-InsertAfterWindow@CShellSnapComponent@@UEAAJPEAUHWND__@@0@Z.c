/*
 * XREFs of ?InsertAfterWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@0@Z @ 0x18049B630
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CShellSnapComponent::InsertAfterWindow(CShellSnapComponent *this, HWND a2, HWND a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    v3 = -2147019873;
    v4 = 332LL;
    v5 = 2147947423LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v5);
    return v3;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, HWND, HWND))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                      + 72LL))(
         CShellSnapComponent::s_spTrustedComponentForegroundControl,
         a2,
         a3);
  v3 = v6;
  if ( v6 < 0 )
  {
    v5 = (unsigned int)v6;
    v4 = 333LL;
    goto LABEL_5;
  }
  return v3;
}
