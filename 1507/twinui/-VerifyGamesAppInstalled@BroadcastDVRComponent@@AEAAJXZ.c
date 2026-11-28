/*
 * XREFs of ?VerifyGamesAppInstalled@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBEE0
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z @ 0x1800BBFC8 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1800D71B4 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::VerifyGamesAppInstalled(BroadcastDVRComponent *this)
{
  __int64 v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v9; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8[1] = -2LL;
  v8[0] = 0LL;
  v2 = *(_QWORD *)Windows::Internal::StringReference::StringReference(
                    &v9,
                    L"Windows.Internal.StateRepository.Application");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_4ea5d922_2fab_4731_9c4a_568d77bd3ea0, v8);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v6 = 1744LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_4;
  }
  LOBYTE(v7) = 0;
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, int *))(*(_QWORD *)v8[0] + 160LL))(
                        v8[0],
                        0LL,
                        string,
                        &v7);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v6 = 1747LL;
    goto LABEL_7;
  }
  *((_BYTE *)this + 407) = (_BYTE)v7 != 0;
  v4 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return v4;
}
