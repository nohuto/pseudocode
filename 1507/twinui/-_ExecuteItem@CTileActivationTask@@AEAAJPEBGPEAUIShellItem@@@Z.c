/*
 * XREFs of ?_ExecuteItem@CTileActivationTask@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1802B1264
 * Callers:
 *     ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0 (-InternalResumeRT@CTileActivationTask@@UEAAJXZ.c)
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ @ 0x180024A34 (-InternalRelease@-$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18002A008 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@CLauncherLogging@@KAPEAV1@XZ @ 0x18005EC94 (-Instance@CLauncherLogging@@KAPEAV1@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18006239C (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801C0634 (--$_TlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18026E88C (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ?LogIfApiFailed_@CLauncherTelemetry@@QEAAXPEBGJ@Z @ 0x18028409C (-LogIfApiFailed_@CLauncherTelemetry@@QEAAXPEBGJ@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ??$BeginPinningActivity@PEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@CLauncherTelemetry@@SAX$$QEAPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF838 (--$BeginPinningActivity@PEAV-$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ??$EndPinningActivity@PEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@CLauncherTelemetry@@SAX$$QEAPEAV?$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@Z @ 0x1802AF86C (--$EndPinningActivity@PEAV-$BasicThreadActivity@VCLauncherLogging@@$0CAAAAAAAAAAA@$04U_TlgReflec.c)
 *     ??$ItemPinned@W4Location@LauncherTelemetry@@W412@W4PinningMethod@2@@CLauncherTelemetry@@SAX$$QEAW4Location@LauncherTelemetry@@0$$QEAW4PinningMethod@2@@Z @ 0x1802AF8A0 (--$ItemPinned@W4Location@LauncherTelemetry@@W412@W4PinningMethod@2@@CLauncherTelemetry@@SAX$$QEA.c)
 *     ??$ItemUnpinned@W4Location@LauncherTelemetry@@W412@W4PinningMethod@2@@CLauncherTelemetry@@SAX$$QEAW4Location@LauncherTelemetry@@0$$QEAW4PinningMethod@2@@Z @ 0x1802B0EE4 (--$ItemUnpinned@W4Location@LauncherTelemetry@@W412@W4PinningMethod@2@@CLauncherTelemetry@@SAX$$Q.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18052B558 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z @ 0x18052B994 (-SetInvokePointFromMonitor@CExecuteItem@@QEAAXPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CTileActivationTask::_ExecuteItem(
        CTileActivationTask *this,
        const unsigned __int16 *a2,
        struct IShellItem *a3)
{
  const wchar_t *v6; // r8
  int v7; // eax
  int v8; // ebx
  bool IsImmersiveTile; // bl
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  LPCWSTR *v12; // rcx
  char *v13; // rdi
  wil::TraceLoggingProvider *v14; // rax
  CLauncherTelemetry *v15; // rcx
  struct CLauncherLogging *v16; // rax
  int *v18; // [rsp+20h] [rbp-E0h] BYREF
  CWRLObjectWithGITSite *v19; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v22[24]; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  char v24; // [rsp+5Ch] [rbp-A4h]
  GUID ActivityId; // [rsp+70h] [rbp-90h] BYREF
  const CHAR *v26[13]; // [rsp+80h] [rbp-80h] BYREF
  CHAR pszDst[72]; // [rsp+E8h] [rbp-18h] BYREF
  CDuiRefThread *v28[2]; // [rsp+130h] [rbp+30h] BYREF
  LPWSTR ppwsz; // [rsp+140h] [rbp+40h] BYREF
  LPWSTR v30; // [rsp+148h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
  {
    v6 = (const wchar_t *)&pszStr1;
    if ( *((_QWORD *)this + 9) )
      v6 = (const wchar_t *)*((_QWORD *)this + 9);
    Template_zz((__int64)this, &Grid_TileActivationTask_ExecuteItem_Start, v6, a2);
  }
  v23 = 0;
  v7 = *((_DWORD *)this + 34);
  v24 = 0;
  if ( v7 == 19 )
  {
    v18 = &v23;
    CLauncherTelemetry::BeginPinningActivity<wil::BasicThreadActivity<CLauncherLogging,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *>(&v18);
    v20 = 1;
    LODWORD(v19) = 2;
    LODWORD(v18) = 1;
    CLauncherTelemetry::ItemPinned<enum LauncherTelemetry::Location,enum LauncherTelemetry::Location,enum LauncherTelemetry::PinningMethod>(
      (unsigned int *)&v18,
      (unsigned int *)&v19,
      &v20);
  }
  else if ( v7 == 20 )
  {
    v18 = &v23;
    CLauncherTelemetry::BeginPinningActivity<wil::BasicThreadActivity<CLauncherLogging,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *>(&v18);
    LODWORD(v18) = 1;
    LODWORD(v19) = 2;
    v20 = 1;
    CLauncherTelemetry::ItemUnpinned<enum LauncherTelemetry::Location,enum LauncherTelemetry::Location,enum LauncherTelemetry::PinningMethod>(
      &v20,
      (unsigned int *)&v19,
      (unsigned int *)&v18);
  }
  ppszPath = 0LL;
  CoTaskMemFree(0LL);
  v8 = SHGetKnownFolderPath(&FOLDERID_Profile, 0, 0LL, &ppszPath);
  if ( v8 >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v26, a3);
    CAppTileHelper::CAppTileHelper((CAppTileHelper *)v22, a3);
    IsImmersiveTile = CAppTileHelper::IsImmersiveTile((CAppTileHelper *)v22);
    CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v22);
    if ( IsImmersiveTile )
      HIDWORD(v26[0]) |= 0x400u;
    CExecuteItem::SetInvokePointFromMonitor((CExecuteItem *)v26, *((HMONITOR *)this + 18));
    if ( a2 )
    {
      SHUnicodeToAnsi((PCWSTR)a2, pszDst, 64);
      v26[2] = pszDst;
    }
    HIDWORD(v26[0]) |= 0x4000u;
    SHStrDupW(ppszPath, &ppwsz);
    v19 = 0LL;
    v26[10] = (const CHAR *)ppwsz;
    LODWORD(v18) = 2;
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
           &v19,
           (volatile int *)&v18);
    if ( v8 >= 0 )
    {
      *((_DWORD *)v19 + 32) = 1;
      *((_DWORD *)v19 + 33) = 1;
      *((_DWORD *)v19 + 41) = 16;
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)this + 12) )
      {
        HIDWORD(v26[0]) |= 0x4000u;
        SHStrDupW(*v12, &v30);
        v26[9] = (const CHAR *)v30;
      }
      if ( v19 )
        v13 = (char *)v19 + 32;
      else
        v13 = 0LL;
      SafeRelease<IUnknown>(v28, v11);
      if ( v13 )
        (**(void (__fastcall ***)(char *, GUID *, CDuiRefThread **))v13)(
          v13,
          &GUID_00000000_0000_0000_c000_000000000046,
          v28);
      v8 = CExecuteItem::Execute(v26);
    }
    Microsoft::WRL::ComPtr<CLauncherUIMode>::InternalRelease(&v19, v10);
    CExecuteItem::~CExecuteItem((LPVOID *)v26);
  }
  v14 = CLauncherTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
  {
    CLauncherTelemetry::Instance();
    CLauncherTelemetry::LogIfApiFailed_(v15, (const WCHAR *)L"CTileActivationTask::_ExecuteItem", v8);
  }
  if ( (unsigned int)(*((_DWORD *)this + 34) - 19) <= 1 )
  {
    v18 = &v23;
    CLauncherTelemetry::EndPinningActivity<wil::BasicThreadActivity<CLauncherLogging,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *>(&v18);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_TileActivationTask_ExecuteItem_Stop);
  CoTaskMemFree(ppszPath);
  if ( v23 == 1 )
  {
    if ( v24 )
      EtwEventActivityIdControl(4u, &ActivityId);
    v23 = 2;
    v16 = CLauncherLogging::Instance();
    _TlgWriteActivityAutoStop<35184372088832,5>(*((const struct _TlgProvider_t **)v16 + 1));
  }
  return (unsigned int)v8;
}
