/*
 * XREFs of _lambda_765efc763fbfdfc1912dbcc73dc0bdeb_::operator() @ 0x18024EA80
 * Callers:
 *     ?_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z @ 0x180019840 (-_GetSpeechTextInputHeight@CCortanaExperienceManager@@AEAAHPEAUHMONITOR__@@@Z.c)
 *     ?SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z @ 0x1800475CC (-SetArgs@CCortanaExperienceManager@@AEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z @ 0x180047A20 (-_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z.c)
 *     ?_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z @ 0x180047B28 (-_IsTraySearchBoxVisible@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEA_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_765efc763fbfdfc1912dbcc73dc0bdeb_::operator()(__int64 a1)
{
  int IsTraySearchBoxVisible; // eax
  unsigned int v3; // ebx
  int EdgeUIManager; // eax
  __int64 v6; // rdx
  bool v7; // [rsp+20h] [rbp-38h] BYREF
  struct IEdgeUiManager *v8[2]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v9[4]; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+44h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8[1] = (struct IEdgeUiManager *)-2LL;
  IsTraySearchBoxVisible = CCortanaExperienceManager::_IsTraySearchBoxVisible(
                             *(CCortanaExperienceManager **)a1,
                             **(HMONITOR **)(a1 + 8),
                             &v7);
  v3 = IsTraySearchBoxVisible;
  if ( IsTraySearchBoxVisible < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x718,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)IsTraySearchBoxVisible);
    return v3;
  }
  if ( v7 )
  {
    v8[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
    EdgeUIManager = CCortanaExperienceManager::_GetEdgeUIManager(
                      *(CCortanaExperienceManager **)a1,
                      **(HMONITOR **)(a1 + 8),
                      v8);
    v3 = EdgeUIManager;
    if ( EdgeUIManager < 0 )
    {
      v6 = 1822LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)EdgeUIManager);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
      return v3;
    }
    EdgeUIManager = (*(__int64 (__fastcall **)(struct IEdgeUiManager *, _BYTE *))(*(_QWORD *)v8[0] + 112LL))(v8[0], v9);
    v3 = EdgeUIManager;
    if ( EdgeUIManager < 0 )
    {
      v6 = 1823LL;
      goto LABEL_9;
    }
    **(_DWORD **)(a1 + 16) = v11 - v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v8);
  }
  return 0LL;
}
