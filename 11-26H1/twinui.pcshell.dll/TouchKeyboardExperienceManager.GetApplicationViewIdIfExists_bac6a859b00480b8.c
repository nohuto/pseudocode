/*
 * XREFs of ?GetApplicationViewIdIfExists@TouchKeyboardExperienceManager@@AEAA_NIAEAI@Z
 * Callers:
 *     ?GetApplicationViewIdIfExists@TouchKeyboardExperienceManager@@UEAAJIIPEAIPEAE@Z
 *     _lambda_939ede04181d4efeb923265fe3cfcbad_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 * Callees:
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?find@?$_Hash@V?$_Uset_traits@IV?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@2@AEBI@Z
 *     ?IsValid@KBViewInfo@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

char __fastcall TouchKeyboardExperienceManager::GetApplicationViewIdIfExists(
        RTL_SRWLOCK *this,
        int a2,
        unsigned int *a3)
{
  KBViewInfo **Ptr; // rdi
  KBViewInfo **v7; // rbp
  KBViewInfo *v8; // rbx
  std::_Ref_count_base *v10[2]; // [rsp+20h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  *a3 = -1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, this + 52);
  Ptr = (KBViewInfo **)this[53].Ptr;
  v7 = (KBViewInfo **)this[54].Ptr;
  *(_OWORD *)v10 = 0LL;
  v12 = a2;
  while ( Ptr != v7 )
  {
    if ( KBViewInfo::IsValid(*Ptr) )
    {
      v8 = *Ptr;
      if ( *std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::find(
              (_QWORD *)*Ptr + 5,
              &v13,
              (const unsigned __int8 *)&v12) != *((_QWORD *)v8 + 6) )
      {
        break;
      }
    }
    Ptr += 2;
  }
  if ( Ptr == this[54].Ptr )
  {
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return 0;
  }
  else
  {
    std::shared_ptr<FlyoutView>::operator=(v10, Ptr);
    *a3 = *((_DWORD *)v10[0] + 26);
    if ( v10[1] )
    {
      std::_Ref_count_base::_Decref(v10[1]);
    }
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return 1;
  }
}
