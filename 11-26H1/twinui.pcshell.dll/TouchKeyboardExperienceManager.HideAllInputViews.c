/*
 * XREFs of ?HideAllInputViews@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     _lambda_2f931dcef3c075f3fb52ee5cb82c048c_::operator()
 * Callees:
 *     ??$_Assign_counted_range@PEAV?$shared_ptr@UKBViewInfo@@@std@@@?$vector@V?$shared_ptr@UKBViewInfo@@@std@@V?$allocator@V?$shared_ptr@UKBViewInfo@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@UKBViewInfo@@@1@_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UGameMruItem@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UGameMruItem@@@std@@@0@@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchKeyboardExperienceManager::HideAllInputViews(RTL_SRWLOCK *this)
{
  __int64 v2; // rdi
  RTL_SRWLOCK *v3; // rbx
  __int64 i; // rbx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v2 = 0LL;
  v6 = 0LL;
  v3 = this + 52;
  AcquireSRWLockShared(this + 52);
  if ( &v5 != (__int128 *)&this[53] )
  {
    std::vector<std::shared_ptr<KBViewInfo>>::_Assign_counted_range<std::shared_ptr<KBViewInfo> *>(
      (__int64 *)&v5,
      (_QWORD *)this[53].Ptr,
      ((char *)this[54].Ptr - (char *)this[53].Ptr) >> 4);
    v2 = v6;
  }
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  for ( i = v5; i != *((_QWORD *)&v5 + 1); i += 16LL )
  {
    if ( !std::_Atomic_storage<bool,1>::load(*(_QWORD *)i + 34LL) )
    {
      TouchKeyboardExperienceManager::HideInputView(
        (TouchKeyboardExperienceManager *)this,
        *(_DWORD *)(*(_QWORD *)i + 104LL),
        1);
    }
  }
  if ( (_QWORD)v5 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<GameMruItem>>>(v5, *((__int64 *)&v5 + 1));
    std::_Deallocate<16>((void *)v5, (struct std::nothrow_t *)((v2 - v5) & 0xFFFFFFFFFFFFFFF0uLL));
  }
}
