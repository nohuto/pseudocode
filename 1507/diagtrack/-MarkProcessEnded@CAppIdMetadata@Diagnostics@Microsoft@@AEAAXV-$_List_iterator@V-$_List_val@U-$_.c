/*
 * XREFs of ?MarkProcessEnded@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x180097180
 * Callers:
 *     ?InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180094148 (-InlineUpdate@CAppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180096C14 (-AddProcess@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@?$_List_buy@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@PEAVISettingReceiver@Diagnostics@Microsoft@@PEAX@1@PEAU21@0AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@Z @ 0x1800274A8 (--$_Buynode@AEBQEAVISettingReceiver@Diagnostics@Microsoft@@@-$_List_buy@PEAVISettingReceiver@Dia.c)
 *     ?erase@?$list@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180097884 (-erase@-$list@U-$pair@$$CBIUProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::MarkProcessEnded(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // r14
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rax
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 i; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 j; // rdx
  __int64 v20; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  _QWORD **v26; // rax
  __int64 v27; // rbx
  _QWORD *v28; // rdx
  __int64 v29; // rax
  __int64 result; // rax
  char v31; // [rsp+50h] [rbp+8h] BYREF
  __int64 v32; // [rsp+58h] [rbp+10h] BYREF

  v32 = a2;
  if ( a1[35] >= 0x20uLL )
  {
    v3 = a1 + 26;
    do
    {
      v4 = (_QWORD *)a1[34];
      v5 = (_QWORD *)v4[1];
      v6 = (_QWORD *)v5[2];
      if ( v5 != v4 )
      {
        *(_QWORD *)v5[1] = *v5;
        *(_QWORD *)(*v5 + 8LL) = v5[1];
        operator delete(v5);
        --a1[35];
      }
      v7 = v6[14] + 24LL;
      if ( (*(_DWORD *)(v6[14] + 28LL))-- == 1 )
      {
        if ( a1[38] == v7 )
          a1[38] = 0LL;
        v9 = (_QWORD *)v6[14];
        v10 = 0xCBF29CE484222325uLL;
        for ( i = 0LL; i < 4; ++i )
        {
          v12 = *((unsigned __int8 *)v9 + i + 16);
          v10 = 0x100000001B3LL * (v12 ^ v10);
        }
        v13 = a1[23];
        v14 = v13 & (v10 ^ HIDWORD(v10));
        if ( a1[24] <= v14 )
          v14 += -1LL - (v13 >> 1);
        v15 = a1[20];
        v16 = 2 * v14;
        if ( *(_QWORD **)(v15 + 8 * v16 + 8) == v9 )
        {
          if ( *(_QWORD **)(v15 + 8 * v16) == v9 )
          {
            *(_QWORD *)(v15 + 8 * v16) = a1[18];
            v15 = a1[20];
            v17 = a1[18];
          }
          else
          {
            v17 = v9[1];
          }
          *(_QWORD *)(v15 + 8 * v16 + 8) = v17;
        }
        else if ( *(_QWORD **)(v15 + 8 * v16) == v9 )
        {
          *(_QWORD *)(v15 + 8 * v16) = *v9;
        }
        if ( v9 != (_QWORD *)a1[18] )
        {
          *(_QWORD *)v9[1] = *v9;
          *(_QWORD *)(*v9 + 8LL) = v9[1];
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v9 + 5);
          operator delete(v9);
          --a1[19];
        }
      }
      v18 = 0xCBF29CE484222325uLL;
      for ( j = 0LL; j < 4; ++j )
      {
        v20 = *((unsigned __int8 *)v6 + j + 16);
        v18 = 0x100000001B3LL * (v20 ^ v18);
      }
      v21 = v3[5];
      v22 = v21 & (v18 ^ HIDWORD(v18));
      if ( v3[6] <= v22 )
        v22 += -1LL - (v21 >> 1);
      v23 = v3[2];
      v24 = 2 * v22;
      if ( *(_QWORD **)(v23 + 8 * v24 + 8) == v6 )
      {
        if ( *(_QWORD **)(v23 + 8 * v24) == v6 )
        {
          *(_QWORD *)(v23 + 8 * v24) = *v3;
          v23 = v3[2];
          v25 = *v3;
        }
        else
        {
          v25 = v6[1];
        }
        *(_QWORD *)(v23 + 8 * v24 + 8) = v25;
      }
      else if ( *(_QWORD **)(v23 + 8 * v24) == v6 )
      {
        *(_QWORD *)(v23 + 8 * v24) = *v6;
      }
      std::list<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::ProcessInfo>>::erase(v3, &v31, v6);
    }
    while ( a1[35] >= 0x20uLL );
  }
  v26 = (_QWORD **)a1[34];
  v27 = (__int64)*v26;
  v28 = std::_List_buy<Microsoft::Diagnostics::ISettingReceiver *>::_Buynode<Microsoft::Diagnostics::ISettingReceiver * const &>(
          (__int64)a1,
          *v26,
          (_QWORD *)(*v26)[1],
          &v32);
  v29 = a1[35];
  if ( v29 == 0xAAAAAAAAAAAAAA9LL )
    std::_Xlength_error("list<T> too long");
  a1[35] = v29 + 1;
  *(_QWORD *)(v27 + 8) = v28;
  *(_QWORD *)v28[1] = v28;
  result = v32;
  *(_BYTE *)(v32 + 120) = 1;
  return result;
}
