/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1800BF8C0
 * Callers:
 *     ??A?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAAAEAUCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@AEBU_GUID@@@Z @ 0x1800BE738 (--A-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@1@Z @ 0x1800BFC48 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Mic.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@@Z @ 0x1800BFECC (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_hint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4,
        __int64 a5)
{
  int v7; // r11d
  unsigned int v8; // r10d
  _QWORD *v10; // rcx
  unsigned int *v11; // rax
  unsigned int v12; // edx
  int v13; // r9d
  __int64 v14; // r9
  unsigned int *v15; // rax
  unsigned int v16; // ecx
  char *v17; // r14
  unsigned int v18; // edx
  unsigned int *v19; // rax
  unsigned int v20; // edi
  _QWORD *v21; // rax
  _QWORD *v22; // r9
  __int64 k; // rax
  __int64 j; // rdx
  unsigned int *v25; // rax
  unsigned int v26; // edx
  unsigned int v27; // edi
  unsigned int v28; // eax
  signed __int64 v29; // r9
  unsigned int v30; // edx
  _QWORD *v31; // r9
  __int64 *v32; // rax
  __int64 i; // rax
  unsigned int v34; // ecx
  unsigned int *v35; // rax
  unsigned int v36; // edi
  int v37; // r9d
  char v38; // [rsp+38h] [rbp-20h] BYREF

  v7 = a1;
  v8 = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    v10 = *(_QWORD **)a1;
    if ( a3 == (_QWORD *)*v10 )
    {
      v11 = a4;
      while ( 1 )
      {
        v12 = *(unsigned int *)((char *)v11 + (char *)(a3 + 4) - (char *)a4);
        if ( *v11 < v12 )
          break;
        if ( *v11 <= v12 )
        {
          ++v8;
          ++v11;
          if ( v8 < 4 )
            continue;
        }
        goto LABEL_58;
      }
      v13 = (int)a3;
      LOBYTE(a3) = 1;
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        v7,
        (_DWORD)a2,
        (_DWORD)a3,
        v13);
      return a2;
    }
    else if ( a3 == v10 )
    {
      v14 = v10[2];
      v15 = (unsigned int *)(v14 + 32);
      while ( 1 )
      {
        v16 = *(unsigned int *)((char *)v15 + (_QWORD)((char *)a4 - v14 - 32));
        if ( *v15 < v16 )
          break;
        if ( *v15 <= v16 )
        {
          ++v8;
          ++v15;
          if ( v8 < 4 )
            continue;
        }
        goto LABEL_58;
      }
      std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
        v7,
        (_DWORD)a2,
        0,
        v14);
      return a2;
    }
    else
    {
      v17 = (char *)(a3 + 4);
      v18 = 0;
      v19 = a4;
      while ( 1 )
      {
        v20 = *(unsigned int *)((char *)v19 + (char *)(a3 + 4) - (char *)a4);
        if ( *v19 < v20 )
          break;
        if ( *v19 <= v20 )
        {
          ++v18;
          ++v19;
          if ( v18 < 4 )
            continue;
        }
LABEL_39:
        v28 = 0;
        v29 = (char *)a4 - v17;
        while ( 1 )
        {
          v30 = *(_DWORD *)&v17[v29];
          if ( *(_DWORD *)v17 < v30 )
            break;
          if ( *(_DWORD *)v17 <= v30 )
          {
            ++v28;
            v17 += 4;
            if ( v28 < 4 )
              continue;
          }
LABEL_58:
          *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_nohint<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
                             v7,
                             (unsigned int)&v38,
                             (_DWORD)a3,
                             (_DWORD)a4,
                             a5);
          return a2;
        }
        v31 = a3;
        if ( !*((_BYTE *)a3 + 25) )
        {
          v32 = (__int64 *)a3[2];
          if ( *((_BYTE *)v32 + 25) )
          {
            for ( i = a3[1]; !*(_BYTE *)(i + 25) && v31 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
              v31 = (_QWORD *)i;
            v31 = (_QWORD *)i;
          }
          else
          {
            do
            {
              v31 = v32;
              v32 = (__int64 *)*v32;
            }
            while ( !*((_BYTE *)v32 + 25) );
          }
        }
        if ( v31 != v10 )
        {
          v34 = 0;
          v35 = a4;
          while ( 1 )
          {
            v36 = *(unsigned int *)((char *)v35 + (char *)(v31 + 4) - (char *)a4);
            if ( *v35 < v36 )
              break;
            if ( *v35 <= v36 )
            {
              ++v34;
              ++v35;
              if ( v34 < 4 )
                continue;
            }
            goto LABEL_58;
          }
        }
        if ( *(_BYTE *)(a3[2] + 25LL) )
        {
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
            v7,
            (_DWORD)a2,
            0,
            (_DWORD)a3);
        }
        else
        {
          LOBYTE(a3) = 1;
          std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
            v7,
            (_DWORD)a2,
            (_DWORD)a3,
            (_DWORD)v31);
        }
        return a2;
      }
      v21 = a3;
      if ( *((_BYTE *)a3 + 25) )
      {
        v22 = (_QWORD *)a3[2];
      }
      else
      {
        v22 = (_QWORD *)*a3;
        if ( *(_BYTE *)(*a3 + 25LL) )
        {
          for ( j = a3[1]; !*(_BYTE *)(j + 25) && v21 == *(_QWORD **)j; j = *(_QWORD *)(j + 8) )
            v21 = (_QWORD *)j;
          v22 = v21;
          if ( !*((_BYTE *)v21 + 25) )
            v22 = (_QWORD *)j;
        }
        else
        {
          for ( k = v22[2]; !*(_BYTE *)(k + 25); k = *(_QWORD *)(k + 16) )
            v22 = (_QWORD *)k;
        }
      }
      v25 = (unsigned int *)(v22 + 4);
      v26 = 0;
      while ( 1 )
      {
        v27 = *(unsigned int *)((char *)v25 + (char *)a4 - (char *)(v22 + 4));
        if ( *v25 < v27 )
          break;
        if ( *v25 <= v27 )
        {
          ++v26;
          ++v25;
          if ( v26 < 4 )
            continue;
        }
        goto LABEL_39;
      }
      if ( *(_BYTE *)(v22[2] + 25LL) )
      {
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          v7,
          (_DWORD)a2,
          0,
          (_DWORD)v22);
      }
      else
      {
        v37 = (int)a3;
        LOBYTE(a3) = 1;
        std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
          v7,
          (_DWORD)a2,
          (_DWORD)a3,
          v37);
      }
      return a2;
    }
  }
  else
  {
    LOBYTE(a3) = 1;
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::_Insert_at<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState> &,std::_Tree_node<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>,void *> *>(
      a1,
      (_DWORD)a2,
      (_DWORD)a3,
      *(_QWORD *)a1);
    return a2;
  }
}
