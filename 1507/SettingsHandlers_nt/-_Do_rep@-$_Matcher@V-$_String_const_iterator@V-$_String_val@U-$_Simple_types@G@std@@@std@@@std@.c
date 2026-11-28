/*
 * XREFs of ?_Do_rep@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_NH@Z @ 0x180116C58
 * Callers:
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801181D0 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 * Callees:
 *     ??0?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18010F644 (--0-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??1?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAA@XZ @ 0x1801102D8 (--1-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180110570 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 *     ?_Do_rep0@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_rep@2@_N@Z @ 0x180116AA8 (-_Do_rep0@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std.c)
 *     ?_Match_pat@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801181D0 (-_Match_pat@-$_Matcher@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@s.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep(
        __int64 *a1,
        __int64 a2,
        char a3,
        int a4)
{
  bool v8; // cc
  __int64 i; // rcx
  int v10; // eax
  BOOL v11; // eax
  char matched; // di
  __int64 v14; // rsi
  int v15; // ecx
  _QWORD *v16; // r13
  __int64 v17; // rax
  bool v18; // bp
  __int64 *v19; // rcx
  __int64 v20; // rdx
  _QWORD v21[2]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v22[8]; // [rsp+30h] [rbp-68h] BYREF
  int v23; // [rsp+A8h] [rbp+10h]

  v21[1] = -2LL;
  v8 = *(_DWORD *)(a2 + 52) <= 0;
  if ( *(int *)(a2 + 52) < 0 )
  {
    for ( i = *(_QWORD *)(a2 + 16); ; i = *(_QWORD *)(i + 16) )
    {
      v10 = *(_DWORD *)(i + 8);
      if ( v10 == 19 || ((v10 - 16) & 0xFFFFFFFD) == 0 )
        break;
    }
    v11 = *(_DWORD *)(i + 8) == 19;
    *(_DWORD *)(a2 + 52) = v11;
    v8 = !v11;
  }
  if ( !v8 )
    return std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Do_rep0(
             a1,
             a2,
             a3);
  matched = 0;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
    v22,
    a1);
  v14 = a1[16] + 16LL * *(unsigned int *)(a2 + 48);
  v15 = *(_DWORD *)v14;
  v23 = *(_DWORD *)v14;
  v16 = *(_QWORD **)(v14 + 8);
  v17 = *a1;
  v21[0] = *a1;
  v18 = !a4 || *v16 != v17;
  if ( *(int *)(a2 + 36) < 0 || *(_DWORD *)(a2 + 36) > a4 )
  {
    if ( a4 < *(_DWORD *)(a2 + 32) )
    {
      v19 = a1;
      if ( v18 )
      {
        *(_DWORD *)v14 = a4 + 1;
        *(_QWORD *)(v14 + 8) = v21;
        v20 = *(_QWORD *)(a2 + 16);
        goto LABEL_29;
      }
      goto LABEL_28;
    }
    if ( !a3 )
    {
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL));
      if ( matched )
        goto LABEL_31;
      if ( v18 )
      {
        std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
          a1,
          v22);
        *(_DWORD *)v14 = a4 + 1;
        *(_QWORD *)(v14 + 8) = v21;
        v20 = *(_QWORD *)(a2 + 16);
        v19 = a1;
        goto LABEL_29;
      }
LABEL_30:
      std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
        a1,
        v22);
      goto LABEL_31;
    }
    if ( v18 )
    {
      *(_DWORD *)v14 = a4 + 1;
      *(_QWORD *)(v14 + 8) = v21;
      matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
                  a1,
                  *(_QWORD *)(a2 + 16));
      v15 = v23;
    }
    else if ( a4 > 1 )
    {
      goto LABEL_30;
    }
    if ( matched )
      goto LABEL_31;
    *(_DWORD *)v14 = v15;
    *(_QWORD *)(v14 + 8) = v16;
    std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::operator=(
      a1,
      v22);
  }
  v19 = a1;
LABEL_28:
  v20 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL);
LABEL_29:
  matched = std::_Matcher<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short,std::regex_traits<unsigned short>,std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Match_pat(
              v19,
              v20);
  if ( !matched )
    goto LABEL_30;
LABEL_31:
  *(_DWORD *)v14 = v23;
  *(_QWORD *)(v14 + 8) = v16;
  std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::~_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>((__int64)v22);
  return matched;
}
