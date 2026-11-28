/*
 * XREFs of ?FindProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x180096788
 * Callers:
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180094148 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@123@@Z @ 0x1800968EC (-GetProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ??$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@?$_List_buy@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@Z @ 0x1800274A8 (--$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@-$_List_buy@PEAVISettingReceiver@Dia.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V12@@2@AEBI@Z @ 0x1800975B4 (-equal_range@-$_Hash@V-$_Umap_traits@IUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uha.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CAppIdMetadata::FindProcess(_QWORD *a1, __int64 *a2, __int64 a3)
{
  _QWORD *v3; // rdi
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rax
  char v12; // al
  __int64 v13; // rbx
  _QWORD *v14; // r14
  _QWORD *v15; // rdi
  _QWORD *v16; // rax
  void *v17; // rcx
  _QWORD **v18; // rax
  __int64 v19; // rbx
  _QWORD *v20; // rdx
  __int64 v21; // rax
  __int64 v23; // [rsp+20h] [rbp-18h] BYREF

  v3 = a1 + 26;
  *a2 = a1[26];
  v7 = (__int64 *)std::_Hash<std::_Umap_traits<unsigned int,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>,1>>::equal_range(
                    a1 + 26,
                    &v23);
  v9 = *v7;
  v10 = v7[1];
  while ( v9 != v10 )
  {
    v11 = *(_QWORD *)(a3 + 8);
    if ( v11 )
    {
      if ( v11 != *(_QWORD *)(v9 + 40) && v11 != *(_QWORD *)(v9 + 48) )
        goto LABEL_13;
      if ( !*(_BYTE *)(v9 + 120) )
      {
        *a2 = v9;
        break;
      }
    }
    v8 = *a2;
    if ( *a2 == *v3
      || ((v12 = *(_BYTE *)(v8 + 120)) != 0 || !*(_BYTE *)(v9 + 120))
      && (v12 != *(_BYTE *)(v9 + 120) || *(_QWORD *)(v8 + 40) <= *(_QWORD *)(v9 + 40)) )
    {
      *a2 = v9;
    }
LABEL_13:
    v9 = *(_QWORD *)v9;
  }
  v13 = *a2;
  if ( *a2 != *v3 && *(_BYTE *)(v13 + 120) )
  {
    v14 = (_QWORD *)a1[34];
    v15 = (_QWORD *)*v14;
    while ( v15 != v14 )
    {
      if ( v15[2] == v13 )
      {
        v16 = (_QWORD *)v15[1];
        v17 = v15;
        v15 = (_QWORD *)*v15;
        *v16 = v15;
        v15[1] = v16;
        operator delete(v17);
        --a1[35];
      }
      else
      {
        v15 = (_QWORD *)*v15;
      }
    }
    v18 = (_QWORD **)a1[34];
    v19 = (__int64)*v18;
    v20 = std::_List_buy<Microsoft::Diagnostics::ISettingReceiver *>::_Buynode<Microsoft::Diagnostics::ISettingReceiver * const &>(
            v8,
            *v18,
            (_QWORD *)(*v18)[1],
            a2);
    v21 = a1[35];
    if ( v21 == 0xAAAAAAAAAAAAAA9LL )
      std::_Xlength_error("list<T> too long");
    a1[35] = v21 + 1;
    *(_QWORD *)(v19 + 8) = v20;
    *(_QWORD *)v20[1] = v20;
  }
  return a2;
}
