/*
 * XREFs of ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801E7870
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@UIPenMenuSystemTrayManagerCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180098340 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_4db5165597dec8dac3e29467b843268c___ @ 0x1801E3498 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 *     _lambda_4db5165597dec8dac3e29467b843268c_::_lambda_4db5165597dec8dac3e29467b843268c_ @ 0x1801E4388 (_lambda_4db5165597dec8dac3e29467b843268c_--_lambda_4db5165597dec8dac3e29467b843268c_.c)
 *     _lambda_4db5165597dec8dac3e29467b843268c_::__lambda_4db5165597dec8dac3e29467b843268c_ @ 0x1801E54D8 (_lambda_4db5165597dec8dac3e29467b843268c_--__lambda_4db5165597dec8dac3e29467b843268c_.c)
 *     ?InternalAddRef@?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1801E8D18 (-InternalAddRef@-$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Execute(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int64 *v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // r8
  __int64 *v6; // r10
  int v7; // edi
  int v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+24h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int64 *v13; // [rsp+50h] [rbp+18h] BYREF

  v3 = (volatile signed __int64 *)(a1 - 72);
  v12 = a1 - 72;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(&v12, a2, a3);
  v4 = (_QWORD *)lambda_4db5165597dec8dac3e29467b843268c_::_lambda_4db5165597dec8dac3e29467b843268c_(&v13, &v12);
  v9 = 3;
  v10 = 128LL;
  v7 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_4db5165597dec8dac3e29467b843268c___(
         (__int64)&v9,
         v6,
         v5,
         v4);
  lambda_4db5165597dec8dac3e29467b843268c_::__lambda_4db5165597dec8dac3e29467b843268c_(&v13);
  if ( v7 >= 0 )
  {
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(v3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA59,
      (int)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    if ( v3 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch,IPenMenuSystemTrayManagerCallback>::Release(v3);
    return (unsigned int)v7;
  }
}
