/*
 * XREFs of ??$_Insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@std@@@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1801E0280
 * Callers:
 *     ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x1801E1A60 (-HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000CA0C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@std@@PEAUtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@2@@std@@YAPEAUtagEXCLUSION_ITEM@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801E0634 (--$_Uninit_copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@s.c)
 *     ??$_Uninit_move@PEAUtagEXCLUSION_ITEM@@PEAU1@V?$allocator@UtagEXCLUSION_ITEM@@@std@@U1@@std@@YAPEAUtagEXCLUSION_ITEM@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801E06F8 (--$_Uninit_move@PEAUtagEXCLUSION_ITEM@@PEAU1@V-$allocator@UtagEXCLUSION_ITEM@@@std@@U1@@std@@YAP.c)
 *     ??$rotate@PEAUtagEXCLUSION_ITEM@@@std@@YAPEAUtagEXCLUSION_ITEM@@PEAU1@00@Z @ 0x1801E07B4 (--$rotate@PEAUtagEXCLUSION_ITEM@@@std@@YAPEAUtagEXCLUSION_ITEM@@PEAU1@00@Z.c)
 *     ?_Destroy@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtagEXCLUSION_ITEM@@0@Z @ 0x1801E2494 (-_Destroy@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtag.c)
 *     ?_Grow_to@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEBA_K_K@Z @ 0x1801E24D0 (-_Grow_to@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEBA_K_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<tagEXCLUSION_ITEM>::_Insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagEXCLUSION_ITEM>>>>(
        _QWORD *a1,
        struct tagEXCLUSION_ITEM *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r14
  char *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int64 v16; // rsi
  __int64 v17; // [rsp+20h] [rbp-58h]
  __int64 v18; // [rsp+20h] [rbp-58h]
  void *v19; // [rsp+38h] [rbp-40h]

  result = (unsigned __int64)((unsigned __int128)((a4 - a3) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v7 = (a4 - a3) / 40;
  if ( v7 )
  {
    v8 = a1[1];
    if ( (a1[2] - v8) / 40 >= v7 )
    {
      std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagEXCLUSION_ITEM>>>,tagEXCLUSION_ITEM *,std::allocator<tagEXCLUSION_ITEM>>(
        a3,
        a4);
      result = std::rotate<tagEXCLUSION_ITEM *>(a2, a1[1], 40 * v7 + a1[1]);
      a1[1] += 40 * v7;
    }
    else
    {
      v9 = (v8 - *a1) / 40;
      if ( 0x666666666666666LL - v9 < v7 )
        std::_Xlength_error("vector<T> too long");
      v10 = std::vector<tagEXCLUSION_ITEM>::_Grow_to(a1, v7 + v9);
      v12 = v10;
      v13 = 0LL;
      v19 = 0LL;
      if ( v10 )
      {
        if ( v10 > v11 || (v13 = (char *)operator new(40 * v10), (v19 = v13) == 0LL) )
          std::_Xbad_alloc();
      }
      try
      {
        std::_Uninit_move<tagEXCLUSION_ITEM *,tagEXCLUSION_ITEM *,std::allocator<tagEXCLUSION_ITEM>,tagEXCLUSION_ITEM>(
          (struct tagEXCLUSION_ITEM *)*a1,
          v17);
        std::_Uninit_copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<tagEXCLUSION_ITEM>>>,tagEXCLUSION_ITEM *,std::allocator<tagEXCLUSION_ITEM>>(
          a3,
          a4);
        std::_Uninit_move<tagEXCLUSION_ITEM *,tagEXCLUSION_ITEM *,std::allocator<tagEXCLUSION_ITEM>,tagEXCLUSION_ITEM>(
          a2,
          v18);
      }
      catch ( ... )
      {
        std::vector<tagEXCLUSION_ITEM>::_Destroy(v14, v19);
        operator delete(v19);
        throw;
      }
      v15 = a1[1] - *a1;
      v16 = v15 / 40 + v7;
      if ( *a1 )
      {
        std::vector<tagEXCLUSION_ITEM>::_Destroy(v15, *a1);
        operator delete((void *)*a1);
      }
      a1[2] = &v13[40 * v12];
      result = 5 * v16;
      a1[1] = &v13[40 * v16];
      *a1 = v13;
    }
  }
  return result;
}
