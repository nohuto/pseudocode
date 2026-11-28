/*
 * XREFs of ?_Do_class@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x180116538
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801181D0 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??$_Lookup_coll@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@G@std@@YA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0PEBU?$_Sequence@G@0@@Z @ 0x18010D68C (--$_Lookup_coll@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@G@s.c)
 *     ??$_Lookup_equiv@GV?$regex_traits@G@std@@@std@@YA_NGPEBU?$_Sequence@G@0@AEBV?$regex_traits@G@0@@Z @ 0x18010D724 (--$_Lookup_equiv@GV-$regex_traits@G@std@@@std@@YA_NGPEBU-$_Sequence@G@0@AEBV-$regex_traits@G@0@@.c)
 *     ?isctype@?$_Regex_traits@G@std@@QEBA_NGF@Z @ 0x18011A754 (-isctype@-$_Regex_traits@G@std@@QEBA_NGF@Z.c)
 *     ?translate@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18011B20C (-translate@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 *     ?translate_nocase@?$_Regex_traits@G@std@@QEBAGG@Z @ 0x18011B290 (-translate_nocase@-$_Regex_traits@G@std@@QEBAGG@Z.c)
 */

char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int16 v4; // bp
  unsigned __int16 *v5; // r15
  char v6; // di
  unsigned int *v7; // r9
  __int64 v8; // rbx
  __int64 *v9; // rax
  unsigned __int16 v10; // r8
  __int64 v11; // rax
  int v12; // edx
  int v13; // r10d
  __int64 v14; // r9
  __int64 v15; // r9
  bool v16; // zf
  __int64 v17; // rax
  _WORD *v18; // rcx
  _WORD *v19; // rdx
  __int64 v20; // r8
  unsigned int *v21; // rdx
  __int64 v23; // [rsp+50h] [rbp+8h] BYREF

  v4 = *(_WORD *)*a1;
  if ( (a1[23] & 0x100) != 0 )
    v4 = std::_Regex_traits<unsigned short>::translate_nocase(a1[26], v4);
  v5 = (unsigned __int16 *)*a1;
  v6 = 0;
  v7 = *(unsigned int **)(a2 + 32);
  v8 = *a1 + 2;
  if ( !v7
    || (v9 = std::_Lookup_coll<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short>(
               &v23,
               (_WORD *)*a1,
               (_WORD *)a1[20],
               v7),
        (unsigned __int16 *)*v9 == v5) )
  {
    if ( *(_QWORD *)(a2 + 56) )
    {
      v10 = (a1[23] & 0x800) != 0 ? std::_Regex_traits<unsigned short>::translate(a1[26]) : v4;
      v11 = *(_QWORD *)(a2 + 56);
      v12 = 0;
      v13 = *(_DWORD *)(v11 + 4);
      if ( v13 > 0 )
      {
        v14 = *(_QWORD *)(v11 + 8);
        while ( *(_WORD *)(v14 + 2LL * (unsigned int)v12) > v10 || v10 > *(_WORD *)(v14 + 2LL * (unsigned int)(v12 + 1)) )
        {
          v12 += 2;
          if ( v12 >= v13 )
            goto LABEL_15;
        }
        goto LABEL_30;
      }
    }
LABEL_15:
    if ( `std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_class'::`2'::_Min > v4
      || v4 >= 0x100u )
    {
      v17 = *(_QWORD *)(a2 + 48);
      if ( v17 )
      {
        v18 = *(_WORD **)(v17 + 8);
        v19 = &v18[*(int *)(v17 + 4)];
        while ( v18 != v19 && *v18 != v4 )
          ++v18;
        if ( v18 != v19 )
          goto LABEL_30;
      }
      v20 = *(unsigned __int16 *)(a2 + 64);
      if ( (_WORD)v20 )
      {
        if ( (unsigned __int8)std::_Regex_traits<unsigned short>::isctype(a1[26], v4, v20) )
          goto LABEL_30;
      }
      v21 = *(unsigned int **)(a2 + 72);
      if ( !v21 )
        goto LABEL_31;
      v16 = std::_Lookup_equiv<unsigned short,std::regex_traits<unsigned short>>(v4, v21, a1[26]) == 0;
    }
    else
    {
      v15 = *(_QWORD *)(a2 + 40);
      if ( !v15 )
        goto LABEL_31;
      v16 = ((unsigned __int8)(1 << (v4 & 7)) & *(_BYTE *)(((unsigned __int64)v4 >> 3) + v15)) == 0;
    }
    if ( v16 )
      goto LABEL_31;
    goto LABEL_30;
  }
  v8 = *v9;
LABEL_30:
  v6 = 1;
LABEL_31:
  if ( v6 == (*(_BYTE *)(a2 + 12) & 1) )
    return 0;
  *a1 = v8;
  return 1;
}
