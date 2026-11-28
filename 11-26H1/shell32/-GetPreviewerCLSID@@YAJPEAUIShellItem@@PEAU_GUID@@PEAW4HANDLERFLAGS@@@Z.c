/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1801E5AF8
 * Callers:
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800CCBE0 (-DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800CCE50 (-DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800DF070 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z @ 0x1804A3EF0 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F3904 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@.c)
 *     _lambda_376d112d78ed618b325afe14866f5540_::operator() @ 0x180217660 (_lambda_376d112d78ed618b325afe14866f5540_--operator().c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18021D670 (--0-$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ @ 0x18021D738 (-StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x18022C93C (--1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z @ 0x18022EF6C (-Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z @ 0x18045C8DC (-_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  bool v7; // dl
  int v8; // eax
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HRESULT v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  __int16 v18; // [rsp+58h] [rbp-A8h]
  struct IShellItem *v19; // [rsp+60h] [rbp-A0h] BYREF
  enum HANDLERFLAGS *v20; // [rsp+68h] [rbp-98h] BYREF
  char v21; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v22; // [rsp+74h] [rbp-8Ch] BYREF
  int v23[2]; // [rsp+78h] [rbp-88h] BYREF
  int v24; // [rsp+84h] [rbp-7Ch]
  int v25; // [rsp+88h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v27[42]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR psz[4]; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned int *v29; // [rsp+1F8h] [rbp+F8h]
  CLSID *p_pclsid; // [rsp+200h] [rbp+100h]
  enum HANDLERFLAGS **v31; // [rsp+208h] [rbp+108h]
  char *v32; // [rsp+210h] [rbp+110h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v19 = a1;
  v20 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v22 = 0;
  wil::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
  v27[0] = &FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v27);
  pclsid = 0LL;
  v21 = 0;
  *(_QWORD *)psz = &v19;
  v29 = &v22;
  p_pclsid = &pclsid;
  v31 = &v20;
  v32 = &v21;
  *(_QWORD *)v15 = retaddr;
  v16 = "shell\\shell32\\richpreviewutil.cpp";
  v17 = 0LL;
  v18 = 122;
  LOBYTE(v4) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    v4,
    0LL);
  LOBYTE(v5) = 2;
  LOBYTE(v6) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    v6,
    v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v23, v7);
  v8 = lambda_376d112d78ed618b325afe14866f5540_::operator()(psz);
  if ( v8 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (__int64)v23,
      (struct wil::ThreadErrorContext *)0x7E6932,
      (__int64)v15);
  if ( *(_QWORD *)v23 )
    *(_DWORD *)(*(_QWORD *)v23 + 16LL) = v24;
  if ( v21 )
    goto LABEL_16;
  *(_QWORD *)v23 = 0LL;
  BindToHandler = v19->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
  v10 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))BindToHandler)(
          v19,
          0LL,
          &BHID_AssociationArray,
          &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
          v23);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v25 = 39;
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, const wchar_t *, WCHAR *, int *))(**(_QWORD **)v23 + 32LL))(
            *(_QWORD *)v23,
            16LL,
            16LL,
            L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
            psz,
            &v25);
    if ( v13 < 0 )
      goto LABEL_13;
    v10 = SHCLSIDFromString(psz, &pclsid);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 145LL;
      goto LABEL_11;
    }
    v13 = _ValidateHandlerRegistration(&pclsid);
    if ( v13 < 0 )
    {
LABEL_13:
      v11 = v13;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
LABEL_16:
    FileExplorerTelemetry::FilePreviewGeneration::Stop(v27, v22);
    *a2 = pclsid;
    v11 = 0;
    goto LABEL_17;
  }
  v12 = 139LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\richpreviewutil.cpp",
    (const char *)(unsigned int)v10);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
LABEL_17:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration((FileExplorerTelemetry::FilePreviewGeneration *)v27);
  return v11;
}
