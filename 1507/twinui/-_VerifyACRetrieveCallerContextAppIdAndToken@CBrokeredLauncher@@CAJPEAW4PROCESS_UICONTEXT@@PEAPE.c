/*
 * XREFs of ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x180024CB8
 * Callers:
 *     ?_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x180024A7C (-_LaunchUriAsync@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOpt.c)
 *     ?_LaunchFileAsync@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E8834 (-_LaunchFileAsync@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@S.c)
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801E8B14 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x18000DFE0 (-GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z.c)
 *     ?IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180024E3C (-IsProcessRestrictedAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180074D10 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x180074F18 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x18007BD8C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801D60C4 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBrokeredLauncher::_VerifyACRetrieveCallerContextAppIdAndToken(
        enum PROCESS_UICONTEXT *a1,
        unsigned __int16 **a2,
        void **a3)
{
  void *v5; // rbx
  int CallingProcessType; // edi
  unsigned __int16 **v7; // rdx
  bool *v8; // r8
  void **v9; // r9
  unsigned __int16 *v10; // rax
  void *v11; // rax
  unsigned int v13[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+28h] [rbp-8h]
  char v15; // [rsp+68h] [rbp+38h] BYREF
  CallerIdentity *v16; // [rsp+70h] [rbp+40h] BYREF
  void *v17; // [rsp+78h] [rbp+48h] BYREF

  v14 = -2LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  *(_QWORD *)v13 = 0LL;
  CallingProcessType = CallerIdentity::GetCallingProcessType(a1, (enum PROCESS_UICONTEXT *)a2);
  if ( CallingProcessType >= 0 )
  {
    CoTaskMemFree(0LL);
    CallingProcessType = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&v17, v7);
    if ( CallingProcessType < 0 )
      goto LABEL_12;
    v16 = 0LL;
    CallingProcessType = CallerIdentity::GetCallingProcessHandle(4096LL, 0LL, &v16);
    if ( CallingProcessType >= 0 )
    {
      CallingProcessType = CallerIdentity::IsProcessRestrictedAppContainer(v16, &v15, v8);
      if ( CallingProcessType >= 0 )
      {
        if ( v15 )
        {
          CallingProcessType = -2147024891;
          OriginateErrorWithResourceString(-2147024891, (HINSTANCE)&_ImageBase, 0x2CFEu);
        }
        if ( CallingProcessType >= 0 )
          CallingProcessType = CallerIdentity::GetImpersonationTokenFromProcess(v16, 0LL, (HANDLE *)v13, v9);
      }
    }
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v16);
    if ( CallingProcessType < 0 )
    {
LABEL_12:
      v5 = v17;
    }
    else
    {
      v10 = (unsigned __int16 *)v17;
      v5 = 0LL;
      v17 = 0LL;
      *a2 = v10;
      v11 = *(void **)v13;
      *(_QWORD *)v13 = 0LL;
      *a3 = v11;
    }
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v13);
  CoTaskMemFree(v5);
  return (unsigned int)CallingProcessType;
}
