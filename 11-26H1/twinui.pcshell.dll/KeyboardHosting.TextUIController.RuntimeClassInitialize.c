/*
 * XREFs of ?RuntimeClassInitialize@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VTextUIController@KeyboardHosting@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTextUIController@KeyboardHosting@@@Z
 * Callees:
 *     ??$emplace@W4ANIMATIONSPRIVPARTS@@@?$optional@VRealTextUIAnimationHelper@KeyboardHosting@@@std@@QEAAAEAVRealTextUIAnimationHelper@KeyboardHosting@@$$QEAW4ANIMATIONSPRIVPARTS@@@Z
 *     ??$MakeAndInitialize@VHostingAnimationListener@KeyboardHosting@@V12@PEAVTextUIController@2@W4AnimationType@2@@Details@WRL@Microsoft@@YAJPEAPEAVHostingAnimationListener@KeyboardHosting@@$$QEAPEAVTextUIController@4@$$QEAW4AnimationType@4@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@VHostingAnimationListener@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TextUIController::RuntimeClassInitialize(KeyboardHosting::TextUIController *this)
{
  char *v1; // r14
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  int v12; // [rsp+50h] [rbp+30h] BYREF
  KeyboardHosting::TextUIController *v13; // [rsp+58h] [rbp+38h] BYREF

  v1 = (char *)this + 256;
  v12 = 103;
  std::optional<KeyboardHosting::RealTextUIAnimationHelper>::emplace<enum ANIMATIONSPRIVPARTS>(
    (__int64)this + 256,
    &v12);
  v12 = 105;
  std::optional<KeyboardHosting::RealTextUIAnimationHelper>::emplace<enum ANIMATIONSPRIVPARTS>(
    (__int64)this + 304,
    &v12);
  v12 = 106;
  std::optional<KeyboardHosting::RealTextUIAnimationHelper>::emplace<enum ANIMATIONSPRIVPARTS>(
    (__int64)this + 352,
    &v12);
  v12 = 107;
  std::optional<KeyboardHosting::RealTextUIAnimationHelper>::emplace<enum ANIMATIONSPRIVPARTS>(
    (__int64)this + 400,
    &v12);
  *((_QWORD *)this + 56) = v1;
  *((_QWORD *)this + 57) = (char *)this + 304;
  *((_QWORD *)this + 58) = (char *)this + 352;
  *((_QWORD *)this + 59) = (char *)this + 400;
  v3 = (*(__int64 (__fastcall **)(char *, unsigned __int64))(*(_QWORD *)v1 + 32LL))(
         v1,
         ((unsigned __int64)this + 72) & -(__int64)(this != 0LL));
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      200LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v3);
  }
  v12 = 1;
  v13 = this;
  wil::com_ptr_t<KeyboardHosting::HostingAnimationListener,wil::err_exception_policy>::reset((__int64 *)this + 60);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::HostingAnimationListener,KeyboardHosting::HostingAnimationListener,KeyboardHosting::TextUIController *,enum KeyboardHosting::AnimationType>(
         (__int64 *)this + 60,
         &v13,
         &v12);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 57) + 32LL))(
           *((_QWORD *)this + 57),
           (*((_QWORD *)this + 60) + 8LL) & -(__int64)(*((_QWORD *)this + 60) != 0LL));
    if ( v4 >= 0 )
    {
      goto LABEL_8;
    }
    v5 = 209LL;
  }
  else
  {
    v5 = 207LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v5,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v4);
LABEL_8:
  v12 = 2;
  v13 = this;
  wil::com_ptr_t<KeyboardHosting::HostingAnimationListener,wil::err_exception_policy>::reset((__int64 *)this + 61);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::HostingAnimationListener,KeyboardHosting::HostingAnimationListener,KeyboardHosting::TextUIController *,enum KeyboardHosting::AnimationType>(
         (__int64 *)this + 61,
         &v13,
         &v12);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 58) + 32LL))(
           *((_QWORD *)this + 58),
           (*((_QWORD *)this + 61) + 8LL) & -(__int64)(*((_QWORD *)this + 61) != 0LL));
    if ( v6 >= 0 )
    {
      goto LABEL_13;
    }
    v7 = 213LL;
  }
  else
  {
    v7 = 211LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    v7,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(unsigned int)v6);
LABEL_13:
  v12 = 3;
  v13 = this;
  wil::com_ptr_t<KeyboardHosting::HostingAnimationListener,wil::err_exception_policy>::reset((__int64 *)this + 62);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<KeyboardHosting::HostingAnimationListener,KeyboardHosting::HostingAnimationListener,KeyboardHosting::TextUIController *,enum KeyboardHosting::AnimationType>(
         (__int64 *)this + 62,
         &v13,
         &v12);
  if ( v8 < 0 )
  {
    v9 = 215LL;
LABEL_17:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v8);
    return 0LL;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 59) + 32LL))(
         *((_QWORD *)this + 59),
         (*((_QWORD *)this + 62) + 8LL) & -(__int64)(*((_QWORD *)this + 62) != 0LL));
  if ( v8 < 0 )
  {
    v9 = 217LL;
    goto LABEL_17;
  }
  return 0LL;
}
