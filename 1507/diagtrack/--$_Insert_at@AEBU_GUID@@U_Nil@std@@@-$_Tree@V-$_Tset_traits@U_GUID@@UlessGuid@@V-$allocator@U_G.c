/*
 * XREFs of ??$_Insert_at@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@_NPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@U_Nil@1@@Z @ 0x18003039C
 * Callers:
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180030638 (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator.c)
 * Callees:
 *     ??$_Buynode@AEBU_GUID@@@?$_Tree_buy@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x18003035C (--$_Buynode@AEBU_GUID@@@-$_Tree_buy@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAPEAU-$_Tree_nod.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::_Insert_at<_GUID const &,std::_Nil>(
        _QWORD *a1,
        _QWORD *a2,
        char a3,
        _QWORD *a4,
        _OWORD *a5)
{
  _WORD *v9; // rax
  _WORD *v10; // r8
  __int64 v11; // rax
  _WORD *v12; // rdx
  __int64 *v13; // rax
  __int64 *v14; // r9
  __int64 *v15; // rcx
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // r9
  __int64 v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rcx
  _QWORD *result; // rax

  if ( a1[1] >= 0x555555555555554uLL )
    std::_Xlength_error("map/set<T> too long");
  v9 = std::_Tree_buy<_GUID>::_Buynode<_GUID const &>(a1, a5);
  ++a1[1];
  v10 = v9;
  *((_QWORD *)v9 + 1) = a4;
  if ( a4 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = v9;
    *(_QWORD *)*a1 = v9;
    *(_QWORD *)(*a1 + 16LL) = v9;
  }
  else if ( a3 )
  {
    *a4 = v9;
    if ( a4 == *(_QWORD **)*a1 )
      *(_QWORD *)*a1 = v9;
  }
  else
  {
    a4[2] = v9;
    if ( a4 == *(_QWORD **)(*a1 + 16LL) )
      *(_QWORD *)(*a1 + 16LL) = v9;
  }
  v11 = *((_QWORD *)v9 + 1);
  v12 = v10;
  while ( !*(_BYTE *)(v11 + 24) )
  {
    v13 = (__int64 *)*((_QWORD *)v12 + 1);
    v14 = (__int64 *)v13[1];
    v15 = (__int64 *)*v14;
    if ( v13 == (__int64 *)*v14 )
    {
      v15 = (__int64 *)v14[2];
      if ( !*((_BYTE *)v15 + 24) )
        goto LABEL_30;
      if ( v12 == (_WORD *)v13[2] )
      {
        v16 = (_QWORD *)v13[2];
        v12 = (_WORD *)*((_QWORD *)v12 + 1);
        v13[2] = *v16;
        if ( !*(_BYTE *)(*v16 + 25LL) )
          *(_QWORD *)(*v16 + 8LL) = v13;
        v16[1] = v13[1];
        if ( v13 == *(__int64 **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v16;
        }
        else
        {
          v17 = (_QWORD *)v13[1];
          if ( v12 == (_WORD *)*v17 )
            *v17 = v16;
          else
            v17[2] = v16;
        }
        *v16 = v12;
        *((_QWORD *)v12 + 1) = v16;
      }
      *(_BYTE *)(*((_QWORD *)v12 + 1) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + 8LL) + 24LL) = 0;
      v18 = *(_QWORD **)(*((_QWORD *)v12 + 1) + 8LL);
      v19 = (_QWORD *)*v18;
      *v18 = *(_QWORD *)(*v18 + 16LL);
      v20 = v19[2];
      if ( !*(_BYTE *)(v20 + 25) )
        *(_QWORD *)(v20 + 8) = v18;
      v19[1] = v18[1];
      if ( v18 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v19;
      }
      else
      {
        v21 = (_QWORD *)v18[1];
        if ( v18 == (_QWORD *)v21[2] )
          v21[2] = v19;
        else
          *v21 = v19;
      }
      v19[2] = v18;
    }
    else
    {
      if ( !*((_BYTE *)v15 + 24) )
      {
LABEL_30:
        *((_BYTE *)v13 + 24) = 1;
        *((_BYTE *)v15 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + 8LL) + 24LL) = 0;
        v12 = *(_WORD **)(*((_QWORD *)v12 + 1) + 8LL);
        goto LABEL_49;
      }
      if ( v12 == (_WORD *)*v13 )
      {
        v22 = *v13;
        v12 = (_WORD *)*((_QWORD *)v12 + 1);
        *v13 = *(_QWORD *)(*v13 + 16);
        v23 = *(_QWORD *)(v22 + 16);
        if ( !*(_BYTE *)(v23 + 25) )
          *(_QWORD *)(v23 + 8) = v12;
        *(_QWORD *)(v22 + 8) = *((_QWORD *)v12 + 1);
        if ( v12 == *(_WORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v22;
        }
        else
        {
          v24 = (_QWORD *)*((_QWORD *)v12 + 1);
          if ( v12 == (_WORD *)v24[2] )
            v24[2] = v22;
          else
            *v24 = v22;
        }
        *(_QWORD *)(v22 + 16) = v12;
        *((_QWORD *)v12 + 1) = v22;
      }
      *(_BYTE *)(*((_QWORD *)v12 + 1) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + 8LL) + 24LL) = 0;
      v18 = *(_QWORD **)(*((_QWORD *)v12 + 1) + 8LL);
      v19 = (_QWORD *)v18[2];
      v18[2] = *v19;
      if ( !*(_BYTE *)(*v19 + 25LL) )
        *(_QWORD *)(*v19 + 8LL) = v18;
      v19[1] = v18[1];
      if ( v18 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v19;
      }
      else
      {
        v25 = (_QWORD *)v18[1];
        if ( v18 == (_QWORD *)*v25 )
          *v25 = v19;
        else
          v25[2] = v19;
      }
      *v19 = v18;
    }
    v18[1] = v19;
LABEL_49:
    v11 = *((_QWORD *)v12 + 1);
  }
  v26 = *(_QWORD *)(*a1 + 8LL);
  result = a2;
  *a2 = v10;
  *(_BYTE *)(v26 + 24) = 1;
  return result;
}
