/*
 * XREFs of ?_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x180024A7C
 * Callers:
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800254A0 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1801E5FC0 (-LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU-$IAsync.c)
 * Callees:
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x18000F204 (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIUriRuntimeClass@Foundation@3@UILauncherOptions@System@3@V_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIUriRuntimeClass@41@PEAUILauncherOptions@System@1@AEBV_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_@@@Z @ 0x18001F62C (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIU.c)
 *     _lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::__lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_ @ 0x180020C2C (_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_--__lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??$CaptureByMoving@V?$CAutoHandle@PEAX@@@@YA?AV?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@$$QEAV?$CAutoHandle@PEAX@@@Z @ 0x180023098 (--$CaptureByMoving@V-$CAutoHandle@PEAX@@@@YA-AV-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@$$QEAV-.c)
 *     ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x180024CB8 (-_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPE.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180024DAC (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180024E3C (-IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180074F18 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CBrokeredLauncher::_LaunchUriAsync(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int16 *v6; // rbx
  int CallingProcessHandle; // edi
  bool *v8; // r8
  int IsProcessRestrictedAppContainer; // eax
  int IsProcessAppContainer; // eax
  void *v11; // rdx
  void **v12; // r9
  enum WELL_KNOWN_SID_TYPE v13; // ecx
  char v14; // si
  void *v15; // r8
  void *v16; // rax
  char v17; // r9
  __int64 v18; // r8
  unsigned int v19; // edi
  int v21; // [rsp+28h] [rbp-79h]
  void *v22; // [rsp+38h] [rbp-69h] BYREF
  CallerIdentity *v23; // [rsp+40h] [rbp-61h] BYREF
  void *v24; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int16 *v25; // [rsp+50h] [rbp-51h] BYREF
  _DWORD v26[4]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v27; // [rsp+68h] [rbp-39h] BYREF
  int v28; // [rsp+70h] [rbp-31h]
  __int128 v29; // [rsp+78h] [rbp-29h]
  LPVOID v30[2]; // [rsp+88h] [rbp-19h] BYREF
  int v31; // [rsp+98h] [rbp-9h]
  char v32; // [rsp+9Ch] [rbp-5h]
  _BYTE v33[40]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  unsigned __int16 *v36; // [rsp+118h] [rbp+77h] BYREF
  void **v37; // [rsp+120h] [rbp+7Fh] BYREF

  v34 = -2LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AssociationLaunch_ProtocolLaunch_Start);
  *a3 = 0LL;
  v6 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  LOBYTE(v37) = 1;
  LOBYTE(v36) = 1;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(4096LL, 0LL, &v23);
  if ( CallingProcessHandle < 0 )
  {
    CallingProcessHandle = 0;
  }
  else
  {
    IsProcessRestrictedAppContainer = CallerIdentity::IsProcessRestrictedAppContainer(v23, &v37, v8);
    if ( IsProcessRestrictedAppContainer < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x246,
        (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)IsProcessRestrictedAppContainer,
        v21);
  }
  IsProcessAppContainer = CallerIdentity::IsProcessAppContainer(v23, &v36, v8);
  v13 = (int)retaddr;
  if ( IsProcessAppContainer < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x24D,
      (unsigned int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)IsProcessAppContainer,
      v21);
  v14 = (char)v36;
  if ( (_BYTE)v36 )
  {
    if ( (_BYTE)v37 )
    {
LABEL_21:
      v19 = -2147024891;
      goto LABEL_17;
    }
    CallingProcessHandle = 0;
  }
  if ( (_BYTE)v36 )
  {
    CoTaskMemFree(0LL);
    CallingProcessHandle = CBrokeredLauncher::_VerifyACRetrieveCallerContextAppIdAndToken(
                             (enum PROCESS_UICONTEXT *)&v37,
                             &v25,
                             &v24);
    v6 = v25;
  }
  if ( CallingProcessHandle < 0 )
    goto LABEL_21;
  if ( v14 )
    CheckAndGetCapability(v13, v11, (int *)&v36, v12);
  v36 = v6;
  v6 = 0LL;
  v25 = 0LL;
  CaptureByMoving<CAutoHandle<void *>>(&v22, (__int64 *)&v24);
  v27 = 0LL;
  v28 = 7;
  v29 = 0LL;
  v30[0] = v15;
  v36 = 0LL;
  v16 = v22;
  v22 = 0LL;
  v30[1] = v16;
  v31 = (int)v37;
  v32 = v17;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)v33,
    (const struct Windows::Internal::AsyncWindowOperation *)&v27);
  v33[32] = v14;
  v26[0] = 1;
  v26[1] = 128;
  v26[2] = 0;
  v19 = Windows::Internal::MakeStagedAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,Windows::Foundation::IUriRuntimeClass,Windows::System::ILauncherOptions,_lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_>(
          (int)v26,
          (int)a3,
          v18,
          a1,
          a2,
          (__int64)v30);
  lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_::__lambda_c0f628ebb7d6f4e3e6e4e8592bebb598_(v30);
  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)&v27);
  v37 = &v22;
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v22);
  CoTaskMemFree(0LL);
LABEL_17:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AssociationLaunch_ProtocolLaunch_Stop);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v23);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v24);
  CoTaskMemFree(v6);
  return v19;
}
