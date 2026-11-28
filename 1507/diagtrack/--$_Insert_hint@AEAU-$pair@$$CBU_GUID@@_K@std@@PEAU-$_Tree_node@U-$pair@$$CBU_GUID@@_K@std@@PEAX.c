/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@$$CBU_GUID@@_K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@_KUlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@1@AEAU?$pair@$$CBU_GUID@@_K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@1@@Z @ 0x1800BF360
 * Callers:
 *     ??A?$map@U_GUID@@_KUlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@QEAAAEA_KAEBU_GUID@@@Z @ 0x1800BE190 (--A-$map@U_GUID@@_KUlessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@_K@std@@@std@@@std@@QEAAAEA_KAEBU.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAX@1@AEAU?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@1@1@Z @ 0x18001B414 (--$_Insert_at@AEAU-$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU-$_Tree_node@U-.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@_K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@_KUlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@_K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@1@@Z @ 0x1800BF6B8 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@_K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@_K@std@@PE.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,unsigned __int64,lessGuid,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_Insert_hint<std::pair<_GUID const,unsigned __int64> &,std::_Tree_node<std::pair<_GUID const,unsigned __int64>,void *> *>(
        _QWORD **a1,
        _QWORD *a2,
        __int64 a3,
        const void *a4,
        _QWORD *a5)
{
  _QWORD *v10; // rsi
  __int64 v11; // r8
  _QWORD *v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rdi
  __int64 j; // rax
  __int64 i; // rcx
  _QWORD *v17; // rdi
  __int64 *v18; // rax
  __int64 k; // rax
  __int64 v20; // [rsp+20h] [rbp-48h]
  _BYTE v21[24]; // [rsp+38h] [rbp-30h] BYREF

  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
      a1,
      a2,
      1,
      *a1,
      v20,
      a5);
    return a2;
  }
  v10 = *a1;
  if ( a3 == **a1 )
  {
    if ( memcmp_0(a4, (const void *)(a3 + 32), 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v20,
        a5);
      return a2;
    }
    goto LABEL_44;
  }
  if ( (_QWORD *)a3 == v10 )
  {
    v12 = (_QWORD *)v10[2];
    if ( memcmp_0(v12 + 4, a4, 0x10uLL) < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
        a1,
        a2,
        0,
        v12,
        v20,
        a5);
      return a2;
    }
    goto LABEL_44;
  }
  if ( memcmp_0(a4, (const void *)(a3 + 32), 0x10uLL) >= 0 )
    goto LABEL_39;
  v13 = a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    v14 = *(_QWORD **)(a3 + 16);
  }
  else
  {
    v14 = *(_QWORD **)a3;
    if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
    {
      for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v13 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
        v13 = i;
      v14 = (_QWORD *)v13;
      if ( !*(_BYTE *)(v13 + 25) )
        v14 = (_QWORD *)i;
    }
    else
    {
      for ( j = v14[2]; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v14 = (_QWORD *)j;
    }
  }
  if ( memcmp_0(v14 + 4, a4, 0x10uLL) >= 0 )
  {
LABEL_39:
    if ( memcmp_0((const void *)(a3 + 32), a4, 0x10uLL) >= 0 )
      goto LABEL_44;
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
    if ( v17 != v10 && memcmp_0(a4, v17 + 4, 0x10uLL) >= 0 )
    {
LABEL_44:
      *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,unsigned __int64,lessGuid,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned __int64> &,std::_Tree_node<std::pair<_GUID const,unsigned __int64>,void *> *>(
                         a1,
                         v21,
                         v11,
                         a4,
                         a5);
      return a2;
    }
    if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
        a1,
        a2,
        0,
        (_QWORD *)a3,
        v20,
        a5);
    else
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
        a1,
        a2,
        1,
        v17,
        v20,
        a5);
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(v14[2] + 25LL) )
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
        a1,
        a2,
        0,
        v14,
        v20,
        a5);
    else
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::TriggerSettings,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings> &,std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::TriggerSettings>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v20,
        a5);
    return a2;
  }
}
