/*
 * XREFs of ?OnEventQueued@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$Size@AEAMAEAM@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXAEAM0@Z
 *     ??0?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??_9CPinnedList@@$BJA@AA
 *     ??_9CPinnedList@@$BJI@AA
 *     ??_9IDCompThumbnail@@$BIA@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BMA@AA
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AccessibleName@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Active@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?BottomOffset@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Destroy@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?IgnoredEvent@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?InitializationComplete@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsConstrainedToWorkArea@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RepositioningView@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?reset@?$shared_object@V?$ActivityData@VToastCenterLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReturnFocus@CToastCenterExperienceManager@@AEAAJXZ
 *     ?ReturnFocus@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Show@CToastCenterExperienceManager@@AEAAJ_N@Z
 *     ?StartActivity@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?Visible@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=41
__int64 __fastcall CToastCenterExperienceManager::OnEventQueued(
        CToastCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  unsigned __int64 v6; // r15
  const unsigned __int16 *StringRawBuffer; // rbx
  size_t v8; // rdi
  __int64 v9; // rax
  bool v10; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  HRESULT v13; // eax
  HSTRING v14; // r14
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rcx
  struct Windows::Foundation::IPropertyValue *v18; // rcx
  char v19; // al
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  HRESULT v22; // eax
  HSTRING v23; // rbx
  struct Windows::Foundation::IPropertyValue *v24; // rcx
  char v25; // al
  HRESULT v26; // eax
  HSTRING v27; // rbx
  int v28; // eax
  struct Windows::Foundation::IPropertyValue *v29; // rcx
  char i; // al
  unsigned __int64 v31; // rdx
  HRESULT v32; // eax
  int v33; // eax
  int v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // rcx
  char v37; // al
  unsigned __int64 v38; // rdx
  HRESULT v39; // eax
  HSTRING v40; // rbx
  struct Windows::Foundation::IPropertyValue *v41; // rcx
  char v42; // al
  unsigned __int64 v43; // rdx
  HRESULT v44; // eax
  HSTRING v45; // r14
  int v46; // eax
  int v47; // ebx
  __int64 v48; // rcx
  struct Windows::Foundation::IPropertyValue *v49; // rcx
  unsigned __int64 v50; // rbx
  struct Windows::Foundation::IPropertyValue *v51; // rcx
  int v52; // eax
  struct Windows::Foundation::IPropertyValue *v53; // rcx
  char v54; // al
  HRESULT v55; // eax
  HSTRING v56; // r14
  int v57; // eax
  int v58; // ebx
  __int64 v59; // rcx
  struct Windows::Foundation::IPropertyValue *v60; // rcx
  char v61; // al
  int v62; // eax
  wil::details::in1diag3 *v63; // rcx
  int v65; // eax
  struct Windows::Foundation::IPropertyValue *v66; // rcx
  int v67; // eax
  __int64 v68; // rcx
  int v69; // eax
  struct Windows::Foundation::IPropertyValue *v70; // rcx
  unsigned int v71; // eax
  UINT32 v72; // edx
  HRESULT v73; // eax
  __int64 v74; // r8
  int v75; // eax
  ExperienceManagerUtils **v76; // rcx
  int v77; // eax
  wil::details::in1diag3 *v78; // rcx
  __int64 v79; // rbx
  int (__fastcall *v80)(__int64, HSTRING, unsigned __int64 *); // rdi
  __int64 v81; // rcx
  __int64 v82; // rcx
  int v83; // eax
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rbx
  int (__fastcall *v87)(__int64, unsigned __int64, struct Windows::Foundation::IPropertyValue **); // rdi
  struct Windows::Foundation::IPropertyValue *v88; // rcx
  __int64 v89; // rcx
  int v90; // eax
  struct Windows::Foundation::IPropertyValue *v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rbx
  __int64 (__fastcall *v94)(__int64, HSTRING, struct Windows::Foundation::IPropertyValue **); // rsi
  int v95; // eax
  struct Windows::Foundation::IPropertyValue *v96; // rcx
  __int64 v97; // rcx
  int v98; // eax
  struct Windows::Foundation::IPropertyValue *v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // rbx
  int (__fastcall *v102)(__int64, HSTRING, struct Windows::Foundation::IPropertyValue **); // rdi
  struct Windows::Foundation::IPropertyValue *v103; // rcx
  __int64 v104; // rcx
  int v105; // eax
  struct Windows::Foundation::IPropertyValue *v106; // rcx
  __int64 v107; // rcx
  int v108; // eax
  __int64 v109; // rdx
  CToastCenterExperienceManager *v110; // rcx
  int v111; // eax
  int v112; // eax
  __int64 v113; // rax
  __int64 v114; // rax
  const wchar_t *v115; // rcx
  int v116; // eax
  int v117; // eax
  int v118; // eax
  struct Windows::Foundation::IPropertyValue *v119; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v120; // [rsp+28h] [rbp-D8h] BYREF
  struct Windows::Foundation::IPropertyValue *v121; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v122[8]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v123; // [rsp+40h] [rbp-C0h] BYREF
  char v124; // [rsp+48h] [rbp-B8h] BYREF
  char v125; // [rsp+49h] [rbp-B7h] BYREF
  char v126; // [rsp+4Ah] [rbp-B6h] BYREF
  bool v127; // [rsp+4Bh] [rbp-B5h]
  struct Windows::Foundation::Collections::IPropertySet *v128; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v129; // [rsp+58h] [rbp-A8h] BYREF
  UINT32 length; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v131; // [rsp+68h] [rbp-98h] BYREF
  __int64 v132; // [rsp+70h] [rbp-90h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-88h] BYREF
  HSTRING string; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER v135; // [rsp+98h] [rbp-68h] BYREF
  HSTRING v136[2]; // [rsp+B0h] [rbp-50h] BYREF
  void **v137; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v138[272]; // [rsp+C8h] [rbp-38h] BYREF
  volatile signed __int32 *v139; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v140[24]; // [rsp+1E0h] [rbp+E0h] BYREF
  int v141; // [rsp+1F8h] [rbp+F8h]
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  LODWORD(v6) = 0;
  LODWORD(v123) = 0;
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a3, &length);
  v8 = length;
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v137,
    (__int64)"EM_EventQueuedActivity");
  v137 = &ToastCenterTelemetry::EM_EventQueuedActivity::`vftable';
  ToastCenterTelemetry::EM_EventQueuedActivity::StartActivity(
    (ToastCenterTelemetry::EM_EventQueuedActivity *)&v137,
    StringRawBuffer);
  v128 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v128);
  v127 = 0;
  v9 = std::_WChar_traits<wchar_t>::length((__int64)L"Size");
  v10 = std::_Traits_equal<std::char_traits<unsigned short>>(StringRawBuffer, (unsigned int)v8, L"Size", v9);
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"PropertyChanged");
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(StringRawBuffer, (unsigned int)v8, L"PropertyChanged", v11)
    || (v113 = std::_WChar_traits<wchar_t>::length((__int64)L"PropertyChanged"),
        std::_Traits_equal<std::char_traits<unsigned short>>(StringRawBuffer, v8, L"PropertyChanged", v113))
    || v10 )
  {
    string = 0LL;
    v6 = -1LL;
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( aInitialization_1[v12] );
    if ( v12 > 0xFFFFFFFF )
    {
      goto LABEL_84;
    }
    if ( (int)v12 + 1 < (unsigned int)v12 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      goto LABEL_86;
    }
    v13 = WindowsCreateStringReference(L"InitializationComplete", v12, &hstringHeader, &string);
    if ( v13 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
    }
    else
    {
      v14 = string;
      v124 = 0;
      v119 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v119);
      v123 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
      LODWORD(v8) = -2147467261;
      if ( a4 )
      {
        v15 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))a4)(
                a4,
                &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                &v123);
        v16 = v15;
        if ( v15 >= 0 )
        {
          v120 = 0LL;
          v79 = v123;
          v80 = *(int (__fastcall **)(__int64, HSTRING, unsigned __int64 *))(*(_QWORD *)v123 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
          if ( v80(v79, v14, &v120) >= 0 )
          {
            v83 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct Windows::Foundation::IPropertyValue **))v120)(
                    v120,
                    &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                    &v119);
            if ( v83 >= 0 )
            {
              v84 = v120;
              if ( v120 )
              {
                v120 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
              }
              v85 = v123;
              if ( v123 )
              {
                v123 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
              }
              LODWORD(v8) = -2147467261;
              goto LABEL_125;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              37LL,
              (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
              (const char *)(unsigned int)v83);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
          }
          else
          {
            v81 = v120;
            if ( v120 )
            {
              v120 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
            }
            v82 = v123;
            if ( v123 )
            {
              v123 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
            }
          }
          LODWORD(v8) = -2147467261;
LABEL_13:
          v18 = v119;
          if ( v119 )
          {
            v119 = 0LL;
            (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v18 + 16LL))(v18);
          }
          goto LABEL_15;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          27LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v15);
LABEL_10:
        v17 = v123;
        if ( v123 )
        {
          v123 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        if ( v16 < 0 )
        {
          goto LABEL_13;
        }
LABEL_125:
        v65 =  CPinnedList::`vcall'{144,{flat}}((__int64)v119, (__int64)&v124);
        if ( v65 >= 0 )
        {
          v66 = v119;
          if ( v119 )
          {
            v119 = 0LL;
            (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v66 + 16LL))(v66);
          }
          v19 = 1;
          goto LABEL_16;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v65);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v119);
LABEL_15:
        v19 = 0;
LABEL_16:
        if ( v19 && v124 )
        {
          CSingleViewShellExperience::LaunchCompleted((HSTRING *)this + 2);
          ToastCenterTelemetry::EM_EventQueuedActivity::InitializationComplete((ToastCenterTelemetry::EM_EventQueuedActivity *)&v137);
        }
        v131 = 0LL;
        WindowsDeleteString(0LL);
        v131 = 0LL;
        string = 0LL;
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( aAccessiblename[v20] );
        v21 = 0xFFFFFFFFLL;
        if ( v20 <= 0xFFFFFFFF )
        {
          if ( (int)v20 + 1 >= (unsigned int)v20 )
          {
            v22 = WindowsCreateStringReference(L"AccessibleName", v20, &hstringHeader, &string);
            if ( v22 < 0 )
            {
              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v22);
            }
            else
            {
              v23 = string;
              v131 = 0LL;
              v121 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v121);
              if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v128,
                          v23,
                          &v121) < 0 )
              {
                v24 = v121;
                if ( v121 )
                {
                  v121 = 0LL;
                  (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v24 + 16LL))(v24);
                }
                goto LABEL_25;
              }
            }
            v117 =  CPinnedList::`vcall'{152,{flat}}((__int64)v121, (__int64)&v131);
            if ( v117 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v121);
              v25 = 1;
LABEL_26:
              if ( v25 )
              {
                WindowsDeleteString(*((HSTRING *)this + 37));
                *((_QWORD *)this + 37) = 0LL;
                WindowsDuplicateString(v131, (HSTRING *)this + 37);
                ToastCenterTelemetry::EM_EventQueuedActivity::AccessibleName((ToastCenterTelemetry::EM_EventQueuedActivity *)&v137);
              }
              string = 0LL;
              v26 = WindowsCreateStringReference(L"Size", 4u, &hstringHeader, &string);
              if ( v26 < 0 )
              {
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v26);
              }
              else
              {
                LODWORD(v123) = 1;
                v27 = string;
                v129 = 0LL;
                v119 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v119);
                if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v128,
                            v27,
                            &v119) < 0 )
                {
                  goto LABEL_90;
                }
                v28 =  Windows::Foundation::IPropertyValue::`vcall'{192,{flat}}((__int64)v119, (__int64)&v129);
                if ( v28 >= 0 )
                {
                  v29 = v119;
                  if ( v119 )
                  {
                    v119 = 0LL;
                    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v29 + 16LL))(v29);
                  }
LABEL_33:
                  for ( i = 1; ; i = 0 )
                  {
                    if ( i )
                    {
                      if ( !v10 )
                      {
                        *(_QWORD *)((char *)this + 60) = v129;
                      }
                      v10 = 1;
                      ToastCenterTelemetry::EM_EventQueuedActivity::Size<float &,float &>(
                        (__int64)&v137,
                        (int *)&v129,
                        (int *)&v129 + 1);
                    }
                    else
                    {
                      v10 = v127;
                    }
                    string = 0LL;
                    v31 = -1LL;
                    do
                    {
                      ++v31;
                    }
                    while ( aConstrainedtow[v31] );
                    if ( v31 > v21 )
                    {
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
                      __debugbreak();
                    }
                    if ( (int)v31 + 1 < (unsigned int)v31 )
                    {
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
                      __debugbreak();
                    }
                    v32 = WindowsCreateStringReference(L"ConstrainedToWorkArea", v31, &hstringHeader, &string);
                    if ( v32 < 0 )
                    {
                      break;
                    }
                    v21 = (unsigned __int64)string;
                    v125 = 0;
                    v120 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
                    v123 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
                    if ( !v128 )
                    {
                      goto LABEL_226;
                    }
                    v33 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))v128)(
                            v128,
                            &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                            &v123);
                    v34 = v33;
                    if ( v33 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        27LL,
                        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                        (const char *)(unsigned int)v33);
                      goto LABEL_44;
                    }
                    v119 = 0LL;
                    v86 = v123;
                    v87 = *(int (__fastcall **)(__int64, unsigned __int64, struct Windows::Foundation::IPropertyValue **))(*(_QWORD *)v123 + 48LL);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v119);
                    if ( v87(v86, v21, &v119) < 0 )
                    {
                      v88 = v119;
                      if ( v119 )
                      {
                        v119 = 0LL;
                        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v88 + 16LL))(v88);
                      }
                      v89 = v123;
                      if ( v123 )
                      {
                        v123 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
                      }
LABEL_47:
                      v36 = v120;
                      if ( v120 )
                      {
                        v120 = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
                      }
LABEL_49:
                      v37 = 0;
                      goto LABEL_50;
                    }
                    v90 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::IPropertyValue *, GUID *, __int64 *))v119)(
                            v119,
                            &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                            (__int64 *)&v120);
                    if ( v90 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        37LL,
                        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                        (const char *)(unsigned int)v90);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v119);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v123);
                      goto LABEL_47;
                    }
                    v91 = v119;
                    if ( v119 )
                    {
                      v119 = 0LL;
                      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v91 + 16LL))(v91);
                    }
                    v92 = v123;
                    if ( v123 )
                    {
                      v123 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
                    }
LABEL_129:
                    v67 =  CPinnedList::`vcall'{144,{flat}}(v120, (__int64)&v125);
                    if ( v67 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        47LL,
                        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                        (const char *)(unsigned int)v67);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
                      goto LABEL_49;
                    }
                    v68 = v120;
                    if ( v120 )
                    {
                      v120 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
                    }
                    v37 = 1;
LABEL_50:
                    if ( v37 )
                    {
                      *((_BYTE *)this + 304) = v125;
                      v10 = 1;
                      ToastCenterTelemetry::EM_EventQueuedActivity::IsConstrainedToWorkArea((ToastCenterTelemetry::EM_EventQueuedActivity *)&v137);
                    }
                    string = 0LL;
                    v38 = -1LL;
                    do
                    {
                      ++v38;
                    }
                    while ( aBottomoffset[v38] );
                    v8 = 0xFFFFFFFFLL;
                    if ( v38 > 0xFFFFFFFF )
                    {
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
                      __debugbreak();
                    }
                    if ( (int)v38 + 1 < (unsigned int)v38 )
                    {
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
                      __debugbreak();
                    }
                    v39 = WindowsCreateStringReference(L"BottomOffset", v38, &hstringHeader, &string);
                    if ( v39 < 0 )
                    {
                      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v39);
                    }
                    else
                    {
                      v40 = string;
                      v132 = 0LL;
                      v121 = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v121);
                      if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&v128,
                                  v40,
                                  &v121) < 0 )
                      {
                        v41 = v121;
                        if ( v121 )
                        {
                          v121 = 0LL;
                          (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v41 + 16LL))(v41);
                        }
                        goto LABEL_60;
                      }
                    }
                    v118 =  IDCompThumbnail::`vcall'{128,{flat}}((__int64)v121, (__int64)&v132);
                    if ( v118 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        47LL,
                        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                        (const char *)(unsigned int)v118);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v121);
LABEL_60:
                      v42 = 0;
                      goto LABEL_61;
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v121);
                    v42 = 1;
LABEL_61:
                    if ( v42 )
                    {
                      *((_QWORD *)this + 39) = v132;
                      v10 = 1;
                      ToastCenterTelemetry::EM_EventQueuedActivity::BottomOffset((ToastCenterTelemetry::EM_EventQueuedActivity *)&v137);
                    }
                    string = 0LL;
                    v43 = -1LL;
                    do
                    {
                      ++v43;
                    }
                    while ( aVisible[v43] );
                    if ( v43 > 0xFFFFFFFF )
                    {
                      goto LABEL_80;
                    }
                    if ( (int)v43 + 1 >= (unsigned int)v43 )
                    {
                      v44 = WindowsCreateStringReference(L"Visible", v43, &hstringHeader, &string);
                      if ( v44 < 0 )
                      {
                        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v44);
                      }
                      else
                      {
                        LODWORD(v123) = 2;
                        v45 = string;
                        v21 = 0LL;
                        v122[0] = 0;
                        v121 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v121);
                        v120 = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
                        v8 = (size_t)v128;
                        if ( v128 )
                        {
                          v46 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::Collections::IPropertySet *, GUID *, __int64 *))v128)(
                                  v128,
                                  &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                                  (__int64 *)&v120);
                          v47 = v46;
                          if ( v46 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              27LL,
                              (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                              (const char *)(unsigned int)v46);
                            goto LABEL_71;
                          }
                          v119 = 0LL;
                          v93 = v120;
                          v94 = *(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::Foundation::IPropertyValue **))(*(_QWORD *)v120 + 48LL);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v119);
                          v95 = v94(v93, v45, &v119);
                          v21 = 0LL;
                          if ( v95 < 0 )
                          {
                            v96 = v119;
                            if ( v119 )
                            {
                              v119 = 0LL;
                              (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v96 + 16LL))(v96);
                            }
                            v97 = v120;
                            if ( v120 )
                            {
                              v120 = 0LL;
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
                            }
                            goto LABEL_74;
                          }
                          v98 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::IPropertyValue *, GUID *, struct Windows::Foundation::IPropertyValue **))v119)(
                                  v119,
                                  &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                                  &v121);
                          if ( v98 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              37LL,
                              (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                              (const char *)(unsigned int)v98);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v119);
                            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
                            goto LABEL_74;
                          }
                          v99 = v119;
                          if ( v119 )
                          {
                            v119 = 0LL;
                            (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v99 + 16LL))(v99);
                          }
                          v100 = v120;
                          if ( v120 )
                          {
                            v120 = 0LL;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v100 + 16LL))(v100);
                          }
LABEL_97:
                          v52 =  CPinnedList::`vcall'{144,{flat}}((__int64)v121, (__int64)v122);
                          if ( v52 >= 0 )
                          {
                            v53 = v121;
                            if ( v121 )
                            {
                              v121 = (struct Windows::Foundation::IPropertyValue *)v21;
                              (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v53 + 16LL))(v53);
                            }
LABEL_100:
                            v54 = 1;
                            goto LABEL_101;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            47LL,
                            (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                            (const char *)(unsigned int)v52);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v121);
LABEL_76:
                          v136[0] = (HSTRING)v21;
                          v50 = -1LL;
                          do
                          {
                            ++v50;
                          }
                          while ( aVisible[v50] != (_WORD)v21 );
                          if ( v50 > 0xFFFFFFFF )
                          {
                            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_80:
                            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
                            __debugbreak();
                          }
                          v71 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v50);
                          v72 = v71 - 1;
                          if ( (unsigned int)v50 < v71 )
                          {
                            v72 = v50;
                          }
                          v73 = WindowsCreateStringReference(L"Visible", v72, &v135, v136);
                          if ( v73 < 0 )
                          {
                            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v73);
                          }
                          else
                          {
                            LODWORD(v123) = 6;
                            v75 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                                    &v128,
                                    (__int64)v136[0],
                                    v74,
                                    v122);
                            v8 = (size_t)v128;
                            if ( v75 >= 0 )
                            {
                              goto LABEL_100;
                            }
                            v54 = v21;
LABEL_101:
                            v21 = (unsigned __int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp";
                            if ( v54 )
                            {
                              v110 = (CToastCenterExperienceManager *)((char *)this - 88);
                              if ( v122[0] )
                              {
                                v111 = CToastCenterExperienceManager::Show(v110, 0);
                                if ( v111 < 0 )
                                {
                                  wil::details::in1diag3::_Log_Hr(
                                    retaddr,
                                    1227LL,
                                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
                                    (const char *)(unsigned int)v111);
                                }
                                v10 = 1;
                              }
                              else
                              {
                                v112 = CToastCenterExperienceManager::Hide(v110);
                                if ( v112 < 0 )
                                {
                                  wil::details::in1diag3::_Log_Hr(
                                    retaddr,
                                    1232LL,
                                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
                                    (const char *)(unsigned int)v112);
                                }
                              }
                              ToastCenterTelemetry::EM_EventQueuedActivity::Visible((ToastCenterTelemetry::EM_EventQueuedActivity *)&v137);
                            }
                            v136[0] = 0LL;
                            do
                            {
                              ++v6;
                            }
                            while ( aActive[v6] );
                            if ( v6 > 0xFFFFFFFF )
                            {
                              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
                              __debugbreak();
                            }
                            if ( (int)v6 + 1 < (unsigned int)v6 )
                            {
                              Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
                              goto LABEL_124;
                            }
                            v55 = WindowsCreateStringReference(L"Active", v6, &v135, v136);
                            v6 = 0LL;
                            if ( v55 >= 0 )
                            {
                              v56 = v136[0];
                              v126 = 0;
                              v119 = 0LL;
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v119);
                              v120 = 0LL;
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
                              if ( v8 )
                              {
                                v57 = (**(__int64 (__fastcall ***)(size_t, GUID *, __int64 *))v8)(
                                        v8,
                                        &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                                        (__int64 *)&v120);
                                v58 = v57;
                                if ( v57 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    27LL,
                                    (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                                    (const char *)(unsigned int)v57);
                                  goto LABEL_110;
                                }
                                v121 = 0LL;
                                v101 = v120;
                                v102 = *(int (__fastcall **)(__int64, HSTRING, struct Windows::Foundation::IPropertyValue **))(*(_QWORD *)v120 + 48LL);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v121);
                                if ( v102(v101, v56, &v121) < 0 )
                                {
                                  v103 = v121;
                                  if ( v121 )
                                  {
                                    v121 = 0LL;
                                    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v103 + 16LL))(v103);
                                  }
                                  v104 = v120;
                                  if ( v120 )
                                  {
                                    v120 = 0LL;
                                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 16LL))(v104);
                                  }
                                  goto LABEL_113;
                                }
                                v105 = (**(__int64 (__fastcall ***)(struct Windows::Foundation::IPropertyValue *, GUID *, struct Windows::Foundation::IPropertyValue **))v121)(
                                         v121,
                                         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                                         &v119);
                                if ( v105 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    37LL,
                                    (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                                    (const char *)(unsigned int)v105);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v121);
                                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v120);
                                  goto LABEL_113;
                                }
                                v106 = v121;
                                if ( v121 )
                                {
                                  v121 = 0LL;
                                  (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v106 + 16LL))(v106);
                                }
                                v107 = v120;
                                if ( v120 )
                                {
                                  v120 = 0LL;
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v107 + 16LL))(v107);
                                }
LABEL_133:
                                v69 =  CPinnedList::`vcall'{144,{flat}}((__int64)v119, (__int64)&v126);
                                if ( v69 >= 0 )
                                {
                                  v70 = v119;
                                  if ( v119 )
                                  {
                                    v119 = (struct Windows::Foundation::IPropertyValue *)v6;
                                    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v70 + 16LL))(v70);
                                  }
                                  v61 = 1;
LABEL_116:
                                  if ( !v61 )
                                  {
LABEL_117:
                                    WindowsDeleteString(v131);
                                    if ( !v10 )
                                    {
                                      goto LABEL_119;
                                    }
                                    ToastCenterTelemetry::EM_EventQueuedActivity::RepositioningView((ToastCenterTelemetry::EM_EventQueuedActivity *)&v137);
                                    v62 = CToastCenterExperienceManager::PositionView((CToastCenterExperienceManager *)((char *)this - 88));
                                    v63 = retaddr;
                                    if ( v62 >= 0 )
                                    {
                                      goto LABEL_119;
                                    }
LABEL_124:
                                    wil::details::in1diag3::_Log_Hr(v63, 1268LL, v21, (const char *)(unsigned int)v62);
                                    goto LABEL_119;
                                  }
                                  v76 = (ExperienceManagerUtils **)((char *)this - 88);
                                  if ( v126 == (_BYTE)v6 )
                                  {
                                    v108 = CToastCenterExperienceManager::ReturnFocus(v76);
                                    if ( v108 < 0 )
                                    {
                                      wil::details::in1diag3::_Log_Hr(
                                        retaddr,
                                        1247LL,
                                        v21,
                                        (const char *)(unsigned int)v108);
                                    }
                                    v77 = CToastCenterExperienceManager::Hide((CToastCenterExperienceManager *)((char *)this - 88));
                                    v78 = retaddr;
                                    if ( v77 >= 0 )
                                    {
                                      goto LABEL_144;
                                    }
                                    v109 = 1248LL;
                                  }
                                  else
                                  {
                                    v77 = CToastCenterExperienceManager::Show((CToastCenterExperienceManager *)v76, 1u);
                                    v78 = retaddr;
                                    if ( v77 >= 0 )
                                    {
LABEL_144:
                                      v10 = 1;
                                      ToastCenterTelemetry::EM_EventQueuedActivity::Active((ToastCenterTelemetry::EM_EventQueuedActivity *)&v137);
                                      goto LABEL_117;
                                    }
                                    v109 = 1242LL;
                                  }
                                  wil::details::in1diag3::_Log_Hr(v78, v109, v21, (const char *)(unsigned int)v77);
                                  goto LABEL_144;
                                }
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  47LL,
                                  (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                                  (const char *)(unsigned int)v69);
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v119);
LABEL_115:
                                v61 = v6;
                                goto LABEL_116;
                              }
LABEL_239:
                              v58 = -2147467261;
LABEL_110:
                              v59 = v120;
                              if ( v120 )
                              {
                                v120 = v6;
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
                              }
                              if ( v58 >= 0 )
                              {
                                goto LABEL_133;
                              }
LABEL_113:
                              v60 = v119;
                              if ( v119 )
                              {
                                v119 = (struct Windows::Foundation::IPropertyValue *)v6;
                                (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v60 + 16LL))(v60);
                              }
                              goto LABEL_115;
                            }
                          }
                          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v55);
                          goto LABEL_239;
                        }
                      }
                      v47 = -2147467261;
LABEL_71:
                      v48 = v120;
                      if ( v120 )
                      {
                        v120 = v21;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
                      }
                      if ( v47 >= 0 )
                      {
                        goto LABEL_97;
                      }
LABEL_74:
                      v49 = v121;
                      if ( v121 )
                      {
                        v121 = (struct Windows::Foundation::IPropertyValue *)v21;
                        (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v49 + 16LL))(v49);
                      }
                      goto LABEL_76;
                    }
                    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_90:
                    v51 = v119;
                    if ( v119 )
                    {
                      v119 = 0LL;
                      (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v51 + 16LL))(v51);
                    }
LABEL_92:
                    if ( v10 )
                    {
                      goto LABEL_33;
                    }
                  }
                  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v32);
LABEL_226:
                  v34 = v8;
LABEL_44:
                  v35 = v123;
                  if ( v123 )
                  {
                    v123 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
                  }
                  if ( v34 < 0 )
                  {
                    goto LABEL_47;
                  }
                  goto LABEL_129;
                }
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                47LL,
                (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
                (const char *)(unsigned int)v28);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v119);
              goto LABEL_92;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              47LL,
              (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
              (const char *)(unsigned int)v117);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v121);
LABEL_25:
            v25 = 0;
            goto LABEL_26;
          }
LABEL_86:
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
          __debugbreak();
        }
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
LABEL_84:
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
        __debugbreak();
      }
    }
    v16 = v8;
    goto LABEL_10;
  }
  v114 = std::_WChar_traits<wchar_t>::length((__int64)L"ReturnFocus");
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(StringRawBuffer, v8, v115, v114) )
  {
    v116 = CToastCenterExperienceManager::ReturnFocus((ExperienceManagerUtils **)this - 11);
    if ( v116 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1257LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v116);
    }
    ToastCenterTelemetry::EM_EventQueuedActivity::ReturnFocus((ToastCenterTelemetry::EM_EventQueuedActivity *)&v137);
  }
  else
  {
    ToastCenterTelemetry::EM_EventQueuedActivity::IgnoredEvent((ToastCenterTelemetry::EM_EventQueuedActivity *)&v137);
  }
LABEL_119:
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)&v137, 0);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v128);
  v137 = &ToastCenterTelemetry::EM_EventQueuedActivity::`vftable';
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v137);
  if ( v141 != (_DWORD)v6 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v140);
  }
  wil::details::shared_object<wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v139);
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ToastCenterLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v138);
  return 0LL;
}
