/*
 * XREFs of RunFileDlg @ 0x180318950
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18011D1C0 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x18021ACD4 (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18030E7D8 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??0CRunDlg@@QEAA@XZ @ 0x18030E974 (--0CRunDlg@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18030EF60 (--1-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$i.c)
 *     ??1AppModeRestorer@@QEAA@XZ @ 0x18030EFC8 (--1AppModeRestorer@@QEAA@XZ.c)
 *     ??1RunDialog@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x18030F0D4 (--1RunDialog@RunDialogLoggingTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180315878 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate @ 0x18031604C (_anonymous_namespace_--TextScaleDialogTemplate.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ @ 0x18031724C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ.c)
 *     SHFusionDialogBoxIndirectParam @ 0x18057B16C (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RunFileDlg(HWND hWndParent, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v10; // r15d
  CRunDlg *v11; // rax
  CRunDlg *v12; // rax
  LPARAM v13; // rdi
  char *v14; // rbx
  DWORD v15; // eax
  __int64 v16; // r8
  __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rbx
  int v20; // eax
  int Error; // ebx
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  char v25; // [rsp+3Ch] [rbp-C4h]
  __int16 v26; // [rsp+3Dh] [rbp-C3h]
  char v27; // [rsp+3Fh] [rbp-C1h]
  __int64 v28[42]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v29[16]; // [rsp+190h] [rbp+90h] BYREF

  v10 = SHCoInitialize();
  v11 = (CRunDlg *)operator new(0x158uLL);
  if ( !v11 )
    goto LABEL_23;
  v12 = CRunDlg::CRunDlg(v11);
  v13 = (LPARAM)v12;
  if ( !v12 )
    goto LABEL_23;
  v14 = *TelemetryCorrelationVector::Increment((char **)&hDialogTemplate, (CRunDlg *)((char *)v12 + 120));
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"RunDialog");
  v28[0] = (__int64)&RunDialogLoggingTelemetry::RunDialog::`vftable';
  RunDialogLoggingTelemetry::RunDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::RunDialog *)v28,
    v14);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&hDialogTemplate);
  *(_QWORD *)(v13 + 24) = a2;
  *(_QWORD *)(v13 + 32) = a3;
  *(_QWORD *)(v13 + 40) = a4;
  *(_QWORD *)(v13 + 48) = a5;
  *(_DWORD *)(v13 + 56) = a6;
  *(_DWORD *)(v13 + 112) = IsUserAnAdmin();
  v15 = SHRestricted(REST_RUNDLGMEMCHECKBOX);
  v17 = *(_DWORD *)(v13 + 56) | 0x20u;
  v18 = *(_DWORD *)(v13 + 56) & 0xFFFFFFDF;
  if ( !v15 )
    v18 = *(_DWORD *)(v13 + 56) | 0x20;
  *(_DWORD *)(v13 + 56) = v18;
  v19 = 1003LL;
  if ( !*(_DWORD *)(v13 + 112) )
    goto LABEL_10;
  if ( !(unsigned int)IsLUAEnabled() || (a6 & 0x40) == 0 )
  {
    v19 = 1005LL;
LABEL_10:
    *(_DWORD *)(v13 + 56) &= ~0x40u;
    goto LABEL_11;
  }
  v19 = 1011LL;
LABEL_11:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v17, &Explorer_StartMenu_RunDialog_Stop, v16, 1u, (PEVENT_DATA_DESCRIPTOR)v29);
  v25 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && *(_DWORD *)Global_WindowsStorage_esServerMode() != 6 )
  {
    *(_DWORD *)(v13 + 64) |= 0x10u;
    v24 = SetPreferredAppMode(1LL);
    v25 = 1;
    v26 = *(_WORD *)((char *)&hDialogTemplate + 5);
    v27 = HIBYTE(hDialogTemplate);
  }
  hDialogTemplate = 0LL;
  if ( (int)anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)v19, (__int64 *)&hDialogTemplate) < 0 )
    v20 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)v19, hWndParent, (DLGPROC)RunDlgProc, v13);
  else
    v20 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, hWndParent, (DLGPROC)RunDlgProc, v13);
  if ( v20 >= 0 )
    Error = v20 == 0;
  else
    Error = ResultFromKnownLastError();
  wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>((void **)&hDialogTemplate);
  AppModeRestorer::~AppModeRestorer((AppModeRestorer *)&v24);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v28, Error);
  (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v13 + 16LL))(v13);
  RunDialogLoggingTelemetry::RunDialog::~RunDialog((RunDialogLoggingTelemetry::RunDialog *)v28);
LABEL_23:
  if ( !v10 )
    CoUninitialize();
  return 0LL;
}
