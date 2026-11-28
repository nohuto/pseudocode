/*
 * XREFs of ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@_NPEA_N@Z @ 0x1801FF28C
 * Callers:
 *     _lambda_21fc13c291539fc948445870aa02c7b5_::operator() @ 0x18000F5A0 (_lambda_21fc13c291539fc948445870aa02c7b5_--operator().c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18003B180 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18003C764 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800BC1FC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801FEEBC (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x1801FF174 (-SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Intern.c)
 * Callees:
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180051E3C (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z @ 0x1800BBFC8 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z.c)
 *     ?UpdateGameControllerInfoTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BC164 (-UpdateGameControllerInfoTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppCaptureShellStatics@Internal@Capture@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppCaptureShellStatics@Internal@Capture@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801FDE2C (--$GetActivationFactory@V-$ComPtr@UIAppCaptureShellStatics@Internal@Capture@Media@Windows@@@WRL@.c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801FEAC4 (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::SendShellNotificationToDVR(
        __int64 a1,
        unsigned __int64 a2,
        HWND a3,
        char a4,
        _BYTE *a5)
{
  unsigned int v7; // ebp
  int v9; // ebx
  unsigned __int64 v10; // rdx
  __int64 *v11; // rax
  BroadcastDVRComponent *v12; // rcx
  int v14; // [rsp+20h] [rbp-68h] BYREF
  __int64 v15[2]; // [rsp+28h] [rbp-60h] BYREF
  HSTRING string; // [rsp+38h] [rbp-50h] BYREF

  v15[1] = -2LL;
  v7 = a2;
  v15[0] = 0LL;
  v9 = 0;
  LOBYTE(a2) = 1;
  if ( !BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)a1, a2) )
    goto LABEL_16;
  if ( v7 - 4 <= 7 )
  {
LABEL_12:
    v11 = (__int64 *)Windows::Internal::StringReference::StringReference(
                       &string,
                       L"Windows.Media.Capture.Internal.AppCaptureShell");
    v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::Capture::Internal::IAppCaptureShellStatics>>(
           *v11,
           v15);
    if ( v9 >= 0 )
    {
      *a5 = 1;
      v9 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v15[0] + 64LL))(v15[0], a3, v7);
      if ( v9 >= 0 && v7 - 4 <= 1 )
        BroadcastDVRComponent::UpdateGameControllerInfoTask((BroadcastDVRComponent *)a1);
    }
    goto LABEL_22;
  }
  if ( !*(_BYTE *)(a1 + 393) )
  {
    if ( !*a5 )
      goto LABEL_16;
    if ( v7 == 1 )
      goto LABEL_8;
    if ( v7 != 3 )
      goto LABEL_16;
  }
  if ( v7 - 1 > 2 )
    goto LABEL_16;
LABEL_8:
  if ( (!*(_DWORD *)(a1 + 396) || *(_BYTE *)(a1 + 394)) && (!*(_DWORD *)(a1 + 400) || *(_BYTE *)(a1 + 395)) )
    goto LABEL_12;
LABEL_16:
  LOBYTE(v10) = 1;
  if ( BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)a1, v10) )
  {
    v14 = 1;
    SHRegGetDWORDW(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", (const WCHAR *)L"ShowStartupPanel", &v14);
    if ( v14 )
    {
      if ( a3 && a4 && v7 == 2 )
      {
        *a5 = 1;
        v9 = BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(v12, a3);
      }
    }
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return (unsigned int)v9;
}
