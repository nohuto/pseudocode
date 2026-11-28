/*
 * XREFs of _lambda_6b3b00fe5805338099d5f550fbc0f256_::operator() @ 0x18050D920
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_6b3b00fe5805338099d5f550fbc0f256_@@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@TaskScheduler@shell@@UEAAJXZ @ 0x18050DE80 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_6b3b00fe5805338099d5f550fbc0f256_@@V-$Nati.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800F9578 (-ContinueOnCurrentThread@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?SetStopResult@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z @ 0x180273B54 (-SetStopResult@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXJPEAJ@Z.c)
 *     ?Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z @ 0x18050ED28 (-Stop@MTCUIMetadataPressed@MTCUITelemetry@@QEAAXPEBG@Z.c)
 *     SwitchToModernApp @ 0x18050FD3C (SwitchToModernApp.c)
 */

__int64 __fastcall lambda_6b3b00fe5805338099d5f550fbc0f256_::operator()(HWND *a1, const unsigned __int16 *a2)
{
  MTCUITelemetry::MTCUIMetadataPressed *v2; // rbp
  signed int v5; // eax
  RTL_SRWLOCK *v6; // r8
  int v7; // ebx
  __int64 v8; // rdx
  signed int Error; // eax
  _BYTE v11[80]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (MTCUITelemetry::MTCUIMetadataPressed *)(a1 + 1);
  wil::ActivityBase<1,70368744177664,5>::ContinueOnCurrentThread(
    (struct wil::details::IFailureCallback *)(a1 + 1),
    (wil::ActivityThreadWatcher *)v11);
  if ( (int)ParseAppUserModelId(a2, 0LL, 0LL) < 0 )
  {
    if ( SetForegroundWindow(*a1) )
    {
      v7 = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v7 = Error;
      if ( Error < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6BC,
          (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
          (const char *)(unsigned int)Error);
      if ( v7 < 0 )
        goto LABEL_15;
    }
    if ( IsIconic(*a1) )
    {
      if ( ShowWindowAsync(*a1, 4) )
      {
        v7 = 0;
      }
      else
      {
        v5 = ResultFromKnownLastError();
        v7 = v5;
        if ( v5 < 0 )
        {
          v8 = 1732LL;
          goto LABEL_14;
        }
      }
    }
  }
  else
  {
    v5 = SwitchToModernApp(a2);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = 1720LL;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\lib\\audioflyout\\lib\\transportcontrolsmanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
LABEL_15:
  wil::ActivityBase<1,70368744177664,5>::SetStopResult((__int64)v2, v7, v6);
  MTCUITelemetry::MTCUIMetadataPressed::Stop(v2, a2);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  return (unsigned int)v7;
}
