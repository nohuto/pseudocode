/*
 * XREFs of GenerateUserAssocChangeNotification @ 0x1803752E0
 * Callers:
 *     SetDefaultAssociation @ 0x180375484 (SetDefaultAssociation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18005CBE4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180287150 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x1803726C0 (BindCtx_AddObjectParam_1.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@QEAA_NXZ @ 0x180374CB4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall GenerateUserAssocChangeNotification(char *a1)
{
  int v2; // ebx
  const struct _GUID *v3; // rcx
  __int64 v4; // rdx
  CDummyUnknown *v5; // r8
  NTSTATUS v6; // eax
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v11[260]; // [rsp+48h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 <= 0x103 )
  {
    Buffer[3] = 42;
    v2 = StringCchCopyW((char *)v11, 256LL, a1);
    if ( v2 >= 0 )
    {
      pbc = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
      v2 = _CreateFileSysBindCtx(v3, 0LL, &pbc);
      if ( v2 >= 0 )
      {
        v2 = BindCtx_AddObjectParam_1((__int64)pbc, v4, v5);
        if ( v2 >= 0 )
        {
          ppidl = 0LL;
          v2 = SHParseDisplayName(Buffer, pbc, &ppidl, 0, 0LL);
          if ( v2 >= 0 )
          {
            SHChangeNotify(0x8000000, 0, ppidl, 0LL);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61155835>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61155835>::GetImpl'::`2'::impl) )
            {
              v6 = RtlPublishWnfStateData(WNF_SHEL_DEFAULT_ASSOC_CHANGED, 0LL, 0LL, 0, 0LL) | 0x10000000;
              if ( v6 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x59,
                  (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
                  (const char *)(unsigned int)v6);
            }
            ILFree(ppidl);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pbc);
    }
  }
  else
  {
    return (unsigned int)-2147024774;
  }
  return (unsigned int)v2;
}
