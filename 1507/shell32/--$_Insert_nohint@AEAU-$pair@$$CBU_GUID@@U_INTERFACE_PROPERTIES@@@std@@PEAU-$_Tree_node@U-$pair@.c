/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x1800A10F8
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1800A0580 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@1@Z @ 0x1800A0FA8 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@$$CB.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@Z @ 0x1805D8554 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@st.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  _QWORD *v8; // r14
  char v9; // r15
  _QWORD *v10; // rbx
  __int64 v11; // rax
  __int64 i; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 result; // rax
  _QWORD *v16; // rsi
  __int64 *v17; // rbx
  int v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  try
  {
    v8 = (_QWORD *)*a1;
    v17 = *(__int64 **)(*a1 + 8);
    v16 = (_QWORD *)*a1;
LABEL_2:
    v9 = 1;
    while ( !*((_BYTE *)v17 + 25) )
    {
      v16 = v17;
      if ( memcmp_0(a4, v17 + 4, 0x10uLL) < 0 )
      {
        v17 = (__int64 *)*v17;
        goto LABEL_2;
      }
      v9 = 0;
      v17 = (__int64 *)v17[2];
    }
    v10 = v16;
    if ( !v9 )
      goto LABEL_13;
    if ( v16 != (_QWORD *)*v8 )
    {
      if ( *((_BYTE *)v16 + 25) )
      {
        v10 = (_QWORD *)v16[2];
      }
      else
      {
        v11 = *v16;
        if ( *(_BYTE *)(*v16 + 25LL) )
        {
          for ( i = v16[1]; !*(_BYTE *)(i + 25) && v10 == *(_QWORD **)i; i = *(_QWORD *)(i + 8) )
            v10 = (_QWORD *)i;
          if ( !*((_BYTE *)v10 + 25) )
            v10 = (_QWORD *)i;
        }
        else
        {
          do
          {
            v10 = (_QWORD *)v11;
            v11 = *(_QWORD *)(v11 + 16);
          }
          while ( !*(_BYTE *)(v11 + 25) );
        }
      }
LABEL_13:
      if ( memcmp_0(v10 + 4, a4, 0x10uLL) < 0 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_at<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
                           a1,
                           &v19,
                           v9,
                           v16,
                           v18,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
      }
      else
      {
        std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Destroy_if_not_nil(
          v13,
          a5);
        *(_QWORD *)a2 = v10;
        *(_BYTE *)(a2 + 8) = 0;
      }
      return a2;
    }
    *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_at<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
                       a1,
                       &v19,
                       1,
                       v16,
                       v18,
                       a5);
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Destroy_if_not_nil(
      v14,
      a5);
    throw;
  }
  return result;
}
