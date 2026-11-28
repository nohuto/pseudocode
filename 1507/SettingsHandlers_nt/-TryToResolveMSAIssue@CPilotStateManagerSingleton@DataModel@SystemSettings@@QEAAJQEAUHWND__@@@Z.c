/*
 * XREFs of ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801A1C74
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801A11D0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801A0748 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetPilotIdentityProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAVCUserIdentityProvider@@QEAUHWND__@@@Z @ 0x1801A09D8 (-GetPilotIdentityProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAVCUse.c)
 *     ?GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z @ 0x1801A4958 (-GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::TryToResolveMSAIssue(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this,
        HWND a2)
{
  int PilotIdentityProvider; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CUserIdentityProvider *v9; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int16 *v10; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  PilotIdentityProvider = SystemSettings::DataModel::CPilotStateManagerSingleton::GetPilotIdentityProvider(
                            this,
                            &v9,
                            a2);
  v5 = PilotIdentityProvider;
  if ( PilotIdentityProvider < 0 )
  {
    v6 = 263LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)PilotIdentityProvider);
    goto LABEL_8;
  }
  PilotIdentityProvider = CUserIdentityProvider::GetAuthTicket(v9, &v10);
  v5 = PilotIdentityProvider;
  if ( PilotIdentityProvider < 0 )
  {
    v6 = 268LL;
    goto LABEL_7;
  }
  PilotIdentityProvider = SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(this);
  v5 = PilotIdentityProvider;
  if ( PilotIdentityProvider < 0 )
  {
    v6 = 272LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v5;
}
