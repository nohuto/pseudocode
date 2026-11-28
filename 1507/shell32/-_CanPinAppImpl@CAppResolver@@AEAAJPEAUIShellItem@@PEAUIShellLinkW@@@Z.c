/*
 * XREFs of ?_CanPinAppImpl@CAppResolver@@AEAAJPEAUIShellItem@@PEAUIShellLinkW@@@Z @ 0x1805981AC
 * Callers:
 *     ?CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z @ 0x180596EC0 (-CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?CanPinAppShortcut@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180597110 (-CanPinAppShortcut@CAppResolver@@UEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OPTIONS@@@Z @ 0x180012940 (-FindMatchingShortcut@CCacheInstance@@QEBAPEBVCCacheShortcut@@PEBG000W4FIND_MATCHING_SHORTCUT_OP.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z @ 0x18009E160 (-InitTargetInfoFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@_N@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCCacheInstance@@V?$CTSmartPtr_PolicyComplete@V?$CTContainer_PolicyRelease@VCCacheInstance@@@@@@@@QEAAXXZ @ 0x1800A5FA0 (-Release@-$CTSmartObj@PEAVCCacheInstance@@V-$CTSmartPtr_PolicyComplete@V-$CTContainer_PolicyRele.c)
 *     ??1SHORTCUT_DATA@@QEAA@XZ @ 0x1800AD50C (--1SHORTCUT_DATA@@QEAA@XZ.c)
 *     ??0SHORTCUT_DATA@@QEAA@XZ @ 0x1800AD6AC (--0SHORTCUT_DATA@@QEAA@XZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CanPinAppPath@CAppResolver@@AEAAJPEBG_N@Z @ 0x18059831C (-_CanPinAppPath@CAppResolver@@AEAAJPEBG_N@Z.c)
 */

__int64 __fastcall CAppResolver::_CanPinAppImpl(
        CAppResolverCacheManager **this,
        struct IShellItem *a2,
        struct IShellLinkW *a3)
{
  IUnknown *v4; // rdx
  struct IShellLinkW *v5; // r10
  int inited; // eax
  int CanPinAppPath; // ebx
  CCacheInstance *CacheInstance; // rax
  char *MatchingShortcut; // rax
  char HasLength; // al
  CCacheInstance *v12; // [rsp+30h] [rbp-D0h] BYREF
  const WCHAR *v13[9]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+88h] [rbp-78h]
  BOOL v15[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v16; // [rsp+B8h] [rbp-48h]
  const WCHAR *v17; // [rsp+D0h] [rbp-30h]
  char v18; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  SHORTCUT_DATA::SHORTCUT_DATA((SHORTCUT_DATA *)v13);
  inited = CAppResolverLinkParse::InitTargetInfoFromLink((CAppResolverLinkParse *)v13, v5, v4, 0);
  CanPinAppPath = inited;
  if ( inited >= 0 )
  {
    CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[13]);
    v12 = CacheInstance;
    if ( !CacheInstance )
    {
      CanPinAppPath = -2147024882;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x546,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)0x8007000ELL);
LABEL_13:
      CTSmartObj<CCacheInstance *,CTSmartPtr_PolicyComplete<CTContainer_PolicyRelease<CCacheInstance>>>::Release(&v12);
      goto LABEL_14;
    }
    MatchingShortcut = CCacheInstance::FindMatchingShortcut(CacheInstance, v14, v17, v13[0], *(void **)v15, 1);
    if ( MatchingShortcut )
    {
      if ( (MatchingShortcut[76] & 0x10) == 0 )
      {
        CanPinAppPath = -2147217657;
        goto LABEL_13;
      }
    }
    else if ( (v18 & 1) == 0
           || (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this[13] + 3) + 32LL))(
                *((_QWORD *)this[13] + 3),
                v14)
           || (v18 & 6) != 0 )
    {
      HasLength = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)v15);
      CanPinAppPath = CAppResolver::_CanPinAppPath((CAppResolver *)this, v16, HasLength);
      if ( CanPinAppPath < 0 )
        goto LABEL_13;
    }
    CanPinAppPath = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x543,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)inited);
LABEL_14:
  SHORTCUT_DATA::~SHORTCUT_DATA((SHORTCUT_DATA *)v13);
  return (unsigned int)CanPinAppPath;
}
