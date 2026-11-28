/*
 * XREFs of ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18050FBA0
 * Callers:
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180509F9C (-_SwitchAppIfTargetHit@CTransportControlsElement@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x180013148 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18007395C (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetStopResult@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z @ 0x180273B54 (-SetStopResult@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z.c)
 *     ?Instance@MTCUITelemetry@@KAPEAV1@XZ @ 0x180505238 (-Instance@MTCUITelemetry@@KAPEAV1@XZ.c)
 *     ??$AddTask@V_lambda_6b3b00fe5805338099d5f550fbc0f256_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@QEAAJK$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV_lambda_6b3b00fe5805338099d5f550fbc0f256_@@@Z @ 0x18050D07C (--$AddTask@V_lambda_6b3b00fe5805338099d5f550fbc0f256_@@V-$NativeString@V-$CoTaskMemPolicy@G@Inte.c)
 *     ??1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ @ 0x18050D8C8 (--1MTCUIMetadataPressed@MTCUITelemetry@@QEAA@XZ.c)
 *     ?StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ @ 0x18050EA18 (-StartActivity@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z @ 0x18050ED28 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18051139C (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z @ 0x180511814 (-_GetSessionWindow@CTransportControlsManager@@AEAAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTransportControlsManager::SwitchToCurrentMediaApp(CTransportControlsManager *this)
{
  int AppUserModelId; // ebx
  struct MTCUITelemetry *v3; // rax
  RTL_SRWLOCK *v4; // r8
  RTL_SRWLOCK *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int16 *v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h]
  __int64 v11; // [rsp+30h] [rbp-D0h]
  HWND v12; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v13[40]; // [rsp+40h] [rbp-C0h] BYREF
  HWND v14; // [rsp+180h] [rbp+80h] BYREF
  volatile signed __int32 *v15[41]; // [rsp+188h] [rbp+88h] BYREF

  AppUserModelId = -2147467259;
  v3 = MTCUITelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (__int64)v13,
    *((_QWORD *)v3 + 1),
    (__int64)"MTCUIMetadataPressed");
  v13[0] = (volatile signed __int32 *)&MTCUITelemetry::MTCUIMetadataPressed::`vftable';
  MTCUITelemetry::MTCUIMetadataPressed::StartActivity((MTCUITelemetry::MTCUIMetadataPressed *)v13);
  if ( *((_BYTE *)this + 8) )
  {
    wil::ActivityBase<1,70368744177664,5>::SetStopResult((__int64)v13, 0, v4);
    MTCUITelemetry::MTCUIMetadataPressed::Stop(
      (MTCUITelemetry::MTCUIMetadataPressed *)v13,
      (const WCHAR *)L"LockScreen");
    goto LABEL_11;
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  AppUserModelId = CTransportControlsManager::_GetAppUserModelId(this, &v9);
  if ( AppUserModelId < 0 )
    goto LABEL_8;
  if ( v9 && *v9 )
  {
    AppUserModelId = CTransportControlsManager::_GetSessionWindow(this, &v12);
    if ( AppUserModelId < 0 )
    {
LABEL_8:
      wil::ActivityBase<1,70368744177664,5>::SetStopResult((__int64)v13, AppUserModelId, v5);
      MTCUITelemetry::MTCUIMetadataPressed::Stop((MTCUITelemetry::MTCUIMetadataPressed *)v13, (const WCHAR *)v9);
      goto LABEL_9;
    }
    v14 = v12;
    wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
      (struct wil::details::IFailureCallback *)v15,
      v13);
    v6 = *((_QWORD *)this + 18);
    v15[0] = (volatile signed __int32 *)&MTCUITelemetry::MTCUIMetadataPressed::`vftable';
    AppUserModelId = shell::TaskScheduler::AddTask<_lambda_6b3b00fe5805338099d5f550fbc0f256_,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                       v6,
                       v7,
                       (__int64)&v9,
                       (__int64)&v14);
    MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed(v15);
  }
  if ( AppUserModelId < 0 )
    goto LABEL_8;
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
LABEL_11:
  MTCUITelemetry::MTCUIMetadataPressed::~MTCUIMetadataPressed(v13);
  return (unsigned int)AppUserModelId;
}
