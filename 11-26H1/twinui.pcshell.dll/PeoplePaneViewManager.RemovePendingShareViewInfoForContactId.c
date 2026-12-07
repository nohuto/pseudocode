/*
 * XREFs of ?RemovePendingShareViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 * Callers:
 *     ?LaunchPeopleShare@PeoplePaneViewManager@@UEAAJPEBGPEAUIInspectable@@@Z
 *     wil::details::ScopeExitFn__lambda_d52e6cb0473107659bfee17c1ebaafe9___::_ScopeExitFn__lambda_d52e6cb0473107659bfee17c1ebaafe9___
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     ?erase@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@std@@@std@@@2@@Z
 */

void __fastcall PeoplePaneViewManager::RemovePendingShareViewInfoForContactId(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  __int64 Ptr; // rbx
  PVOID v5; // rbp
  __int64 v6; // rcx
  int v7; // eax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v8, this + 16);
  Ptr = (__int64)this[17].Ptr;
  v5 = this[18].Ptr;
  while ( (PVOID)Ptr != v5 )
  {
    v6 = *(_QWORD *)Ptr;
    if ( *(_DWORD *)(*(_QWORD *)Ptr + 60LL) == 1 && !*(_QWORD *)(v6 + 48) )
    {
      LOBYTE(v7) = std::wstring::compare(v6, (__int64)a2);
      if ( !v7 )
      {
        break;
      }
    }
    Ptr += 16LL;
  }
  if ( (PVOID)Ptr != this[18].Ptr )
  {
    std::vector<std::shared_ptr<PeoplePaneViewInfo>>::erase((__int64)&this[17], &v9, Ptr);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
}
