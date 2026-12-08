/*
 * XREFs of ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 * Callers:
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 *     ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 *     WPP_SF_Sd
 *     WPP_SF_SSd
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        WCHAR *a2,
        unsigned __int16 *a3,
        struct IPropertyStore *a4,
        unsigned __int16 **a5,
        enum LS_IMAGE_QUALIFIERS *a6,
        unsigned int *a7)
{
  int MRTFilePath; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  wchar_t *v12; // rdi
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  USHORT v14; // dx
  WCHAR *v15; // r9
  unsigned int *v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v20; // [rsp+30h] [rbp-D0h] BYREF
  struct IPropertyStore *v21; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+60h] [rbp-A0h]
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  v21 = a4;
  *a5 = 0LL;
  *(_DWORD *)a6 = 0;
  *a7 = 100;
  if ( a4 )
  {
    ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
  }
  v20 = 0LL;
  v23 = PKEY_AppUserModel_PackageFullName;
  v24 = 21;
  MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>((__int64 *)&v21, &v23, &v20);
  if ( MRTFilePath >= 0 )
  {
    MRTFilePath = GetMRTFilePath(v20, a3, a5, a6, (struct IResourceCandidate *)a7);
    if ( MRTFilePath < 0 )
    {
      MRTFilePath = GetFilePathNoMRTProtocol(a3, (char *)pszPath);
      if ( MRTFilePath < 0 )
      {
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
        {
          goto LABEL_21;
        }
        v14 = 30;
        v15 = pszPath;
        goto LABEL_20;
      }
      if ( PathIsRelativeW(pszPath) )
      {
        pv = 0LL;
        v23 = PKEY_AppUserModel_PackageInstallPath;
        v24 = 15;
        MRTFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (__int64 *)&v21,
                        &v23,
                        (unsigned __int16 **)&pv);
        if ( MRTFilePath >= 0 )
        {
          v12 = (wchar_t *)pv;
          MRTFilePath = CombinePaths((const unsigned __int16 *)pv, pszPath, a5);
          if ( MRTFilePath < 0
            && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
          {
            v19 = MRTFilePath;
            WPP_SF_SSd(
              WPP_GLOBAL_Control->Logger,
              0x1Cu,
              &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
              v12,
              pszPath,
              v19);
          }
          CoTaskMemFree_0(v12);
          goto LABEL_21;
        }
        v13 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
        {
          v14 = 29;
          v15 = a2;
LABEL_20:
          LODWORD(v17) = MRTFilePath;
          WPP_SF_Sd(v13->Logger, v14, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, v15, v17);
        }
      }
      else
      {
        MRTFilePath = _AllocString<CTCoAllocPolicy>(v11, v10, pszPath, (HSTRING_HEADER *)a5);
      }
    }
LABEL_21:
    CoTaskMemFree_0(v20);
    goto LABEL_25;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
  {
    v18 = MRTFilePath;
    WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x1Fu, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, a2, v18);
  }
LABEL_25:
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v21);
  return (unsigned int)MRTFilePath;
}
