/*
 * XREFs of ??$_Rotate@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@0@00Urandom_access_iterator_tag@0@@Z @ 0x180051188
 * Callers:
 *     ??$_Insert@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180050BF8 (--$_Insert@V-$move_iterator@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic.c)
 *     ??$_Insert@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@00Uforward_iterator_tag@1@@Z @ 0x18006ECA0 (--$_Insert@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic_string@GU-.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800510BC (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 */

__int64 __fastcall std::_Rotate<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *>(
        __int64 *a1,
        __int64 a2,
        char *a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rt2
  __int64 v12; // r14
  __int64 *v13; // rdi
  __int64 *v14; // rbx
  __int64 *v15; // rbp
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-48h]

  v5 = (a2 - (__int64)a1) / 48;
  v6 = (unsigned __int128)((a3 - (char *)a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v7 = v5;
  result = (unsigned __int64)v6 >> 63;
  v21 = ((unsigned __int64)v6 >> 63) + (v6 >> 3);
  v9 = v21;
  if ( v5 )
  {
    do
    {
      v10 = v9;
      v9 = v7;
      v11 = v10 % v7;
      result = v10 / v7;
      v7 = v11;
    }
    while ( v11 );
    v21 = v9;
  }
  if ( v9 < (__int64)(((unsigned __int64)v6 >> 63) + (v6 >> 3)) && v9 > 0 )
  {
    v12 = 6 * v5;
    v13 = &a1[6 * v9];
    do
    {
      v14 = &v13[v12];
      v15 = v13;
      if ( &v13[v12] == (__int64 *)a3 )
        v14 = a1;
      do
      {
        if ( v15 != v14 )
        {
          std::wstring::_Swap_bx((char *)v15, v14);
          v16 = v15[2];
          v15[2] = v14[2];
          v14[2] = v16;
          v17 = v15[3];
          v15[3] = v14[3];
          v14[3] = v17;
          v18 = v15[5];
          v15[5] = v14[5];
          v14[5] = v18;
          v19 = v15[4];
          v15[4] = v14[4];
          v14[4] = v19;
        }
        v15 = v14;
        result = (unsigned __int64)((unsigned __int128)((a3 - (char *)v14) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
        v20 = (a3 - (char *)v14) / 48;
        if ( v5 >= v20 )
        {
          result = v5 - v20;
          v14 = &a1[6 * (v5 - v20)];
        }
        else
        {
          v14 = (__int64 *)((char *)v14 + v12 * 8);
        }
      }
      while ( v14 != v13 );
      v13 -= 6;
      --v21;
    }
    while ( v21 > 0 );
  }
  return result;
}
