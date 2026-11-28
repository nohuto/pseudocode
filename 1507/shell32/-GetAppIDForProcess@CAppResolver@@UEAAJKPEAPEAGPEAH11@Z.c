/*
 * XREFs of ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800D8800
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x180012720 (-GetAppIDForShortcut@CAppResolver@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CheckExeExclusion@CAppResolverExclusionFilter@@UEAA?AW4ExeExclusionType@IAppResolverExclusionFilter@@PEBG_N@Z @ 0x180078280 (-CheckExeExclusion@CAppResolverExclusionFilter@@UEAA-AW4ExeExclusionType@IAppResolverExclusionFi.c)
 *     SHExePathFromPid @ 0x1800B5BA0 (SHExePathFromPid.c)
 *     PathGetLongPathName @ 0x1800BA964 (PathGetLongPathName.c)
 *     ?_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z @ 0x1800D70E0 (-_GetBestAppIDForProcess@CAppResolver@@AEAAJKPEBGPEAPEAG@Z.c)
 *     ?_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z @ 0x1800D73D0 (-_GetShortcutPathOrAppIDFromPid@CAppResolver@@AEAAJKPEAGIPEAH1@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800D7860 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     SHSimpleItemFromAttributes @ 0x1800EE200 (SHSimpleItemFromAttributes.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18012B58C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetAppIDForProcess(CAppResolver *this, DWORD a2, char **a3, int *a4, int *a5, int *a6)
{
  DWORD v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // rcx
  int ShortcutPathOrAppIDFromPid; // ebx
  unsigned __int64 v14; // r9
  __int64 (__fastcall *v15)(__int64, const WCHAR *, char); // rdi
  int v16; // eax
  int AppID; // eax
  __int64 SecuritySet; // [rsp+20h] [rbp-E0h]
  BOOL v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  void *v21[10]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v23[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v21, "AppResolver_GetAppIDForProcess");
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  ShortcutPathOrAppIDFromPid = CAppResolver::_GetShortcutPathOrAppIDFromPid(
                                 (CAppResolver *)((char *)this - 8),
                                 a2,
                                 v23,
                                 v10,
                                 v20,
                                 a4);
  if ( ShortcutPathOrAppIDFromPid < 0 )
    goto LABEL_35;
  if ( v20[0] )
  {
    if ( a5 )
      *a5 = 1;
    v14 = -1LL;
    do
      ++v14;
    while ( v23[v14] );
    ShortcutPathOrAppIDFromPid = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v23, v14, SecuritySet, a3);
  }
  else
  {
    *(_QWORD *)v20 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v20);
    ShortcutPathOrAppIDFromPid = SHSimpleItemFromAttributes(v23);
    if ( ShortcutPathOrAppIDFromPid >= 0 )
    {
      ShortcutPathOrAppIDFromPid = CAppResolver::GetAppIDForShortcut(
                                     this,
                                     *(struct IShellItem **)v20,
                                     (unsigned __int16 **)a3);
      if ( a6 )
        *a6 = ShortcutPathOrAppIDFromPid >= 0;
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)v20);
  }
  if ( ShortcutPathOrAppIDFromPid < 0 )
  {
LABEL_35:
    if ( ShortcutPathOrAppIDFromPid != -2147024891 )
    {
      ShortcutPathOrAppIDFromPid = SHExePathFromPid(a2, (char *)pszPath, 0x104u);
      if ( ShortcutPathOrAppIDFromPid >= 0 )
      {
        if ( !PathIsNetworkPathW(pszPath) )
          PathGetLongPathName(pszPath, pszPath, 0x104u);
        ShortcutPathOrAppIDFromPid = CAppResolver::_GetBestAppIDForProcess(
                                       (CAppResolverCacheManager **)this - 1,
                                       a2,
                                       pszPath,
                                       a3);
        if ( ShortcutPathOrAppIDFromPid < 0 )
        {
          v15 = *(__int64 (__fastcall **)(__int64, const WCHAR *, char))(**(_QWORD **)(*((_QWORD *)this + 12) + 24LL)
                                                                       + 24LL);
          if ( v15 == CAppResolverExclusionFilter::CheckExeExclusion )
            v16 = CAppResolverExclusionFilter::CheckExeExclusion(*(_QWORD *)(*((_QWORD *)this + 12) + 24LL), pszPath, 0);
          else
            v16 = v15(*(_QWORD *)(*((_QWORD *)this + 12) + 24LL), pszPath, 0);
          if ( v16 == 1 )
          {
            ShortcutPathOrAppIDFromPid = CAppResolver::GetBestShortcutAndAppIDForAppPath(
                                           (CAppResolverCacheManager **)this,
                                           pszPath,
                                           0LL,
                                           (unsigned __int16 **)a3);
            if ( ShortcutPathOrAppIDFromPid < 0 )
            {
              AppID = GenerateAppID(pszPath, 0LL, 0LL, (unsigned __int16 **)a3);
              ShortcutPathOrAppIDFromPid = AppID;
              if ( AppID < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x489,
                  (unsigned int)"shell\\shell32\\appresolver.cpp",
                  (const char *)(unsigned int)AppID,
                  SecuritySet);
            }
          }
          else
          {
            ShortcutPathOrAppIDFromPid = -2147217657;
          }
        }
      }
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v21);
  return (unsigned int)ShortcutPathOrAppIDFromPid;
}
