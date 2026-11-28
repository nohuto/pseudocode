/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1800BFECC
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1800BF8C0 (--$_Insert_hint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@M.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x1800BFC48 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        __int64 ***a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        _QWORD *a5)
{
  __int64 **v8; // r11
  __int64 *v9; // r9
  unsigned int v10; // edx
  unsigned int *v11; // rcx
  unsigned int v12; // r8d
  int v13; // ecx
  char v14; // r8
  __int64 *v15; // rax
  __int64 *v16; // rbx
  __int64 v17; // rcx
  __int64 result; // rax
  __int64 *v19; // rax
  __int64 *i; // rax
  unsigned int v21; // eax
  __int64 v22; // rdx
  _QWORD *v23; // rsi
  void *v24; // rcx
  __int64 v25; // [rsp+20h] [rbp-38h]
  __int64 v26; // [rsp+60h] [rbp+8h] BYREF

  try
  {
    v8 = *a1;
    v15 = (*a1)[1];
    v9 = (__int64 *)*a1;
    v14 = 1;
    while ( !*((_BYTE *)v15 + 25) )
    {
      v9 = v15;
      v10 = 0;
      v11 = a4;
      while ( 1 )
      {
        v12 = *(unsigned int *)((char *)v11 + (char *)(v15 + 4) - (char *)a4);
        if ( *v11 < v12 )
          break;
        if ( *v11 > v12 )
        {
          v13 = 1;
          goto LABEL_9;
        }
        ++v10;
        ++v11;
        if ( v10 >= 4 )
        {
          v13 = 0;
          goto LABEL_9;
        }
      }
      v13 = -1;
LABEL_9:
      v14 = v13 < 0;
      if ( v13 >= 0 )
        v15 = (__int64 *)v15[2];
      else
        v15 = (__int64 *)*v15;
    }
    v16 = v9;
    if ( v14 )
    {
      if ( v9 == *v8 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                           a1,
                           &v26,
                           1,
                           v9,
                           v25,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v16 = (__int64 *)v9[2];
      }
      else
      {
        v19 = (__int64 *)*v9;
        if ( *(_BYTE *)(*v9 + 25) )
        {
          for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v16 == (__int64 *)*i; i = (__int64 *)i[1] )
            v16 = i;
          if ( !*((_BYTE *)v16 + 25) )
            v16 = i;
        }
        else
        {
          do
          {
            v16 = v19;
            v19 = (__int64 *)v19[2];
          }
          while ( !*((_BYTE *)v19 + 25) );
        }
      }
    }
    v21 = 0;
    v22 = (char *)(v16 + 4) - (char *)a4;
    do
    {
      if ( *(unsigned int *)((char *)a4 + v22) < *a4 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                           a1,
                           &v26,
                           v14,
                           v9,
                           v25,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(unsigned int *)((char *)a4 + v22) > *a4 )
        break;
      ++v21;
      ++a4;
    }
    while ( v21 < 4 );
    v23 = a5;
    a5[9] = 0LL;
    v24 = (void *)v23[6];
    if ( v24 )
    {
      operator delete(v24);
      v23[6] = 0LL;
      v23[7] = 0LL;
      v23[8] = 0LL;
    }
    operator delete(v23);
    *(_QWORD *)a2 = v16;
    *(_BYTE *)(a2 + 8) = 0;
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Destroy_if_not_nil(
      v17,
      a5);
    throw;
  }
  return result;
}
