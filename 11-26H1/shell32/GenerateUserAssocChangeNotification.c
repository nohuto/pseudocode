/*
 * XREFs of GenerateUserAssocChangeNotification @ 0x180268488
 * Callers:
 *     SetDefaultAssociation @ 0x180288310 (SetDefaultAssociation.c)
 *     SetDefaultAssociationForAssocHandler @ 0x18054B274 (SetDefaultAssociationForAssocHandler.c)
 *     TryToResetToRecommendedApp @ 0x1805C75DC (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180080430 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x18009ADE4 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x18014AE18 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@QEAA_NXZ @ 0x18054ABA0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61155835@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GenerateUserAssocChangeNotification(unsigned __int16 *a1)
{
  int v2; // ebx
  const struct _GUID *v3; // rcx
  IBindCtx *v4; // rbx
  CDummyUnknown *v5; // rax
  int v6; // eax
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v11[260]; // [rsp+48h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x103 )
  {
    return (unsigned int)-2147024774;
  }
  else
  {
    Buffer[3] = 42;
    v2 = StringCchCopyW(v11, 0x100uLL, a1);
    if ( v2 >= 0 )
    {
      pbc = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
      v2 = _CreateFileSysBindCtx(v3, 0LL, &pbc);
      if ( v2 >= 0 )
      {
        v4 = pbc;
        v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v5 && (ppidl = (LPITEMIDLIST)CDummyUnknown::CDummyUnknown(v5)) != 0LL )
        {
          v2 = ((__int64 (__fastcall *)(IBindCtx *, const wchar_t *, LPITEMIDLIST))v4->lpVtbl->RegisterObjectParam)(
                 v4,
                 L"NoValidateFilenameChars",
                 ppidl);
          SafeRelease<CDummyUnknown>((_DWORD **)&ppidl);
          if ( v2 >= 0 )
          {
            ppidl = 0LL;
            v2 = SHParseDisplayName(Buffer, pbc, &ppidl, 0, 0LL);
            if ( v2 >= 0 )
            {
              SHChangeNotify(0x8000000, 0, ppidl, 0LL);
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61155835>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61155835>::GetImpl'::`2'::impl) )
              {
                v6 = RtlPublishWnfStateData(WNF_SHEL_DEFAULT_ASSOC_CHANGED, 0LL, 0LL, 0, 0LL) | 0x10000000;
                if ( v6 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x132,
                    (int)"onecoreuap\\shell\\lib\\userchoiceutil\\lib\\userchoiceutil.cpp",
                    (const char *)(unsigned int)v6);
              }
              ILFree(ppidl);
            }
          }
        }
        else
        {
          v2 = -2147024882;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
    }
  }
  return (unsigned int)v2;
}
