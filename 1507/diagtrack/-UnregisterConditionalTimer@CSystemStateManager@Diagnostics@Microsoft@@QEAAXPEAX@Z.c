/*
 * XREFs of ?UnregisterConditionalTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX@Z @ 0x180029C20
 * Callers:
 *     ??1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003EAFC (--1CScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180060EB8 (-EndThreadsAndTimers@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002A000 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@V?$_Uhash_compare@PEAXU?$hash@PEAX@std@@U?$equal_to@PEAX@2@@2@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBQEAX@Z @ 0x18002A5A4 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@.c)
 *     ?erase@?$list@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAXV?$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VCConditionalTimer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18002A708 (-erase@-$list@U-$pair@QEAXV-$unique_ptr@VCConditionalTimer@Diagnostics@Microsoft@@U-$default_del.c)
 */

void __fastcall Microsoft::Diagnostics::CSystemStateManager::UnregisterConditionalTimer(
        Microsoft::Diagnostics::CSystemStateManager *this,
        void *a2)
{
  _QWORD *v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 i; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  wil *v10; // rcx
  unsigned int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v13; // [rsp+40h] [rbp+8h] BYREF
  void *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = a2;
  try
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
    v3 = (_QWORD *)((char *)this + 48);
    std::_Hash<std::_Umap_traits<void *,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>,std::_Uhash_compare<void *,std::hash<void *>,std::equal_to<void *>>,std::allocator<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>,0>>::lower_bound(
      (char *)this + 48,
      &v13,
      &v14);
    if ( v13 != *((_QWORD **)this + 6) )
    {
      v4 = 0xCBF29CE484222325uLL;
      for ( i = 0LL; i < 8; ++i )
        v4 = 0x100000001B3LL * (*((unsigned __int8 *)v13 + i + 16) ^ v4);
      v6 = (HIDWORD(v4) ^ v4) & *((_QWORD *)this + 11);
      if ( *((_QWORD *)this + 12) <= v6 )
        v6 += -1LL - (*((_QWORD *)this + 11) >> 1);
      v7 = 2 * v6;
      v8 = *((_QWORD *)this + 8);
      if ( *(_QWORD **)(v8 + 8 * v7 + 8) == v13 )
      {
        if ( *(_QWORD **)(v8 + 8 * v7) == v13 )
        {
          *(_QWORD *)(v8 + 8 * v7) = *v3;
          v9 = *v3;
          v8 = *((_QWORD *)this + 8);
        }
        else
        {
          v9 = v13[1];
        }
        *(_QWORD *)(v8 + 8 * v7 + 8) = v9;
      }
      else if ( *(_QWORD **)(v8 + 8 * v7) == v13 )
      {
        *(_QWORD *)(v8 + 8 * v7) = *v13;
      }
      std::list<std::pair<void * const,std::unique_ptr<Microsoft::Diagnostics::CConditionalTimer>>>::erase(
        (char *)this + 48,
        &v13);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
    Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(this);
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      260LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)v11);
  }
}
