/*
 * XREFs of ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0@Z @ 0x1805A7818
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801AF968 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1801B01A0 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18023A2B4 (--1-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCMountPoint@@@Z @ 0x1805A6EB0 (--4-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCMountPoint@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805A8C40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CDriveLetterCache::TryLookupCachedMountPointShared(
        CDriveLetterCache *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        CMountPoint *a4,
        struct CMountPoint **a5)
{
  struct CMountPoint **v8; // r14
  CMountPoint *v9; // rdi
  int *v10; // rsi
  int v11; // esi
  int v12; // ebx
  unsigned __int16 *v13; // r14
  char *Ptr; // rbp
  RTL_SRWLOCK *v16; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v17; // [rsp+70h] [rbp+18h]
  CMountPoint *v18; // [rsp+78h] [rbp+20h] BYREF

  v18 = a4;
  v17 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  v8 = a5;
  v9 = 0LL;
  *a3 = 0;
  v18 = 0LL;
  *v8 = 0LL;
  wil::AcquireSRWLockShared(&v16, (RTL_SRWLOCK *)this + 105);
  v10 = (int *)*((_QWORD *)this + 104);
  if ( v10 )
  {
    v11 = *v10;
    v12 = 0;
    if ( v11 > 0 )
    {
      v13 = v17;
      do
      {
        if ( v9 )
          break;
        Ptr = (char *)DPA_GetPtr(*((HDPA *)this + 104), v12);
        if ( (unsigned int)PathIsEqualOrSubFolder(Ptr + 520, a2) && (unsigned int)PathIsEqualOrSubFolder(a2, Ptr) )
        {
          wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::operator=(
            &v18,
            *((volatile signed __int32 **)Ptr + 130));
          StringCchCopyW(v13, 0x104uLL, (unsigned __int16 *)Ptr + 260);
          v9 = v18;
        }
        ++v12;
      }
      while ( v12 < v11 );
      v8 = a5;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
  v18 = 0LL;
  *v8 = v9;
  wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v18);
  return 0LL;
}
