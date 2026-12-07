/*
 * XREFs of ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@H@Z
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ
 *     ?_ValidateHandlerRegistration@@YAJAEBU_GUID@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialPreviewHandlers@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXW4CentennialLookup@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_376d112d78ed618b325afe14866f5540_::operator()
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetPreviewerCLSID(struct IShellItem *a1, struct _GUID *a2, enum HANDLERFLAGS *a3)
{
  int v4; // eax
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v11[2]; // [rsp+40h] [rbp-C0h] BYREF
  const char *v12; // [rsp+48h] [rbp-B8h]
  __int64 v13; // [rsp+50h] [rbp-B0h]
  __int16 v14; // [rsp+58h] [rbp-A8h]
  struct IShellItem *v15; // [rsp+60h] [rbp-A0h] BYREF
  enum HANDLERFLAGS *v16; // [rsp+68h] [rbp-98h] BYREF
  char v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+74h] [rbp-8Ch] BYREF
  int v19[2]; // [rsp+78h] [rbp-88h] BYREF
  int v20; // [rsp+84h] [rbp-7Ch]
  int v21; // [rsp+88h] [rbp-78h] BYREF
  CLSID pclsid; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v23[42]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR psz[4]; // [rsp+1F0h] [rbp+F0h] BYREF
  int *v25; // [rsp+1F8h] [rbp+F8h]
  CLSID *p_pclsid; // [rsp+200h] [rbp+100h]
  enum HANDLERFLAGS **v27; // [rsp+208h] [rbp+108h]
  char *v28; // [rsp+210h] [rbp+110h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v15 = a1;
  v16 = a3;
  *a2 = GUID_NULL;
  *(_DWORD *)a3 = 0;
  v18 = 0;
  wil::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v23);
  v23[0] = &FileExplorerTelemetry::FilePreviewGeneration::`vftable';
  FileExplorerTelemetry::FilePreviewGeneration::StartActivity((FileExplorerTelemetry::FilePreviewGeneration *)v23);
  pclsid = 0LL;
  v17 = 0;
  *(_QWORD *)psz = &v15;
  v25 = &v18;
  p_pclsid = &pclsid;
  v27 = &v16;
  v28 = &v17;
  *(_QWORD *)v11 = retaddr;
  v12 = "shell\\shell32\\richpreviewutil.cpp";
  v13 = 0LL;
  v14 = 122;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    1u,
    0);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialPreviewHandlers>::GetImpl'::`2'::impl,
    1u,
    2u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v19);
  v4 = lambda_376d112d78ed618b325afe14866f5540_::operator()((__int64)psz);
  if ( v4 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v19,
      (struct wil::ThreadErrorContext *)0x7E6932,
      (__int64)v11);
  }
  if ( *(_QWORD *)v19 )
  {
    *(_DWORD *)(*(_QWORD *)v19 + 16LL) = v20;
  }
  if ( v17 )
  {
    goto LABEL_16;
  }
  *(_QWORD *)v19 = 0LL;
  BindToHandler = v15->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, int *))BindToHandler)(
         v15,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         v19);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v21 = 39;
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, const wchar_t *, WCHAR *, int *))(**(_QWORD **)v19 + 32LL))(
           *(_QWORD *)v19,
           16LL,
           16LL,
           L"{8895b1c6-b41f-4c1c-a562-0d564250836f}",
           psz,
           &v21);
    if ( v9 < 0 )
    {
      goto LABEL_13;
    }
    v6 = SHCLSIDFromString(psz, &pclsid);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 145LL;
      goto LABEL_11;
    }
    v9 = _ValidateHandlerRegistration(&pclsid);
    if ( v9 < 0 )
    {
LABEL_13:
      v7 = v9;
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
LABEL_16:
    FileExplorerTelemetry::FilePreviewGeneration::Stop((__int64)v23, v18);
    *a2 = pclsid;
    v7 = 0;
    goto LABEL_17;
  }
  v8 = 139LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\shell32\\richpreviewutil.cpp",
    (const char *)(unsigned int)v6);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
LABEL_17:
  FileExplorerTelemetry::FilePreviewGeneration::~FilePreviewGeneration((FileExplorerTelemetry::FilePreviewGeneration *)v23);
  return v7;
}
