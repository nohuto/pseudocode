/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@V?$allocator@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@2@@2@@std@@@std@@@std@@@2@@Z @ 0x1800361F8
 * Callers:
 *     ?LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180032AC0 (-LoadScenariosById@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUI.c)
 * Callees:
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x1800DCEE4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 ***v5; // rcx
  __int64 *v6; // rbx
  __int64 *i; // r9
  __int64 *j; // rax
  __int64 **v9; // r8
  __int64 *v10; // rdx
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 *v13; // rax
  __int64 *v14; // rcx
  __int64 **v15; // rax
  char v16; // cl
  __int64 *v17; // rcx
  __int64 *v18; // rcx
  __int64 **v19; // rax
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 *v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  __int64 *v26; // rcx
  __int64 **v27; // rax
  __int64 *v28; // r9
  __int64 **v29; // rax
  __int64 v30; // rax
  __int64 **v31; // rax
  void *v32; // rcx
  __int64 v33; // rax
  __int64 *v35; // [rsp+40h] [rbp+18h]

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
  v35 = i;
  if ( *(_BYTE *)(*v6 + 25) )
  {
    v9 = *v5;
LABEL_16:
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
        v12 = *v9;
        v11 = (__int64 *)v9;
        while ( !*((_BYTE *)v12 + 25) )
        {
          v11 = v12;
          v12 = (__int64 *)*v12;
        }
      }
      *(_QWORD *)*a1 = v11;
    }
    if ( *(__int64 **)(*a1 + 16LL) == v6 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v13 = v10;
      }
      else
      {
        v14 = v9[2];
        v13 = (__int64 *)v9;
        while ( !*((_BYTE *)v14 + 25) )
        {
          v13 = v14;
          v14 = (__int64 *)v14[2];
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v13;
    }
    goto LABEL_48;
  }
  if ( *((_BYTE *)*v5 + 25) )
  {
    v9 = (__int64 **)*v6;
    goto LABEL_16;
  }
  v9 = (__int64 **)i[2];
  if ( i == v6 )
    goto LABEL_16;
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
    v15 = (__int64 **)v6[1];
    if ( *v15 == v6 )
      *v15 = i;
    else
      v15[2] = i;
  }
  i[1] = v6[1];
  v16 = *((_BYTE *)i + 24);
  *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
  *((_BYTE *)v6 + 24) = v16;
LABEL_48:
  if ( *((_BYTE *)v6 + 24) != 1 )
    goto LABEL_114;
  while ( v9 != *(__int64 ***)(*a1 + 8LL) && *((_BYTE *)v9 + 24) == 1 )
  {
    v17 = (__int64 *)*v10;
    if ( v9 == (__int64 **)*v10 )
    {
      v17 = (__int64 *)v10[2];
      if ( !*((_BYTE *)v17 + 24) )
      {
        *((_BYTE *)v17 + 24) = 1;
        v18 = (__int64 *)v10[2];
        *((_BYTE *)v10 + 24) = 0;
        v10[2] = *v18;
        if ( !*(_BYTE *)(*v18 + 25) )
          *(_QWORD *)(*v18 + 8) = v10;
        v18[1] = v10[1];
        if ( v10 == *(__int64 **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v18;
        }
        else
        {
          v19 = (__int64 **)v10[1];
          if ( v10 == *v19 )
            *v19 = v18;
          else
            v19[2] = v18;
        }
        *v18 = (__int64)v10;
        v10[1] = (__int64)v18;
        v17 = (__int64 *)v10[2];
      }
      if ( !*((_BYTE *)v17 + 25) )
      {
        if ( *(_BYTE *)(*v17 + 24) != 1 || *(_BYTE *)(v17[2] + 24) != 1 )
        {
          if ( *(_BYTE *)(v17[2] + 24) == 1 )
          {
            *(_BYTE *)(*v17 + 24) = 1;
            v20 = *v17;
            *((_BYTE *)v17 + 24) = 0;
            *v17 = *(_QWORD *)(v20 + 16);
            v21 = *(_QWORD *)(v20 + 16);
            if ( !*(_BYTE *)(v21 + 25) )
              *(_QWORD *)(v21 + 8) = v17;
            *(_QWORD *)(v20 + 8) = v17[1];
            if ( v17 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v20;
            }
            else
            {
              v25 = (_QWORD *)v17[1];
              if ( v17 == (__int64 *)v25[2] )
                v25[2] = v20;
              else
                *v25 = v20;
            }
            *(_QWORD *)(v20 + 16) = v17;
            v17[1] = v20;
            v17 = (__int64 *)v10[2];
          }
          *((_BYTE *)v17 + 24) = *((_BYTE *)v10 + 24);
          *((_BYTE *)v10 + 24) = 1;
          *(_BYTE *)(v17[2] + 24) = 1;
          v26 = (__int64 *)v10[2];
          v10[2] = *v26;
          if ( !*(_BYTE *)(*v26 + 25) )
            *(_QWORD *)(*v26 + 8) = v10;
          v26[1] = v10[1];
          if ( v10 == *(__int64 **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v26;
          }
          else
          {
            v27 = (__int64 **)v10[1];
            if ( v10 == *v27 )
              *v27 = v26;
            else
              v27[2] = v26;
          }
          *v26 = (__int64)v10;
LABEL_112:
          v10[1] = (__int64)v26;
          break;
        }
LABEL_81:
        *((_BYTE *)v17 + 24) = 0;
      }
    }
    else
    {
      if ( !*((_BYTE *)v17 + 24) )
      {
        *((_BYTE *)v17 + 24) = 1;
        v22 = (__int64 *)*v10;
        *((_BYTE *)v10 + 24) = 0;
        *v10 = v22[2];
        v23 = v22[2];
        if ( !*(_BYTE *)(v23 + 25) )
          *(_QWORD *)(v23 + 8) = v10;
        v22[1] = v10[1];
        if ( v10 == *(__int64 **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v22;
        }
        else
        {
          v24 = (_QWORD *)v10[1];
          if ( v10 == (__int64 *)v24[2] )
            v24[2] = v22;
          else
            *v24 = v22;
        }
        v22[2] = (__int64)v10;
        v10[1] = (__int64)v22;
        v17 = (__int64 *)*v10;
      }
      if ( !*((_BYTE *)v17 + 25) )
      {
        if ( *(_BYTE *)(v17[2] + 24) != 1 || *(_BYTE *)(*v17 + 24) != 1 )
        {
          if ( *(_BYTE *)(*v17 + 24) == 1 )
          {
            *(_BYTE *)(v17[2] + 24) = 1;
            v28 = (__int64 *)v17[2];
            *((_BYTE *)v17 + 24) = 0;
            v17[2] = *v28;
            if ( !*(_BYTE *)(*v28 + 25) )
              *(_QWORD *)(*v28 + 8) = v17;
            v28[1] = v17[1];
            if ( v17 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v28;
            }
            else
            {
              v29 = (__int64 **)v17[1];
              if ( v17 == *v29 )
                *v29 = v28;
              else
                v29[2] = v28;
            }
            *v28 = (__int64)v17;
            v17[1] = (__int64)v28;
            v17 = (__int64 *)*v10;
          }
          *((_BYTE *)v17 + 24) = *((_BYTE *)v10 + 24);
          *((_BYTE *)v10 + 24) = 1;
          *(_BYTE *)(*v17 + 24) = 1;
          v26 = (__int64 *)*v10;
          *v10 = *(_QWORD *)(*v10 + 16);
          v30 = v26[2];
          if ( !*(_BYTE *)(v30 + 25) )
            *(_QWORD *)(v30 + 8) = v10;
          v26[1] = v10[1];
          if ( v10 == *(__int64 **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v26;
          }
          else
          {
            v31 = (__int64 **)v10[1];
            if ( v10 == v31[2] )
              v31[2] = v26;
            else
              *v31 = v26;
          }
          v26[2] = (__int64)v10;
          goto LABEL_112;
        }
        goto LABEL_81;
      }
    }
    v9 = (__int64 **)v10;
    v10 = (__int64 *)v10[1];
  }
  *((_BYTE *)v9 + 24) = 1;
LABEL_114:
  v32 = (void *)v6[8];
  if ( v32 )
  {
    operator delete(v32);
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[10] = 0LL;
  }
  if ( (unsigned __int64)v6[7] >= 8 )
    operator delete((void *)v6[4]);
  v6[7] = 7LL;
  v6[6] = 0LL;
  *((_WORD *)v6 + 16) = 0;
  operator delete(v6);
  v33 = a1[1];
  if ( v33 )
    a1[1] = v33 - 1;
  *a2 = v35;
  return a2;
}
