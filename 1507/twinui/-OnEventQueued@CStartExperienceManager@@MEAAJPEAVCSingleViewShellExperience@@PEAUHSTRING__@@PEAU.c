/*
 * XREFs of ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180069D50
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x18006CD90 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ??$InvokeAll@PEAVCStartExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCStartExperienceManager@@$$T@Z @ 0x18000B948 (--$InvokeAll@PEAVCStartExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVStartExper.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18005E228 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?StopPriorityBoostOnImmersiveShellThread@ProcessPriorityClassBoostWithTimeout@@QEAAXJ@Z @ 0x18005E6E8 (-StopPriorityBoostOnImmersiveShellThread@ProcessPriorityClassBoostWithTimeout@@QEAAXJ@Z.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18005FEB8 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?SetExistingEvent@@YAXPEBG@Z @ 0x180063918 (-SetExistingEvent@@YAXPEBG@Z.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ @ 0x1800694BC (-UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ.c)
 *     ?WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ @ 0x180069C20 (-WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ.c)
 *     _TlgCreateWsz @ 0x180070EA0 (_TlgCreateWsz.c)
 *     ??0?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z @ 0x1800713C0 (--0-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@PEAUIWICImagingFactory@@@Z.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x1800715C0 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ??$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAH@Z1@Z @ 0x1800716FC (--$_GetValue@H@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18007B6D4 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BGI@AA @ 0x180150E6C (--_9IPropertyValue@Foundation@Windows@@$BGI@AA.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x180150E7C (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 *     ??_9IUriRuntimeClass@Foundation@Windows@@$BIA@AA @ 0x180158B50 (--_9IUriRuntimeClass@Foundation@Windows@@$BIA@AA.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$InvokeDelegates@V_lambda_832dd2947e149c256411385a5a397339_@@U?$ITypedEventHandler@PEAVJumpViewExperienceManager@Experience@Shell@Internal@Windows@@PEAVJumpViewExperienceEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_832dd2947e149c256411385a5a397339_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVJumpViewExperienceManager@Experience@Shell@Internal@Windows@@PEAVJumpViewExperienceEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x180251F10 (--$InvokeDelegates@V_lambda_832dd2947e149c256411385a5a397339_@@U-$ITypedEventHandler@PEAVJumpVie.c)
 *     ??$_GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUSize@63@@Z1@Z @ 0x18025200C (--$_GetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180253268 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 *     ?PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z @ 0x180264644 (-PerformKeyboardResize@CStartSizingFrame@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall CStartExperienceManager::OnEventQueued(
        CStartExperienceManager *this,
        ExperienceManagerUtils **a2,
        Microsoft::WRL::Wrappers::Details *a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  __int64 v8; // rax
  HSTRING v9; // r8
  bool v10; // al
  __int64 v11; // rax
  HSTRING v12; // r8
  bool v13; // al
  __int64 v14; // rax
  HSTRING v15; // r8
  bool v16; // al
  __int64 v17; // rax
  HSTRING v18; // r8
  bool v19; // al
  __int64 v20; // rax
  HSTRING v21; // r8
  bool v22; // al
  __int64 v23; // rax
  HSTRING v24; // r8
  bool v25; // al
  HSTRING v26; // r8
  bool v27; // al
  struct SingleViewExperienceLogging *v28; // rax
  const struct _TlgProvider_t *v29; // rbx
  __int64 v30; // rax
  int v31; // eax
  int PropVal; // ebx
  HSTRING v33; // rbx
  int v34; // eax
  volatile int *v35; // rdx
  CActionCenterExperienceManager **v36; // rcx
  HSTRING v38; // rbx
  int v39; // edi
  int v40; // eax
  char *v41; // rbx
  int v42; // eax
  __int64 v43; // rbx
  HSTRING v44; // rbx
  int v45; // eax
  HSTRING v46; // r8
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v47; // rdx
  HWND v48; // rbx
  const WCHAR *v49; // rax
  const char *v50; // r9
  int v51; // eax
  __int64 v52; // rdx
  unsigned __int64 v53; // r9
  __int64 v54; // rdx
  volatile int *v55; // rdx
  CActionCenterExperienceManager **v56; // rcx
  LPSTREAM *v57; // rbx
  volatile int *v58; // rdx
  unsigned __int64 v59; // r9
  __int64 v60; // rdx
  volatile int *v61; // rdx
  __int64 v62; // rax
  int v63; // eax
  __int64 v64; // rdx
  __int64 v65; // rdx
  const WCHAR *StringRawBuffer; // rax
  __int64 v67; // rax
  HSTRING v68; // r8
  bool v69; // al
  __int64 v70; // rax
  int v71; // eax
  HSTRING string; // [rsp+38h] [rbp-69h] BYREF
  struct Windows::Foundation::IPropertyValue *v73; // [rsp+40h] [rbp-61h] BYREF
  HANDLE hObject[2]; // [rsp+48h] [rbp-59h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-49h] BYREF
  HSTRING v76; // [rsp+70h] [rbp-31h]
  _BYTE v77[24]; // [rsp+78h] [rbp-29h] BYREF
  __int64 v78; // [rsp+90h] [rbp-11h]
  _BYTE v79[16]; // [rsp+98h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  hObject[1] = (HANDLE)-2LL;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805CB348);
  v10 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v8 + 24), v9) == 0;
  v76 = 0LL;
  if ( v10 )
  {
    v51 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,std::nullptr_t>(
            (__int64)this + 104,
            (unsigned __int64)this - 88);
    PropVal = v51;
    if ( v51 >= 0 )
      return 0LL;
    v52 = 487LL;
    goto LABEL_38;
  }
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, off_1805CB340);
  v13 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v11 + 24), v12) == 0;
  v76 = 0LL;
  if ( v13 )
  {
    hObject[0] = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 11, (RTL_SRWLOCK **)&v73);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (LPSTREAM **)hObject,
      (volatile int *)this + 20);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock((RTL_SRWLOCK **)&v73);
    v57 = (LPSTREAM *)hObject[0];
    if ( !hObject[0] )
      return 0LL;
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
    v39 = Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_832dd2947e149c256411385a5a397339_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::JumpViewExperienceManager *,Windows::Internal::Shell::Experience::JumpViewExperienceEventArgs *>>(
            &hstringHeader,
            hObject[0],
            (char *)this + 80);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v57,
      v58);
    if ( v39 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1EB,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v39);
    return (unsigned int)v39;
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805CB350);
  v16 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v14 + 24), v15) == 0;
  v76 = 0LL;
  if ( !v16 )
  {
    v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v77, &off_1805CB580);
    v19 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v17 + 24), v18) == 0;
    v78 = 0LL;
    if ( !v19 )
    {
      v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v77, &off_1805CB7B8);
      v22 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v20 + 24), v21) == 0;
      v78 = 0LL;
      if ( !v22 )
      {
        v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v77, &off_1805CCDD0);
        v25 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v23 + 24), v24) == 0;
        v78 = 0LL;
        if ( !v25 )
        {
          v76 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"InitializationComplete",
            0x17u,
            0x16u);
          v27 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, v76, v26) == 0;
          v76 = 0LL;
          if ( v27 )
          {
            ProcessPriorityClassBoostWithTimeout::StopPriorityBoostOnImmersiveShellThread((RTL_SRWLOCK *)this + 62, 0);
            SetExistingEvent(L"ShellStartReadyEvent");
            v28 = SingleViewExperienceLogging::Instance();
            v29 = (const struct _TlgProvider_t *)*((_QWORD *)v28 + 1);
            if ( *(_DWORD *)v29 > 5u )
            {
              if ( TlgKeywordOn(*((TraceLoggingHProvider *)v28 + 1), 0x200000000000uLL) )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 27), 0LL);
                TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v79, StringRawBuffer);
                TlgWrite(v29, &unk_18061C88E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v77);
              }
            }
            return 0LL;
          }
          v67 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v77, off_180687E08);
          v69 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a3, *(HSTRING *)(v67 + 24), v68) == 0;
          v78 = 0LL;
          if ( !v69 )
            return 0LL;
          ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(hObject, a4);
          v70 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v77, off_180687E00);
          v71 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<int>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)hObject,
                  *(HSTRING *)(v70 + 24));
          PropVal = v71;
          v78 = 0LL;
          if ( v71 >= 0 )
          {
            CStartSizingFrame::PerformKeyboardResize((CStartExperienceManager *)((char *)this + 552), (int)string);
            goto LABEL_35;
          }
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x229,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (const char *)(unsigned int)v71);
          goto LABEL_73;
        }
        v51 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CStartExperienceManager *,std::nullptr_t>(
                (__int64)this + 128,
                (unsigned __int64)this - 88);
        PropVal = v51;
        if ( v51 >= 0 )
          return 0LL;
        v52 = 536LL;
LABEL_38:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v52,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
          (const char *)(unsigned int)v51);
        return (unsigned int)PropVal;
      }
      ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(hObject, a4);
      v43 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v77, off_1805D1C10);
      WindowsDeleteString(0LL);
      string = 0LL;
      v44 = *(HSTRING *)(v43 + 24);
      v73 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
      PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)hObject,
                  v44,
                  &v73);
      if ( PropVal >= 0 )
      {
        v45 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}(v73, &string);
        PropVal = v45;
        if ( v45 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
          PropVal = 0;
          goto LABEL_30;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x28,
          (__int64)"shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v45);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v73);
LABEL_30:
      v78 = 0LL;
      if ( PropVal < 0 )
      {
        v65 = 526LL;
      }
      else
      {
        if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                              (Microsoft::WRL::Wrappers::Details *)string,
                              0LL,
                              v46) )
        {
LABEL_34:
          WindowsDeleteString(string);
          string = 0LL;
LABEL_35:
          v36 = (CActionCenterExperienceManager **)hObject;
          goto LABEL_18;
        }
        v48 = ExperienceManagerUtils::WindowFromViewWrapper(a2[4], v47);
        if ( v48 )
        {
          v49 = WindowsGetStringRawBuffer(string, 0LL);
          if ( SetWindowTextW(v48, v49) )
            goto LABEL_34;
          PropVal = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                      retaddr,
                      (void *)0x213,
                      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
                      v50);
LABEL_71:
          WindowsDeleteString(string);
          string = 0LL;
LABEL_73:
          v56 = (CActionCenterExperienceManager **)hObject;
          goto LABEL_41;
        }
        PropVal = -2147023728;
        v65 = 530LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v65,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)PropVal);
      goto LABEL_71;
    }
    ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(&v73, a4);
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v77, off_1805D1C20);
    v31 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v73,
            *(HSTRING *)(v30 + 24));
    PropVal = v31;
    v78 = 0LL;
    if ( v31 < 0 )
    {
      v53 = (unsigned int)v31;
      v54 = 516LL;
      goto LABEL_40;
    }
    v33 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v77, off_1805D1C18) + 24);
    if ( this != (CStartExperienceManager *)-544LL )
    {
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&string);
      PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v73,
                  v33,
                  (struct Windows::Foundation::IPropertyValue **)&string);
      if ( PropVal >= 0 )
      {
        v34 =  Windows::Foundation::IUriRuntimeClass::`vcall'{128,{flat}}(string, (char *)this + 544);
        PropVal = v34;
        if ( v34 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&string);
          PropVal = 0;
LABEL_15:
          v78 = 0LL;
          if ( PropVal >= 0 )
          {
            CStartExperienceManager::WorkAreaMayHaveChanged((CStartExperienceManager *)((char *)this - 56));
LABEL_17:
            v36 = &v73;
LABEL_18:
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v36, v35);
            return 0LL;
          }
          v53 = (unsigned int)PropVal;
          v54 = 517LL;
LABEL_40:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v54,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
            (const char *)v53);
          v56 = &v73;
LABEL_41:
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(v56, v55);
          return (unsigned int)PropVal;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x28,
          (__int64)"shell\\inc\\propertysethelpers.h",
          (const char *)(unsigned int)v34);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&string);
      goto LABEL_15;
    }
    PropVal = -2147467261;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\inc\\propertysethelpers.h",
      (const char *)0x80004003LL);
    goto LABEL_15;
  }
  ATL::CComPtr<IWICImagingFactory>::CComPtr<IWICImagingFactory>(&v73, a4);
  v38 = *(HSTRING *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &off_1805D1C28) + 24);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&string);
  v39 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v73,
          v38,
          (struct Windows::Foundation::IPropertyValue **)&string);
  if ( v39 >= 0 )
  {
    v40 =  Windows::Foundation::IPropertyValue::`vcall'{104,{flat}}(string, hObject);
    v39 = v40;
    if ( v40 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&string);
      v39 = 0;
      goto LABEL_23;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\inc\\propertysethelpers.h",
      (const char *)(unsigned int)v40);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&string);
LABEL_23:
  v76 = 0LL;
  if ( v39 < 0 )
  {
    v59 = (unsigned int)v39;
    v60 = 498LL;
  }
  else
  {
    v41 = (char *)hObject[0];
    if ( hObject[0] )
    {
      hstringHeader.Reserved.Reserved1 = hObject[0];
      v62 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v77, off_180687E10);
      v63 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<Windows::Foundation::Size>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v73,
              *(HSTRING *)(v62 + 24));
      v39 = v63;
      v78 = 0LL;
      if ( v63 >= 0 )
      {
        v63 = CStartExperienceManager::SetBackgroundImage((char *)this - 88, v41, string);
        v39 = v63;
        if ( v63 >= 0 )
        {
          if ( (unsigned __int64)(v41 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v41);
          goto LABEL_17;
        }
        v64 = 505LL;
      }
      else
      {
        v64 = 504LL;
      }
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v64,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v63);
      if ( (unsigned __int64)(v41 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v41);
      goto LABEL_48;
    }
    v42 = CStartExperienceManager::UnsetBackgroundImage((CStartExperienceManager *)((char *)this - 88));
    v39 = v42;
    if ( v42 >= 0 )
      goto LABEL_17;
    v59 = (unsigned int)v42;
    v60 = 509LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v60,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)v59);
LABEL_48:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v73, v61);
  return (unsigned int)v39;
}
