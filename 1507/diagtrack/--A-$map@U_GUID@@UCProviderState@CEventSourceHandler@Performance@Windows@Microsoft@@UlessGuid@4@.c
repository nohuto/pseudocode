/*
 * XREFs of ??A?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAAAEAUCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@AEBU_GUID@@@Z @ 0x1800BE738
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800BE254 (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ?_Construct_n@?$vector@IV?$allocator@_N@std@@@std@@QEAAX_KPEBI@Z @ 0x1800703B4 (-_Construct_n@-$vector@IV-$allocator@_N@std@@@std@@QEAAX_KPEBI@Z.c)
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x1800BF5FC (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Buynode@U?$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@@Z @ 0x1800BF820 (--$_Buynode@U-$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1800BF8C0 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@M.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::operator[](
        __int64 *a1,
        char *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rcx
  __int64 *v6; // rbx
  unsigned int *v7; // rdx
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // ecx
  unsigned int *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rax
  __int64 *v15; // [rsp+38h] [rbp-59h] BYREF
  __int128 v16; // [rsp+40h] [rbp-51h] BYREF
  __int64 v17; // [rsp+50h] [rbp-41h]
  __int64 v18; // [rsp+58h] [rbp-39h]
  void *v19; // [rsp+60h] [rbp-31h]
  int v20; // [rsp+68h] [rbp-29h]
  int v21; // [rsp+6Ch] [rbp-25h]
  int v22; // [rsp+70h] [rbp-21h]
  int v23; // [rsp+74h] [rbp-1Dh]
  __int64 v24; // [rsp+78h] [rbp-19h]
  __int128 v25; // [rsp+88h] [rbp-9h] BYREF
  void *v26[5]; // [rsp+98h] [rbp+7h] BYREF
  int v27; // [rsp+C0h] [rbp+2Fh]
  int v28; // [rsp+C4h] [rbp+33h]
  int v29; // [rsp+C8h] [rbp+37h]
  int v30; // [rsp+CCh] [rbp+3Bh]

  v24 = -2LL;
  v4 = (__int64 *)*a1;
  v5 = *(__int64 **)(*a1 + 8);
  v6 = v4;
LABEL_8:
  while ( !*((_BYTE *)v5 + 25) )
  {
    v7 = (unsigned int *)(v5 + 4);
    v8 = 0;
    while ( 1 )
    {
      v9 = *(unsigned int *)((char *)v7 + a2 - (char *)(v5 + 4));
      if ( *v7 < v9 )
        break;
      if ( *v7 <= v9 )
      {
        ++v8;
        ++v7;
        if ( v8 < 4 )
          continue;
      }
      v6 = v5;
      v5 = (__int64 *)*v5;
      goto LABEL_8;
    }
    v5 = (__int64 *)v5[2];
  }
  if ( v6 != v4 )
  {
    v10 = 0;
    v11 = (unsigned int *)a2;
    while ( 1 )
    {
      v12 = *(unsigned int *)((char *)v11 + (char *)(v6 + 4) - a2);
      if ( *v11 < v12 )
        break;
      if ( *v11 <= v12 )
      {
        ++v10;
        ++v11;
        if ( v10 < 4 )
          continue;
      }
      return v6 + 6;
    }
  }
  LODWORD(v15) = 0;
  v16 = 0LL;
  v17 = 0LL;
  std::vector<unsigned int>::_Construct_n(&v16, 0LL, (unsigned int *)&v15);
  v18 = 0LL;
  v25 = *(_OWORD *)a2;
  std::vector<unsigned int>::vector<unsigned int>(v26, &v16);
  v26[3] = 0LL;
  v26[4] = v19;
  v27 = v20;
  v28 = v21;
  v29 = v22;
  v30 = v23;
  v13 = std::_Tree_buy<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>::_Buynode<std::pair<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>(
          a1,
          &v25);
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
    (_DWORD)a1,
    (unsigned int)&v15,
    (_DWORD)v6,
    v13 + 32,
    v13);
  v6 = v15;
  if ( v26[0] )
    operator delete(v26[0]);
  if ( (_QWORD)v16 )
    operator delete((void *)v16);
  return v6 + 6;
}
