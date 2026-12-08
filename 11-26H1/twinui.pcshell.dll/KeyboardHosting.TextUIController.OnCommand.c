/*
 * XREFs of ?OnCommand@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@AEAY0CI@G@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@AEAY0CI@G@Z
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FindFrameWrapper@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@AEAV?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::_lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_
 *     memcmp_0
 *     memset_0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIController::OnCommand(
        KeyboardHosting::TextUIController *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  int FrameWrapper; // ebx
  struct _GUID v7; // xmm6
  __int64 *v8; // rax
  int v9; // eax
  __int64 *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  struct _GUID Buf1_8; // [rsp+58h] [rbp-B0h] BYREF
  struct _GUID v18; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20[48]; // [rsp+1C8h] [rbp+C0h] BYREF
  OLECHAR sz[40]; // [rsp+348h] [rbp+240h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E0h] [rbp+2D8h]

  if ( a3 )
  {
    memset_0(sz, 0, sizeof(sz));
    if ( !StringFromGUID2(a3, sz, 40) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1110LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)0x80004005LL);
    }
    TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Start<unsigned short (&)[40]>(
      (TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)v19,
      sz);
    v16 = 0LL;
    FrameWrapper = KeyboardHosting::TextUIViewRegistry::FindFrameWrapper(*((RTL_SRWLOCK **)this + 6), (__int64)a2, &v16);
    if ( FrameWrapper < 0 )
    {
      TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::Stop(
        (TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)v19,
        L"appFrameWrapper was not found");
LABEL_18:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
      TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::~OnApplicationFrameCommand((TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)v19);
      return (unsigned int)FrameWrapper;
    }
    v7 = *a3;
    Buf1_8 = *a3;
    if ( memcmp_0(&Buf1_8, &ApplicationFrameCloseCommand, 0x10uLL)
      && memcmp_0(&Buf1_8, &ApplicationFrameEnteredSizeMoveCommand, 0x10uLL)
      && memcmp_0(&Buf1_8, &ApplicationFrameExitedSizeMoveCommand, 0x10uLL) )
    {
      wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v19,
        0);
LABEL_17:
      FrameWrapper = 0;
      goto LABEL_18;
    }
    v14 = 0LL;
    v15 = &v14;
    v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
    v9 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((char *)this - 48, (void **)v8);
    FrameWrapper = v9;
    if ( v9 >= 0 )
    {
      *(_QWORD *)&Buf1_8.Data1 = (char *)this - 48;
      wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
        &v15,
        (__int64)a2);
      v18 = v7;
      v10 = (__int64 *)lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::_lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_(
                         (__int64)v20,
                         (__int64 *)&v15,
                         &v18,
                         &v14,
                         &Buf1_8,
                         v19);
      FrameWrapper = Windows::Internal::ComTaskPool::QueueTask__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8___(
                       v12,
                       v11,
                       *((_DWORD *)this + 31),
                       v10);
      lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::__lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_(v20);
      if ( FrameWrapper >= 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        goto LABEL_17;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1188LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)FrameWrapper);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1135LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    goto LABEL_18;
  }
  FrameWrapper = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1107LL,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)0x80004003LL);
  return (unsigned int)FrameWrapper;
}
