/*
 * XREFs of ?RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z @ 0x1805A76FC
 * Callers:
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1800D65F0 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1805A7954 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013C904 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18013CA68 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x1805A6EE4 (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805A8C40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall CDriveLetterCache::RemovePathLookupEntriesUnder(CDriveLetterCache *this, const unsigned __int16 *a2)
{
  unsigned int *v4; // rbx
  unsigned int v5; // ebx
  PVOID Ptr; // rax
  CMountPoint **v7; // rax
  RTL_SRWLOCK *v8[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(v8, (RTL_SRWLOCK *)this + 105);
  ++*((_DWORD *)this + 212);
  v4 = (unsigned int *)*((_QWORD *)this + 104);
  if ( v4 )
  {
    v5 = *v4;
    while ( (--v5 & 0x80000000) == 0 )
    {
      Ptr = DPA_GetPtr(*((HDPA *)this + 104), v5);
      if ( (unsigned int)PathIsEqualOrSubFolder(a2, Ptr) )
      {
        v7 = (CMountPoint **)DPA_DeletePtr(*((HDPA *)this + 104), v5);
        if ( v7 )
          CPathLookupEntry::`scalar deleting destructor'(v7);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v8);
}
