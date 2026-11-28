/*
 * XREFs of ??$_Insert@AEBU_GUID@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@U_Nil@1@@Z @ 0x1800496F8
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800499D0 (-_Check_size@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnosti.c)
 *     ??$_Buynode@AEBUProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@@?$_List_buy@UProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@V?$allocator@UProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEBUProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x18004B944 (--$_Buynode@AEBUProcessKey@CAppIdMetadata@Diagnostics@Microsoft@@@-$_List_buy@UProcessKey@CAppId.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid>,std::allocator<_GUID>,0>>::_Insert<_GUID const &,std::_Nil>(
        __int64 **a1,
        __int64 a2,
        const void *a3)
{
  const void *v3; // r9
  __int64 v6; // rcx
  __int64 i; // rdx
  unsigned __int64 v8; // r15
  __int64 *v9; // rdi
  __int64 v10; // rsi
  __int64 *v11; // r13
  __int64 *v12; // rbx
  __int64 v13; // r15
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 *v17; // rax
  __int64 **v18; // rdi
  __int64 *v19; // rax
  __int64 *v20; // rdx
  __int64 *v21; // rdx
  __int64 *v22; // rax
  __int64 ***v23; // rax
  __int64 **v24; // rcx

  v3 = a3;
  try
  {
    v6 = 2166136261LL;
    for ( i = 0LL; i < 2; ++i )
      v6 = (16777619 * v6) ^ *((_QWORD *)a3 + i);
    v8 = v6 & (unsigned __int64)a1[5];
    if ( (unsigned __int64)a1[6] <= v8 )
      v8 += -1LL - ((unsigned __int64)a1[5] >> 1);
    v9 = *a1;
    v10 = 2 * v8;
    v11 = a1[2];
    if ( (__int64 *)v11[2 * v8] == *a1 )
      v12 = *a1;
    else
      v12 = *(__int64 **)v11[2 * v8 + 1];
  }
  catch ( ... )
  {
    throw;
  }
  if ( v12 == (__int64 *)v11[v10] )
  {
LABEL_17:
    v15 = *v9;
    v16 = std::_List_buy<Microsoft::Diagnostics::CAppIdMetadata::ProcessKey>::_Buynode<Microsoft::Diagnostics::CAppIdMetadata::ProcessKey const &>(
            v6,
            v15,
            *(_QWORD *)(v15 + 8),
            v3);
    v17 = a1[1];
    if ( v17 == (__int64 *)0x7FFFFFFFFFFFFFELL )
      std::_Xlength_error("list<T> too long");
    a1[1] = (__int64 *)((char *)v17 + 1);
    *(_QWORD *)(v15 + 8) = v16;
    **(_QWORD **)(v16 + 8) = v16;
    v18 = (__int64 **)**a1;
    v19 = *v18;
    if ( v12 != *v18 )
    {
      *v18[1] = (__int64)v19;
      *(_QWORD *)v19[1] = v12;
      *(_QWORD *)v12[1] = v18;
      v20 = (__int64 *)v12[1];
      v12[1] = v19[1];
      v19[1] = (__int64)v18[1];
      v18[1] = v20;
    }
    v21 = a1[2];
    v22 = (__int64 *)v21[v10];
    if ( v22 == *a1 )
    {
      v21[v10] = (__int64)v18;
      a1[2][v10 + 1] = (__int64)v18;
    }
    else if ( v22 == v12 )
    {
      v21[v10] = (__int64)v18;
    }
    else
    {
      v23 = (__int64 ***)v21[v10 + 1];
      v24 = *v23;
      v21[v10 + 1] = (__int64)*v23;
      if ( v24 != v18 )
        a1[2][v10 + 1] = *(_QWORD *)(a1[2][v10 + 1] + 8);
    }
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid>,std::allocator<_GUID>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = v18;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  else
  {
    v13 = 2 * v8;
    while ( 1 )
    {
      v12 = (__int64 *)v12[1];
      if ( memcmp_0(v3, v12 + 2, 0x10uLL) < 0 )
        break;
      v3 = a3;
      if ( v12 == (__int64 *)v11[v13] )
        goto LABEL_15;
    }
    if ( memcmp_0(v12 + 2, a3, 0x10uLL) >= 0 )
    {
      v12 = (__int64 *)*v12;
LABEL_15:
      v3 = a3;
      goto LABEL_17;
    }
    *(_QWORD *)a2 = v12;
    *(_BYTE *)(a2 + 8) = 0;
    return a2;
  }
}
