/*
 * XREFs of ?StopPriorityBoostOnImmersiveShellThread@ProcessPriorityClassBoostWithTimeout@@QEAAXJ@Z @ 0x18005E6E8
 * Callers:
 *     ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x180048FD0 (-OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z @ 0x180069B40 (-OnMessage@CStartExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180069D50 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?CloseThreadpoolWait@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x18005E7B8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-CloseThreadpoolWait@@YAX.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?_Delete@?$unique_ptr@VProcessPriorityClassBoost@@U?$default_delete@VProcessPriorityClassBoost@@@wistd@@@wistd@@AEAAXXZ @ 0x1800B7E0C (-_Delete@-$unique_ptr@VProcessPriorityClassBoost@@U-$default_delete@VProcessPriorityClassBoost@@.c)
 */

void __fastcall ProcessPriorityClassBoostWithTimeout::StopPriorityBoostOnImmersiveShellThread(
        RTL_SRWLOCK *this,
        unsigned int a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(this + 2, &SRWLock);
  BYTE4(this[3].Ptr) = 1;
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>::reset(
    &this[1],
    0LL);
  if ( this->Ptr )
  {
    wil::ActivityBase<1,35184372088832,5>::Stop((char *)this->Ptr + 8, a2);
    if ( this->Ptr )
    {
      wistd::unique_ptr<ProcessPriorityClassBoost,wistd::default_delete<ProcessPriorityClassBoost>>::_Delete(this);
      this->Ptr = 0LL;
    }
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
