/*
 * XREFs of ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDriveLetterCache::RemovePathLookupEntry(CDriveLetterCache *this, struct CMountPoint *a2)
{
  unsigned int *v4; // rbx
  unsigned int v5; // ebx
  CMountPoint **Ptr; // r14
  RTL_SRWLOCK *v7; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK *v8; // [rsp+28h] [rbp-18h] BYREF
  char v9; // [rsp+30h] [rbp-10h]

  if ( a2 )
  {
    v9 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
    {
      wil::AcquireSRWLockExclusive(&v7, (RTL_SRWLOCK *)this + 105);
      if ( v9 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          &v8,
          v7);
      }
      else
      {
        v8 = v7;
        v9 = 1;
      }
      v7 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v7);
    }
    v4 = (unsigned int *)*((_QWORD *)this + 104);
    if ( v4 )
    {
      v5 = *v4;
      while ( (--v5 & 0x80000000) == 0 )
      {
        Ptr = (CMountPoint **)DPA_GetPtr(*((HDPA *)this + 104), v5);
        if ( Ptr[130] == a2 )
        {
          DPA_DeletePtr(*((HDPA *)this + 104), v5);
          CPathLookupEntry::`scalar deleting destructor'(Ptr);
        }
      }
    }
    if ( v9 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v8);
    }
  }
}
