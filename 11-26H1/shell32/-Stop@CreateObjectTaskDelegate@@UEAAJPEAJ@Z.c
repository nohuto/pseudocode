/*
 * XREFs of ?Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z @ 0x1803932A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1800F6E2C (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019456C (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801946B4 (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRefl.c)
 *     ?StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x18021D850 (-StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x180392B48 (--1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateObjectTaskDelegate::Stop(CreateObjectTaskDelegate *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"TaskServerDelegateStop");
  *(_QWORD *)v7 = &CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop *)v7);
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this + 2);
    wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x72,
      (int)"shell\\shell32\\createobjecttask.cpp",
      (const char *)(unsigned int)v4);
  }
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::~TaskServerDelegateStop((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop *)v7);
  return v5;
}
