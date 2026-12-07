/*
 * XREFs of _lambda_60a0ae77abf5d33950a2a612d3af1eb1_::operator()
 * Callers:
 *     ?GetSpeechTextInputHeight@CortanaDesktopExperienceView@@AEAAHPEAUHMONITOR__@@@Z
 * Callees:
 *     ?GetEdgeUIManager@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsTraySearchBoxVisible@CortanaDesktopExperienceView@@AEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_60a0ae77abf5d33950a2a612d3af1eb1_::operator()(__int64 a1)
{
  int IsTraySearchBoxVisible; // eax
  unsigned int v3; // ebx
  CortanaDesktopExperienceView *v5; // rbx
  int EdgeUIManager; // eax
  __int64 v7; // rdx
  bool v8; // [rsp+20h] [rbp-30h] BYREF
  struct IEdgeUiManager *v9; // [rsp+28h] [rbp-28h] BYREF
  __int128 v10; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v8 = 0;
  IsTraySearchBoxVisible = CortanaDesktopExperienceView::IsTraySearchBoxVisible(
                             *(CortanaDesktopExperienceView **)a1,
                             **(HMONITOR **)(a1 + 8),
                             &v8);
  v3 = IsTraySearchBoxVisible;
  if ( IsTraySearchBoxVisible < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2286LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
      (const char *)(unsigned int)IsTraySearchBoxVisible);
    return v3;
  }
  if ( v8 )
  {
    v10 = 0LL;
    v9 = 0LL;
    v5 = *(CortanaDesktopExperienceView **)a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    EdgeUIManager = CortanaDesktopExperienceView::GetEdgeUIManager(v5, **(HMONITOR **)(a1 + 8), &v9);
    v3 = EdgeUIManager;
    if ( EdgeUIManager < 0 )
    {
      v7 = 2292LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanadesktopexperienceview.cpp",
        (const char *)(unsigned int)EdgeUIManager);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      return v3;
    }
    EdgeUIManager = (*(__int64 (__fastcall **)(struct IEdgeUiManager *, __int128 *))(*(_QWORD *)v9 + 112LL))(v9, &v10);
    v3 = EdgeUIManager;
    if ( EdgeUIManager < 0 )
    {
      v7 = 2293LL;
      goto LABEL_9;
    }
    **(_DWORD **)(a1 + 16) = HIDWORD(v10) - DWORD1(v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  return 0LL;
}
