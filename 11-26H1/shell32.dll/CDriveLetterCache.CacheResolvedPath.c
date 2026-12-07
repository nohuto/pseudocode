/*
 * XREFs of ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 * Callees:
 *     ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z
 *     ?Create@?$CDPA_Base@VCPathLookupEntry@@V?$CTContainer_PolicyUnOwned@VCPathLookupEntry@@@@@@QEAAHH@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDriveLetterCache::CacheResolvedPath(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct CMountPoint *a4,
        unsigned int a5)
{
  HDPA *v9; // rbx
  HDPA v10; // rax
  int v11; // ebp
  int v12; // edi
  WCHAR *Ptr; // rsi
  wil::details *v14; // rcx
  int v15; // edi
  struct _DPA *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  CMountPoint **v19; // rax
  CPathLookupEntry *v20; // rax
  unsigned __int16 *v21; // rax
  CMountPoint **v22; // rdi
  int appended; // eax
  signed __int64 v25; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v26[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(v26, this + 105);
  if ( LODWORD(this[106].Ptr) != a5 )
  {
    goto LABEL_24;
  }
  v9 = (HDPA *)&this[104];
  v10 = *v9;
  if ( !*v9 || (v11 = *(_DWORD *)v10, v12 = 0, *(int *)v10 <= 0) )
  {
LABEL_7:
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::GetCachedVariantState(v14, &v25);
    v15 = 64;
    if ( HIDWORD(v25) )
    {
      v15 = HIDWORD(v25);
    }
    v16 = *v9;
    if ( *v9 )
    {
      v17 = *(_DWORD *)v16;
    }
    else
    {
      v17 = 0;
    }
    if ( v17 == v15 )
    {
      v19 = (CMountPoint **)DPA_DeletePtr(v16, 0);
      if ( v19 )
      {
        CPathLookupEntry::`scalar deleting destructor'(v19);
      }
    }
    if ( !*v9 && !CDPA_Base<CPathLookupEntry,CTContainer_PolicyUnOwned<CPathLookupEntry>>::Create(v9, v15) )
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
        299LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_25;
    }
    StringCchCopyW(v21, 0x104uLL, a2);
    appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr((__int64 *)v9, (__int64)v22);
    v18 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        302LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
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
    Ptr = (WCHAR *)DPA_GetPtr(*v9, v12);
    if ( !StrCmpIW(Ptr + 260, a3) )
    {
      if ( (unsigned int)PathIsEqualOrSubFolder((__int64)Ptr, (__int64)a2) )
      {
        break;
      }
    }
    if ( ++v12 >= v11 )
    {
      goto LABEL_7;
    }
  }
  v18 = StringCchCopyW(Ptr, 0x104uLL, a2);
LABEL_25:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v26);
  return v18;
}
