/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x180026A80
 * Callers:
 *     ?_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@@Z @ 0x1800266DC (-_RemoveNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ??1CWcmListener@@UEAA@XZ @ 0x1800267E8 (--1CWcmListener@@UEAA@XZ.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1800A0580 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1_INTERFACE_PROPERTIES@@QEAA@XZ @ 0x18009EDCC (--1_INTERFACE_PROPERTIES@@QEAA@XZ.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@Z @ 0x18012A764 (-_Rrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$alloc.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@Z @ 0x18012A7B8 (-_Lrotate@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$alloc.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18016456C (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 ***v5; // rcx
  __int64 *v6; // rbx
  __int64 *i; // rdx
  __int64 *j; // rax
  __int64 **v9; // r10
  __int64 *v10; // r9
  __int64 *v11; // rax
  __int64 *v12; // rax
  char v13; // r11
  __int64 v14; // rax
  __int64 *v16; // rcx
  __int64 *v17; // rcx
  __int64 **v18; // rax
  char v19; // cl
  __int64 v20; // rdx
  __int64 *v21; // [rsp+40h] [rbp+18h]

  if ( *((_BYTE *)a3 + 25) )
    std::_Xout_of_range("invalid map/set<T> iterator");
  v5 = (__int64 ***)(a3 + 2);
  v6 = a3;
  i = (__int64 *)a3[2];
  if ( *((_BYTE *)i + 25) )
  {
    for ( i = (__int64 *)a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      a3 = i;
  }
  else
  {
    for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
      i = j;
  }
  v21 = i;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v9 = *v5;
LABEL_11:
    v10 = (__int64 *)v6[1];
    if ( !*((_BYTE *)v9 + 25) )
      v9[1] = v10;
    if ( *(__int64 **)(*a1 + 8LL) == v6 )
    {
      *(_QWORD *)(*a1 + 8LL) = v9;
    }
    else if ( (__int64 *)*v10 == v6 )
    {
      *v10 = (__int64)v9;
    }
    else
    {
      v10[2] = (__int64)v9;
    }
    if ( *(__int64 **)*a1 == v6 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v11 = v10;
      }
      else
      {
        v16 = *v9;
        v11 = (__int64 *)v9;
        while ( !*((_BYTE *)v16 + 25) )
        {
          v11 = v16;
          v16 = (__int64 *)*v16;
        }
      }
      *(_QWORD *)*a1 = v11;
    }
    if ( *(__int64 **)(*a1 + 16LL) == v6 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v12 = v10;
      }
      else
      {
        v17 = v9[2];
        v12 = (__int64 *)v9;
        while ( !*((_BYTE *)v17 + 25) )
        {
          v12 = v17;
          v17 = (__int64 *)v17[2];
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v12;
    }
    goto LABEL_23;
  }
  if ( *((_BYTE *)*v5 + 25) )
  {
    v9 = (__int64 **)*v6;
    goto LABEL_11;
  }
  v9 = (__int64 **)i[2];
  if ( i == v6 )
    goto LABEL_11;
  *(_QWORD *)(*v6 + 8) = i;
  *i = *v6;
  if ( i == (__int64 *)*v5 )
  {
    v10 = i;
  }
  else
  {
    v10 = (__int64 *)i[1];
    if ( !*((_BYTE *)v9 + 25) )
      v9[1] = v10;
    *v10 = (__int64)v9;
    i[2] = (__int64)*v5;
    (*v5)[1] = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v18 = (__int64 **)v6[1];
    if ( *v18 == v6 )
      *v18 = i;
    else
      v18[2] = i;
  }
  i[1] = v6[1];
  v19 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v19;
LABEL_23:
  v13 = 1;
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_26;
  while ( v9 != *(__int64 ***)(*a1 + 8LL) && *((_BYTE *)v9 + 24) == v13 )
  {
    v20 = *v10;
    if ( v9 == (__int64 **)*v10 )
    {
      v20 = v10[2];
      if ( !*(_BYTE *)(v20 + 24) )
      {
        *(_BYTE *)(v20 + 24) = v13;
        *((_BYTE *)v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Lrotate(a1);
        v20 = v10[2];
      }
      if ( !*(_BYTE *)(v20 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v20 + 24LL) != v13 || *(_BYTE *)(*(_QWORD *)(v20 + 16) + 24LL) != v13 )
        {
          if ( *(_BYTE *)(*(_QWORD *)(v20 + 16) + 24LL) == v13 )
          {
            *(_BYTE *)(*(_QWORD *)v20 + 24LL) = v13;
            *(_BYTE *)(v20 + 24) = 0;
            std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Rrotate(
              a1,
              v20);
            v20 = v10[2];
          }
          *(_BYTE *)(v20 + 24) = *((_BYTE *)v10 + 24);
          *((_BYTE *)v10 + 24) = v13;
          *(_BYTE *)(*(_QWORD *)(v20 + 16) + 24LL) = v13;
          std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Lrotate(a1);
          break;
        }
LABEL_71:
        *(_BYTE *)(v20 + 24) = 0;
      }
    }
    else
    {
      if ( !*(_BYTE *)(v20 + 24) )
      {
        *(_BYTE *)(v20 + 24) = v13;
        *((_BYTE *)v10 + 24) = 0;
        std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Rrotate(
          a1,
          v10);
        v20 = *v10;
      }
      if ( !*(_BYTE *)(v20 + 25) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(v20 + 16) + 24LL) != v13 || *(_BYTE *)(*(_QWORD *)v20 + 24LL) != v13 )
        {
          if ( *(_BYTE *)(*(_QWORD *)v20 + 24LL) == v13 )
          {
            *(_BYTE *)(*(_QWORD *)(v20 + 16) + 24LL) = v13;
            *(_BYTE *)(v20 + 24) = 0;
            std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Lrotate(a1);
            v20 = *v10;
          }
          *(_BYTE *)(v20 + 24) = *((_BYTE *)v10 + 24);
          *((_BYTE *)v10 + 24) = v13;
          *(_BYTE *)(*(_QWORD *)v20 + 24LL) = v13;
          std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Rrotate(
            a1,
            v10);
          break;
        }
        goto LABEL_71;
      }
    }
    v9 = (__int64 **)v10;
    v10 = (__int64 *)v10[1];
  }
  *((_BYTE *)v9 + 24) = v13;
LABEL_26:
  _INTERFACE_PROPERTIES::~_INTERFACE_PROPERTIES((_INTERFACE_PROPERTIES *)(v6 + 6));
  CZeroInitNew::operator delete(v6);
  v14 = a1[1];
  if ( v14 )
    a1[1] = v14 - 1;
  *a2 = v21;
  return a2;
}
