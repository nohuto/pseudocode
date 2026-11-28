/*
 * XREFs of ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1805515A8
 * Callers:
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18054F7C0 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 *     ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18054FB10 (-GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUA.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     WPP_SF_SSd @ 0x180552EFC (WPP_SF_SSd.c)
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z @ 0x1805531A0 (-CombinePaths@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18055345C (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180553504 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPropertyStore *a4,
        unsigned __int16 **a5,
        enum LS_IMAGE_QUALIFIERS *a6,
        unsigned int *a7)
{
  int MRTFilePath; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // rdi
  _QWORD *v14; // rcx
  USHORT v15; // dx
  const wchar_t *v16; // r9
  unsigned __int64 v17; // r9
  unsigned int *v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  struct _tagpropertykey v22; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  *a5 = 0LL;
  *(_DWORD *)a6 = 0;
  *a7 = 100;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v20, a4);
  v22.pid = 21;
  v22.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v20,
                  (__int128 *)&v22,
                  (LARGE_INTEGER *)&v21);
  if ( MRTFilePath >= 0 )
  {
    MRTFilePath = GetMRTFilePath(v21, a3, a5, a6, a7);
    if ( MRTFilePath < 0 )
    {
      MRTFilePath = GetFilePathNoMRTProtocol(a3, (unsigned __int16 *)pszPath, v10);
      if ( MRTFilePath < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_21;
        v15 = 30;
        v16 = (const wchar_t *)pszPath;
        goto LABEL_20;
      }
      if ( !PathIsRelativeW(pszPath) )
      {
        v17 = -1LL;
        do
          ++v17;
        while ( pszPath[v17] );
        MRTFilePath = _AllocStringWorker<CTCoAllocPolicy>(
                        v12,
                        v11,
                        (const unsigned __int16 *)pszPath,
                        v17,
                        (__int64)v19,
                        a5);
        goto LABEL_21;
      }
      v22 = PKEY_AppUserModel_PackageInstallPath;
      MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v20,
                      (__int128 *)&v22,
                      (LARGE_INTEGER *)pv);
      if ( MRTFilePath >= 0 )
      {
        v13 = pv[0];
        MRTFilePath = CombinePaths((const unsigned __int16 *)pv[0], (const unsigned __int16 *)pszPath, a5);
        if ( MRTFilePath < 0
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_SSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)pszPath, MRTFilePath);
        }
        CoTaskMemFree_0(v13);
        goto LABEL_21;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v15 = 29;
        v16 = a2;
LABEL_20:
        LODWORD(v19) = MRTFilePath;
        WPP_SF_Sd(v14[2], v15, &WPP_bae17acb7b85d48d907430d9616e108d_Traceguids, v16, v19);
      }
    }
LABEL_21:
    CoTaskMemFree_0(v21);
    goto LABEL_25;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
      a2,
      MRTFilePath);
LABEL_25:
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v20);
  return (unsigned int)MRTFilePath;
}
