/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18003CFF0
 * Callers:
 *     ??A?$map@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@AEBQEAX@Z @ 0x18003C080 (--A-$map@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V.c)
 * Callees:
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18003CDAC (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@s.c)
 *     ??$_Insert_at@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x18003D784 (--$_Insert_at@AEAU-$pair@QEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_hint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 a5)
{
  _QWORD *v9; // rcx
  __int64 v10; // r9
  unsigned __int64 v11; // r11
  bool v12; // cf
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 j; // rax
  __int64 i; // rdx
  _QWORD *v17; // r9
  __int64 *v18; // rax
  __int64 k; // rax
  char v20[32]; // [rsp+38h] [rbp-20h] BYREF

  if ( !*(_QWORD *)(a1 + 8) )
  {
    std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
      a1,
      (_DWORD)a2,
      1,
      *(_QWORD *)a1);
    return a2;
  }
  v9 = *(_QWORD **)a1;
  if ( a3 == *v9 )
  {
    if ( *a4 < *(_QWORD *)(a3 + 32) )
    {
      std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
        a1,
        (_DWORD)a2,
        1,
        a3);
      return a2;
    }
    goto LABEL_45;
  }
  if ( (_QWORD *)a3 == v9 )
  {
    v10 = v9[2];
    if ( *(_QWORD *)(v10 + 32) < *a4 )
    {
      std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
        a1,
        (_DWORD)a2,
        0,
        v10);
      return a2;
    }
    goto LABEL_45;
  }
  v11 = *a4;
  v12 = *(_QWORD *)(a3 + 32) < *a4;
  if ( *(_QWORD *)(a3 + 32) > *a4 )
  {
    v13 = a3;
    if ( *(_BYTE *)(a3 + 25) )
    {
      v14 = *(_QWORD *)(a3 + 16);
    }
    else
    {
      v14 = *(_QWORD *)a3;
      if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
      {
        for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v13 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v13 = i;
        v14 = v13;
        if ( !*(_BYTE *)(v13 + 25) )
          v14 = i;
      }
      else
      {
        for ( j = *(_QWORD *)(v14 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
          v14 = j;
      }
    }
    if ( *(_QWORD *)(v14 + 32) < v11 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v14 + 16) + 25LL) )
        std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
          a1,
          (_DWORD)a2,
          0,
          v14);
      else
        std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
          a1,
          (_DWORD)a2,
          1,
          a3);
      return a2;
    }
    v12 = *(_QWORD *)(a3 + 32) < v11;
  }
  if ( !v12 )
    goto LABEL_45;
  v17 = (_QWORD *)a3;
  if ( !*(_BYTE *)(a3 + 25) )
  {
    v18 = *(__int64 **)(a3 + 16);
    if ( *((_BYTE *)v18 + 25) )
    {
      for ( k = *(_QWORD *)(a3 + 8); !*(_BYTE *)(k + 25) && v17 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
        v17 = (_QWORD *)k;
      v17 = (_QWORD *)k;
    }
    else
    {
      do
      {
        v17 = v18;
        v18 = (__int64 *)*v18;
      }
      while ( !*((_BYTE *)v18 + 25) );
    }
  }
  if ( v17 != v9 && v11 >= v17[4] )
  {
LABEL_45:
    *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
                       (__int64 **)a1,
                       (__int64)v20,
                       a3,
                       a4,
                       a5);
    return a2;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
    std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
      a1,
      (_DWORD)a2,
      0,
      a3);
  else
    std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Insert_at<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>,void *> *>(
      a1,
      (_DWORD)a2,
      1,
      (_DWORD)v17);
  return a2;
}
