/*
 * XREFs of ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18023CDB8
 * Callers:
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x1802430A8 (-SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z @ 0x18023D95C (--$_Traits_compare@U-$char_traits@G@std@@@std@@YAHQEBG_K01@Z.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange<std::wstring>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  __int64 v3; // rbp
  _QWORD *v4; // r15
  __int64 v8; // rsi
  __int64 i; // rbx
  _QWORD *v10; // r14
  _QWORD *v11; // r8
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  __int64 j; // rbx
  _QWORD *v15; // r8
  _QWORD *v16; // rcx
  __int64 *result; // rax

  v3 = *a1;
  v4 = a3 + 2;
  v8 = *a1;
  for ( i = *(_QWORD *)(*a1 + 8); !*(_BYTE *)(i + 25); i = *(_QWORD *)i )
  {
    v10 = (_QWORD *)(i + 32);
    v11 = a3;
    if ( a3[3] > 7uLL )
      v11 = (_QWORD *)*a3;
    v12 = (_QWORD *)(i + 32);
    if ( *(_QWORD *)(i + 56) > 7uLL )
      v12 = (_QWORD *)*v10;
    if ( (int)std::_Traits_compare<std::char_traits<unsigned short>>(v12, *(_QWORD *)(i + 48), v11, *v4) >= 0 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        if ( *(_QWORD *)(i + 56) > 7uLL )
          v10 = (_QWORD *)*v10;
        v13 = a3;
        if ( a3[3] > 7uLL )
          v13 = (_QWORD *)*a3;
        if ( (int)std::_Traits_compare<std::char_traits<unsigned short>>(v13, *v4, v10, *(_QWORD *)(i + 48)) < 0 )
          v8 = i;
      }
      v3 = i;
    }
    else
    {
      i += 16LL;
    }
  }
  if ( *(_BYTE *)(v8 + 25) )
    j = *a1 + 8;
  else
    j = v8;
LABEL_21:
  for ( j = *(_QWORD *)j; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
  {
    v15 = (_QWORD *)(j + 32);
    if ( *(_QWORD *)(j + 56) > 7uLL )
      v15 = (_QWORD *)*v15;
    v16 = a3;
    if ( a3[3] > 7uLL )
      v16 = (_QWORD *)*a3;
    if ( (int)std::_Traits_compare<std::char_traits<unsigned short>>(v16, *v4, v15, *(_QWORD *)(j + 48)) < 0 )
    {
      v8 = j;
      goto LABEL_21;
    }
  }
  result = a2;
  *a2 = v3;
  a2[1] = v8;
  return result;
}
