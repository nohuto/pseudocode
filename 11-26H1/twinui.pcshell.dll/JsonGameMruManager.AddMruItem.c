/*
 * XREFs of ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 * Callers:
 *     ?AddGameToMruList@BroadcastDVRComponent@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UPeoplePaneViewInfo@@@std@@@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UPeoplePaneViewInfo@@@1@QEAV21@AEBV21@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?SerializeToJsonFile@JsonGameMruManager@@AEBAXUwrite_lock_required@wil@@@Z
 *     ?SortNewestToOldest@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 *     ?TrimItemsToMaxSize@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall JsonGameMruManager::AddMruItem(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  __int64 *v4; // rbx
  __int64 *v5; // r15
  __int64 v6; // rax
  __int64 v7; // r9
  const wchar_t *v8; // rcx
  const wchar_t *v9; // r8
  __int64 v10; // rax
  __int64 v11; // r9
  const wchar_t *v12; // rcx
  const wchar_t *v13; // r8
  __int64 *v14; // r13
  __int64 *i; // r14
  std::_Ref_count_base *v16; // rcx
  _QWORD *v17; // rcx
  char v18; // dl
  __int64 v19; // r8
  __int64 v20; // r9
  char v21; // dl
  const char *v22; // r9
  std::_Ref_count_base *v23; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v25; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v26; // [rsp+58h] [rbp+10h]

  v26 = a2;
  v2 = a2;
  wil::AcquireSRWLockExclusive(&v25, (RTL_SRWLOCK *)(a1 + 48));
  v4 = *(__int64 **)(a1 + 56);
  v5 = v4 + 2;
  while ( v4 != *(__int64 **)(a1 + 64) )
  {
    v6 = *v2;
    v7 = *(_QWORD *)(*v2 + 56LL);
    if ( v7 )
    {
      v8 = (const wchar_t *)(*v4 + 40);
      v9 = (const wchar_t *)(v6 + 40);
      if ( *(_QWORD *)(v6 + 64) > 7uLL )
      {
        v9 = *(const wchar_t **)v9;
      }
      if ( *(_QWORD *)(*v4 + 64) > 7uLL )
      {
        v8 = *(const wchar_t **)v8;
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, *(_QWORD *)(*v4 + 56), v9, v7) )
      {
        goto LABEL_15;
      }
    }
    v10 = *v2;
    v11 = *(_QWORD *)(*v2 + 88LL);
    if ( !v11 )
    {
      goto LABEL_20;
    }
    v12 = (const wchar_t *)(*v4 + 72);
    v13 = (const wchar_t *)(v10 + 72);
    if ( *(_QWORD *)(v10 + 96) > 7uLL )
    {
      v13 = *(const wchar_t **)v13;
    }
    if ( *(_QWORD *)(*v4 + 96) > 7uLL )
    {
      v12 = *(const wchar_t **)v12;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v12, *(_QWORD *)(*v4 + 88), v13, v11) )
    {
LABEL_15:
      v14 = *(__int64 **)(a1 + 64);
      for ( i = v5; i != v14; i += 2 )
      {
        std::shared_ptr<KBViewInfo>::operator=((__int64 *)((char *)i + (char *)v4 - (char *)v5), i);
      }
      v16 = *(std::_Ref_count_base **)(*(_QWORD *)(a1 + 64) - 8LL);
      if ( v16 )
      {
        std::_Ref_count_base::_Decref(v16);
      }
      *(_QWORD *)(a1 + 64) -= 16LL;
    }
    else
    {
LABEL_20:
      v4 += 2;
      v5 += 2;
    }
  }
  try
  {
    v17 = *(_QWORD **)(a1 + 64);
    if ( v17 == *(_QWORD **)(a1 + 72) )
    {
      std::vector<std::shared_ptr<PeoplePaneViewInfo>>::_Emplace_reallocate<std::shared_ptr<PeoplePaneViewInfo> const &>(
        (char **)(a1 + 56),
        *(char **)(a1 + 64),
        v2);
    }
    else
    {
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v17, v2);
      *(_QWORD *)(a1 + 64) += 16LL;
    }
    JsonGameMruManager::SortNewestToOldest(a1, v18, v19, v20);
    JsonGameMruManager::TrimItemsToMaxSize((unsigned __int8 *)a1);
    JsonGameMruManager::SerializeToJsonFile(a1, v21);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x92,
      (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
      v22);
    v2 = v26;
  }
  v23 = (std::_Ref_count_base *)v2[1];
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
}
