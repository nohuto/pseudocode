/*
 * XREFs of ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z @ 0x1805A6FCC
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013C904 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18013CA68 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z @ 0x1805A6E10 (--0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x1805A6EE4 (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 *     ?Create@?$CDPA_Base@VCPathLookupEntry@@V?$CTContainer_PolicyUnOwned@VCPathLookupEntry@@@@@@QEAAHH@Z @ 0x1805A71AC (-Create@-$CDPA_Base@VCPathLookupEntry@@V-$CTContainer_PolicyUnOwned@VCPathLookupEntry@@@@@@QEAAH.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805A7224 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@AEAA-AT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805A8C40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDriveLetterCache::CacheResolvedPath(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct CMountPoint *a4,
        unsigned int a5)
{
  __int64 *v9; // rbx
  int *v10; // rax
  int v11; // ebp
  int v12; // edi
  WCHAR *Ptr; // rsi
  __int64 v14; // rcx
  unsigned int v15; // edi
  struct _DPA *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  CMountPoint **v19; // rax
  CPathLookupEntry *v20; // rax
  unsigned __int16 *v21; // rax
  CMountPoint **v22; // rdi
  int appended; // eax
  _BYTE v25[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v26; // [rsp+24h] [rbp-44h]
  RTL_SRWLOCK *v27[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(v27, this + 105);
  if ( LODWORD(this[106].Ptr) != a5 )
    goto LABEL_24;
  v9 = (__int64 *)&this[104];
  v10 = (int *)*v9;
  if ( !*v9 || (v11 = *v10, v12 = 0, *v10 <= 0) )
  {
LABEL_7:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::GetCachedVariantState(v14, v25);
    v15 = 64;
    if ( v26 )
      v15 = v26;
    v16 = (struct _DPA *)*v9;
    if ( *v9 )
      v17 = *(_DWORD *)v16;
    else
      v17 = 0;
    if ( v17 == v15 )
    {
      v19 = (CMountPoint **)DPA_DeletePtr(v16, 0);
      if ( v19 )
        CPathLookupEntry::`scalar deleting destructor'(v19);
    }
    if ( !*v9 && !(unsigned int)CDPA_Base<CPathLookupEntry,CTContainer_PolicyUnOwned<CPathLookupEntry>>::Create(v9, v15) )
    {
      v18 = -2147024882;
      goto LABEL_25;
    }
    v20 = (CPathLookupEntry *)operator new(0x420uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v20
      || (v21 = (unsigned __int16 *)CPathLookupEntry::CPathLookupEntry(v20, a2, a3, a4),
          (v22 = (CMountPoint **)v21) == 0LL) )
    {
      v18 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_25;
    }
    StringCchCopyW(v21, 0x104uLL, a2);
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(v9, (__int64)v22);
    v18 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12E,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
        (const char *)(unsigned int)appended);
      CPathLookupEntry::`scalar deleting destructor'(v22);
      goto LABEL_25;
    }
LABEL_24:
    v18 = 0;
    goto LABEL_25;
  }
  while ( 1 )
  {
    Ptr = (WCHAR *)DPA_GetPtr((HDPA)*v9, v12);
    if ( !StrCmpIW(Ptr + 260, a3) )
    {
      if ( (unsigned int)PathIsEqualOrSubFolder(Ptr, a2) )
        break;
    }
    if ( ++v12 >= v11 )
      goto LABEL_7;
  }
  v18 = StringCchCopyW(Ptr, 0x104uLL, a2);
LABEL_25:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v27);
  return v18;
}
