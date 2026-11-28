/*
 * XREFs of ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180522890
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHCreateItemInKnownFolder @ 0x180046AE0 (SHCreateItemInKnownFolder.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     WPP_SF_Sd @ 0x180200E64 (WPP_SF_Sd.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052433C (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        enum LS_IMAGE_QUALIFIERS *a5,
        unsigned int *a6)
{
  HRESULT FullyQualifiedFilePath; // esi
  CLockScreenApplicationManagerBase *v9; // rcx
  __int64 v10; // rcx
  unsigned __int16 v11; // dx
  struct IPropertyStore *v13; // [rsp+40h] [rbp-39h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-31h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp-29h]
  __int128 v16; // [rsp+58h] [rbp-21h] BYREF
  int v17; // [rsp+68h] [rbp-11h]
  struct _tagpropertykey v18; // [rsp+6Ch] [rbp-Dh]

  v15 = a3;
  *a4 = 0LL;
  *(_DWORD *)a5 = 0;
  *a6 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a2,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             (void **)SecuritySet);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v17 = 15;
    v16 = PKEY_AppUserModel_PackageInstallPath;
    v18 = PKEY_AppUserModel_PackageFullName;
    v13 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
    FullyQualifiedFilePath = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64))(**(_QWORD **)SecuritySet + 80LL))(
                               *(_QWORD *)SecuritySet,
                               &v16,
                               2LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        goto LABEL_11;
      v11 = 26;
    }
    else
    {
      FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                 v9,
                                 a2,
                                 v15,
                                 v13,
                                 a4,
                                 a5,
                                 a6);
      if ( FullyQualifiedFilePath >= 0 )
        goto LABEL_11;
      v10 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) == 0 )
        goto LABEL_11;
      v11 = 25;
    }
    WPP_SF_Sd(*(_QWORD *)(v10 + 16), v11, (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids, a2);
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
    return (unsigned int)FullyQualifiedFilePath;
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
    WPP_SF_Sd(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x1Bu,
      (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
      a2);
  return (unsigned int)FullyQualifiedFilePath;
}
