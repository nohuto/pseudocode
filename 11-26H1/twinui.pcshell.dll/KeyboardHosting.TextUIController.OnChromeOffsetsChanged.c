/*
 * XREFs of ?OnChromeOffsetsChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$Start@$$V@OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@XZ
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?FindFrameWrapper@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@AEAV?$com_ptr_t@UIApplicationFrameWrapper@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@OnApplicationChromeOffsetsChanged@TouchKeyboardExperienceTelemetryLogger@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _lambda_ad4061d7950439cdef589e0141919a69_::__lambda_ad4061d7950439cdef589e0141919a69_
 *     _lambda_ad4061d7950439cdef589e0141919a69_::_lambda_ad4061d7950439cdef589e0141919a69_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ad4061d7950439cdef589e0141919a69___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TextUIController::OnChromeOffsetsChanged(
        KeyboardHosting::TextUIController *this,
        struct IApplicationFrame *a2)
{
  int FrameWrapper; // ebx
  __int64 *v5; // rax
  int v6; // eax
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  char *v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15[84]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16[46]; // [rsp+1A0h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::Start<>((TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *)v15);
  v13 = 0LL;
  FrameWrapper = KeyboardHosting::TextUIViewRegistry::FindFrameWrapper(*((RTL_SRWLOCK **)this + 6), (__int64)a2, &v13);
  if ( FrameWrapper >= 0 )
  {
    v11 = 0LL;
    v12 = &v11;
    v5 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v12);
    v6 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((char *)this - 48, (void **)v5);
    FrameWrapper = v6;
    if ( v6 >= 0 )
    {
      v14 = (char *)this - 48;
      wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
        &v12,
        (__int64)a2);
      v7 = lambda_ad4061d7950439cdef589e0141919a69_::_lambda_ad4061d7950439cdef589e0141919a69_(
             v16,
             (__int64 *)&v12,
             &v11,
             &v14,
             (volatile signed __int32 **)v15);
      FrameWrapper = Windows::Internal::ComTaskPool::QueueTask__lambda_ad4061d7950439cdef589e0141919a69___(
                       v9,
                       v8,
                       *((_DWORD *)this + 31),
                       v7);
      lambda_ad4061d7950439cdef589e0141919a69_::__lambda_ad4061d7950439cdef589e0141919a69_(v16);
      if ( FrameWrapper >= 0 )
      {
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        FrameWrapper = 0;
        goto LABEL_9;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1099LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)FrameWrapper);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1067LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  }
  else
  {
    TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::Stop(
      (TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *)v15,
      L"appFrameWrapper was not found");
  }
LABEL_9:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v13);
  TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged::~OnApplicationChromeOffsetsChanged((TouchKeyboardExperienceTelemetryLogger::OnApplicationChromeOffsetsChanged *)v15);
  return (unsigned int)FrameWrapper;
}
