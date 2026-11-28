/*
 * XREFs of ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z @ 0x1804F7F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1804FBEE0 (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV-$shared_ptr@UViewInfoAuto@@.c)
 */

__int64 __fastcall ModalWindowExperienceManager::GetExistingExperienceForOwnerWindow(
        ModalWindowExperienceManager *this,
        unsigned int a2,
        struct EventRegistrationToken *a3)
{
  int ViewInfoByOwnerWindow; // eax
  unsigned int v7; // ebx
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 112, (__int64)&lpCriticalSection);
  ViewInfoByOwnerWindow = ModalWindowExperienceManager::_FindViewInfoByOwnerWindow((char *)this - 96, a2, &v9);
  v7 = ViewInfoByOwnerWindow;
  if ( ViewInfoByOwnerWindow >= 0 )
  {
    a3->value = *(__int64 *)(v9 + 32);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2C7,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByOwnerWindow);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  if ( *((_QWORD *)&v9 + 1) )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v9 + 1));
  return v7;
}
