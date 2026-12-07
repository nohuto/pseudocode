/*
 * XREFs of ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0@Z
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCMountPoint@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DPA_GetPtr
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
  PVOID Ptr; // rbp
  RTL_SRWLOCK *v16; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v17; // [rsp+70h] [rbp+18h]
  CMountPoint *v18; // [rsp+78h] [rbp+20h] BYREF

  v18 = a4;
  v17 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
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
        {
          break;
        }
        Ptr = DPA_GetPtr(*((HDPA *)this + 104), v12);
        if ( (unsigned int)PathIsEqualOrSubFolder((__int64)Ptr + 520, (__int64)a2)
          && (unsigned int)PathIsEqualOrSubFolder((__int64)a2, (__int64)Ptr) )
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
