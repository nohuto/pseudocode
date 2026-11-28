/*
 * XREFs of ?Launch@ClickNote@@UEAAJXZ @ 0x18044C5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z @ 0x180013148 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@AEBV01@@Z.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$Start@$$$V@Launched@ClickNoteLogTelemetry@@SA?AV01@XZ @ 0x18044BD90 (--$Start@$$$V@Launched@ClickNoteLogTelemetry@@SA-AV01@XZ.c)
 *     ??$WrapWithTask@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@Z @ 0x18044BE98 (--$WrapWithTask@V_lambda_d1608c6b8326c68e04aa1b2cbf86810e_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??1Launched@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18044C00C (--1Launched@ClickNoteLogTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ClickNote::Launch(ClickNote *this, char a2)
{
  bool v2; // bl
  IUnknown *v3; // rbx
  DWORD CurrentThreadId; // eax
  HRESULT v5; // ebx
  volatile int *v6; // rdx
  int pvParam; // [rsp+38h] [rbp-D0h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v9[2]; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v10[40]; // [rsp+58h] [rbp-B0h] BYREF
  bool v11; // [rsp+198h] [rbp+90h]
  volatile signed __int32 *v12[40]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v9[1] = (Windows::Internal::ComTaskPool::CRemoteTask *)-2LL;
  ClickNoteLogTelemetry::Launched::Start<>((ClickNoteLogTelemetry::Launched *)v12, a2);
  SystemParametersInfoW(0xAAu, 0, &pvParam, 0);
  v2 = pvParam != 0;
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v10,
    v12);
  v10[0] = (volatile signed __int32 *)&ClickNoteLogTelemetry::Launched::`vftable';
  v11 = v2;
  v3 = (IUnknown *)*Windows::Internal::ComTaskPool::WrapWithTask<_lambda_d1608c6b8326c68e04aa1b2cbf86810e_>(
                      (__int64 *)v9,
                      (__int64)v10);
  CurrentThreadId = GetCurrentThreadId();
  v5 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v9, v6);
  ClickNoteLogTelemetry::Launched::~Launched(v10);
  if ( v5 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xD1,
      (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      (const char *)(unsigned int)v5);
  ClickNoteLogTelemetry::Launched::~Launched(v12);
  return (unsigned int)v5;
}
