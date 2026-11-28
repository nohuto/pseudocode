/*
 * XREFs of ?RemoveInvalidScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x180038900
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180038CD0 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 */

void __fastcall Microsoft::Diagnostics::CScenarioCacheLRU::RemoveInvalidScenarios(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  _QWORD *v3; // r14
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  void **v6; // r12
  void **v7; // r15
  void **v8; // rdi
  _QWORD **v9; // rsi
  _QWORD *v10; // rax
  char v11; // [rsp+50h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 168);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  v3 = (_QWORD *)((char *)this + 72);
  v4 = (_QWORD *)*((_QWORD *)this + 9);
  v5 = (_QWORD *)*v4;
  if ( (_QWORD *)*v4 != v4 )
  {
    v6 = (void **)((char *)this + 152);
    v7 = (void **)((char *)this + 136);
    do
    {
      v8 = v7;
      v9 = (_QWORD **)v5[5];
      if ( !*((_DWORD *)v5 + 8) )
        v8 = v6;
      if ( v9 != *v8 )
      {
        *v9[1] = *v9;
        (*v9)[1] = v9[1];
        std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v9 + 2);
        operator delete(v9);
        v8[1] = (char *)v8[1] - 1;
      }
      v10 = (_QWORD *)std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
                        v3,
                        &v11,
                        v5);
      v5 = (_QWORD *)*v10;
    }
    while ( *v10 != *v3 );
  }
  LeaveCriticalSection(v1);
}
