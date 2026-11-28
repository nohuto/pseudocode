/*
 * XREFs of ?AdviseProviderPath@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@PEBG@Z @ 0x1800D2DFC
 * Callers:
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x1800BD2AC (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18002E9C0 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Mic.c)
 *     ??A?$map@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBU_GUID@@@Z @ 0x18004CA28 (--A-$map@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UlessGuid@@V-$all.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@U?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800D350C (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$unique_ptr@$$CBVCProvider@EventMetadata@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventMetadata::CLookupContext::AdviseProviderPath(
        PSRWLOCK SRWLock,
        struct _GUID *a2,
        char *a3)
{
  unsigned __int64 v7; // rdi
  void **v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // [rsp+60h] [rbp+8h] BYREF
  PSRWLOCK v11; // [rsp+78h] [rbp+20h]

  v11 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>,0>>::find(
    (__int64 *)&SRWLock[3],
    &v10,
    a2);
  if ( v10 != SRWLock[3].Ptr )
    goto LABEL_2;
  std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>,0>>::find(
    (__int64 *)&SRWLock[1],
    &v10,
    a2);
  v7 = 0LL;
  if ( v10 != SRWLock[1].Ptr )
  {
    if ( v10[6] )
    {
LABEL_2:
      ReleaseSRWLockExclusive(SRWLock);
      return 1LL;
    }
    std::_Tree<std::_Tmap_traits<_GUID,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::unique_ptr<Microsoft::Diagnostics::EventMetadata::CProvider const>>>,0>>::erase(
      &SRWLock[1],
      &v10);
  }
  v8 = (void **)std::map<_GUID,std::wstring,lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>>::operator[](
                  (__int64 *)&SRWLock[3],
                  (__int128 *)a2);
  if ( *(_WORD *)a3 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a3[2 * v9] );
    v7 = v9;
  }
  std::wstring::assign(v8, a3, v7);
  ReleaseSRWLockExclusive(SRWLock);
  return 0LL;
}
