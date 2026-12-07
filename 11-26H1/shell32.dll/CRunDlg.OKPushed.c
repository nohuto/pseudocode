/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1Execute@RunDialogLoggingTelemetry@@QEAA@XZ
 *     ??_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA?AW4Variant_57437827@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55239673@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61815311@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z
 *     ?OpenRunDlgMRU@@YAPEAXXZ
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?ResolveTildeToUserProfile@@YA_NPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N111@Z
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z
 *     ?UnescapeDoubledBackslashes@@YAXPEAG@Z
 *     __security_check_cookie
 *     AddMRUStringW
 *     FreeMRUList
 */

// Hidden C++ exception states: #wind=6
_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  TraceLoggingCorrelationVector *v1; // r15
  MaliciousTextScanning **v3; // r12
  unsigned __int8 Variant; // di
  bool DoesUserTrustTextPrompt; // bl
  const unsigned __int16 *v6; // r9
  int v7; // eax
  unsigned __int8 v8; // r13
  int v9; // ebx
  bool v10; // di
  unsigned __int8 v11; // si
  char *v12; // rbx
  int v13; // edi
  HWND Window; // r13
  HWND v15; // rbx
  int v16; // esi
  int v17; // ebx
  int v18; // esi
  int v19; // eax
  FARPROC v20; // rbx
  HWND v21; // rcx
  HWND DlgItem; // rax
  BOOL v23; // edi
  __int64 v24; // [rsp+20h] [rbp-6A8h]
  __int64 uFlags; // [rsp+30h] [rbp-698h]
  char v26; // [rsp+40h] [rbp-688h]
  char v27; // [rsp+40h] [rbp-688h]
  bool v28; // [rsp+41h] [rbp-687h]
  unsigned __int16 *v29; // [rsp+48h] [rbp-680h] BYREF
  TraceLoggingCorrelationVector *v30; // [rsp+50h] [rbp-678h] BYREF
  char v31; // [rsp+58h] [rbp-670h]
  TraceLoggingCorrelationVector *v32; // [rsp+60h] [rbp-668h] BYREF
  LPARAM lParam[2]; // [rsp+68h] [rbp-660h] BYREF
  int v34; // [rsp+78h] [rbp-650h]
  int v35; // [rsp+7Ch] [rbp-64Ch]
  unsigned __int16 *v36; // [rsp+80h] [rbp-648h]
  __int64 v37; // [rsp+88h] [rbp-640h]
  int v38; // [rsp+90h] [rbp-638h]
  int v39; // [rsp+94h] [rbp-634h]
  char *v40; // [rsp+98h] [rbp-630h] BYREF
  volatile signed __int32 *v41[42]; // [rsp+A0h] [rbp-628h] BYREF
  struct HWND__ String[132]; // [rsp+1F0h] [rbp-4D8h] BYREF
  WCHAR v43[64]; // [rsp+400h] [rbp-2C8h] BYREF
  unsigned __int16 v44[264]; // [rsp+480h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6C8h] [rbp+0h]

  v1 = this;
  v32 = this;
  if ( (*((_DWORD *)this + 16) & 1) != 0 )
  {
    return 1LL;
  }
  v3 = (MaliciousTextScanning **)((char *)this + 16);
  v40 = (char *)this + 16;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, (LPWSTR)String, 260);
  PathRemoveBlanksW((LPWSTR)String);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl) )
  {
    v30 = v1;
    v31 = 1;
    Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_57437827>::GetImpl'::`2'::impl);
    DoesUserTrustTextPrompt = 1;
    v26 = 1;
    try
    {
      if ( MaliciousTextScanning::Scanner::TryDoesTextContainMaliciousContent(
             (TraceLoggingCorrelationVector *)((char *)v1 + 280),
             (const unsigned __int16 *)String,
             L"Microsoft Win32 Run Dialog")
        && (Variant == 3 || Variant == 2 && !*((_BYTE *)v1 + 336)) )
      {
        DoesUserTrustTextPrompt = MaliciousTextScanning::TryDoesUserTrustTextPrompt(*v3, String, 0LL, v6);
        v26 = DoesUserTrustTextPrompt;
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x37A,
        (__int64)"shell\\shell32\\rundlg.cpp",
        (const char *)v6);
      DoesUserTrustTextPrompt = v26;
      v3 = (MaliciousTextScanning **)v40;
      v1 = v32;
    }
    if ( !DoesUserTrustTextPrompt )
    {
      SetDlgItemTextW(*((HWND *)v1 + 2), 12298, &pszStart);
      *((_BYTE *)v1 + 336) = 0;
      return 0LL;
    }
    *((_BYTE *)v1 + 336) = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55239673>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55239673>::GetImpl'::`2'::impl) )
  {
    PathUnquoteSpacesW((LPWSTR)String);
    UnescapeDoubledBackslashes((WCHAR *)String);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61815311>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61815311>::GetImpl'::`2'::impl) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_61815311>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61815311>::GetImpl'::`2'::impl);
      v29 = 0LL;
      if ( ResolveTildeToUserProfile(String, (void **)&v29) )
      {
        v7 = StringCchCopyW((unsigned __int16 *)String, 0x106uLL, v29);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            147LL,
            (__int64)"shell\\inc\\ShellUrlNormalization.h",
            (const char *)(unsigned int)v7);
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v29);
    }
  }
  SHExpandEnvironmentStringsW((__int64)String, (__int64)v44, 260LL);
  v8 = 0;
  v27 = 0;
  v9 = -510;
  LODWORD(v29) = -510;
  if ( (*((_BYTE *)v1 + 56) & 0x40) != 0 )
  {
    if ( !IsDlgButtonChecked(*((HWND *)v1 + 2), 12307) )
    {
      v9 = -511;
      LODWORD(v29) = -511;
    }
  }
  else if ( (*((_DWORD *)v1 + 14) & 0x100) != 0 )
  {
    if ( GetKeyState(16) >= 0 || GetKeyState(17) >= 0 )
    {
      v8 = 0;
      v27 = 0;
    }
    else
    {
      v8 = 1;
      v27 = 1;
    }
  }
  if ( !(unsigned int)_o__wcsnicmp((__int64)v44, (__int64)L"http://", 7LL)
    || !(unsigned int)_o__wcsnicmp((__int64)v44, (__int64)L"https://", 8LL)
    || (v28 = 0, !(unsigned int)_o__wcsnicmp((__int64)v44, (__int64)L"www.", 4LL)) )
  {
    v28 = 1;
  }
  TelemetryCorrelationVector::Increment(&v40, (TraceLoggingCorrelationVector *)((char *)v1 + 120));
  TelemetryCorrelationVector::Make(&v32, v40);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
  Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
    (volatile signed __int32 **)&v40,
    (__int64 *)&v32);
  if ( v32 )
  {
    TraceLoggingCorrelationVector::`scalar deleting destructor'(v32);
  }
  v10 = __CFSHR__(*((_DWORD *)v1 + 16), 4);
  v11 = v9 == -511;
  v12 = *TelemetryCorrelationVectorServiceProvider::Increment((char **)&v30, (__int64 *)&v40);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v41,
    (__int64)"Execute");
  v41[0] = (volatile signed __int32 *)&RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v41,
    v12,
    v11,
    v8,
    v28,
    v10);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v30);
  if ( !(unsigned int)PromptForMedia(*((_QWORD *)v1 + 2), v44) )
  {
    v13 = -2147023784;
LABEL_53:
    SetWindowPos((HWND)*v3, 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow((HWND)*v3) )
    {
      v32 = 0LL;
      SHProcessMessagesUntilEventsEx(v21, (void **)&v32, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow((HWND)*v3);
    }
    DlgItem = GetDlgItem((HWND)*v3, 12298);
    SetFocus(DlgItem);
    goto LABEL_56;
  }
  v13 = -2147467259;
  GetWindowTextW(*((HWND *)v1 + 2), v43, 64);
  SetWindowPos(*((HWND *)v1 + 2), 0LL, 0, 0, 0, 0, 0x97u);
  Window = GetWindow(*((HWND *)v1 + 2), 4u);
  if ( Window )
  {
    v15 = (HWND)*((_QWORD *)v1 + 2);
    if ( GetForegroundWindow() == v15 )
    {
      SetActiveWindow(Window);
    }
  }
  else
  {
    Window = (HWND)*((_QWORD *)v1 + 2);
  }
  SetPropW(*((HWND *)v1 + 2), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
  v16 = *((_DWORD *)v1 + 14) & 4;
  v17 = (v16 != 0) + 56;
  if ( (*((_DWORD *)v1 + 14) & 0x30) == 0x10 && IsDlgButtonChecked((HWND)*v3, 12306) == 1 )
  {
    v17 = (v16 != 0) + 60;
  }
  if ( v27 )
  {
    v17 |= 0x40u;
  }
  v35 = 0;
  v18 = (int)v29;
  v34 = (int)v29;
  lParam[0] = (LPARAM)*v3;
  lParam[1] = 0LL;
  v36 = v44;
  v37 = *((_QWORD *)v1 + 4);
  v38 = 1;
  v39 = v17;
  v19 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
  if ( v19 )
  {
    if ( v19 == 1 )
    {
      v13 = 0;
    }
  }
  else if ( v18 == -511 )
  {
    v13 = -2147418113;
  }
  else
  {
    v32 = 0LL;
    LODWORD(v29) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v32, (int *)&v29);
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      (__int64 *)&v29,
      (CWRLObjectWithGITSite *)v40,
      (struct IUnknown *)v32);
    LODWORD(uFlags) = v17;
    LODWORD(v24) = 1;
    v13 = ShellExecCmdLineWithSite(
            (__int64)v29,
            (__int64)Window,
            (__int64)v44,
            *((_QWORD *)v1 + 4),
            v24,
            (__int64)v43,
            uFlags);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  }
  RemovePropW((HWND)*v3, L"AllowConsentToStealFocus");
  if ( v13 < 0 )
  {
    goto LABEL_53;
  }
  v20 = OpenRunDlgMRU();
  if ( v20 )
  {
    StringCchCatW((unsigned __int16 *)String, 262LL, L"\\1");
    AddMRUStringW((__int64)v20, (__int64)String);
    FreeMRUList((__int64)v20);
  }
LABEL_56:
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v41,
    v13);
  v23 = v13 >= 0;
  RunDialogLoggingTelemetry::Execute::~Execute(v41);
  if ( v40 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v40);
  }
  return v23;
}
