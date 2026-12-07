/*
 * XREFs of ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 * Callers:
 *     ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange<std::wstring>(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rbp
  size_t *v4; // r15
  __int64 v8; // rsi
  __int64 i; // rbx
  const wchar_t *v10; // r14
  const wchar_t *v11; // r8
  const wchar_t *v12; // rcx
  int v13; // eax
  const wchar_t *v14; // rcx
  int v15; // eax
  __int64 j; // rbx
  const wchar_t *v17; // r8
  const wchar_t *v18; // rcx
  int v19; // eax
  __int64 *result; // rax

  v3 = *a1;
  v4 = (size_t *)(a3 + 16);
  v8 = *a1;
  for ( i = *(_QWORD *)(*a1 + 8); !*(_BYTE *)(i + 25); i = *(_QWORD *)i )
  {
    v10 = (const wchar_t *)(i + 32);
    v11 = (const wchar_t *)a3;
    if ( *(_QWORD *)(a3 + 24) > 7uLL )
    {
      v11 = *(const wchar_t **)a3;
    }
    v12 = (const wchar_t *)(i + 32);
    if ( *(_QWORD *)(i + 56) > 7uLL )
    {
      v12 = *(const wchar_t **)v10;
    }
    LOBYTE(v13) = std::_Traits_compare<std::char_traits<unsigned short>>(v12, *(_QWORD *)(i + 48), v11, *v4);
    if ( v13 >= 0 )
    {
      if ( *(_BYTE *)(v8 + 25) )
      {
        if ( *(_QWORD *)(i + 56) > 7uLL )
        {
          v10 = *(const wchar_t **)v10;
        }
        v14 = (const wchar_t *)a3;
        if ( *(_QWORD *)(a3 + 24) > 7uLL )
        {
          v14 = *(const wchar_t **)a3;
        }
        LOBYTE(v15) = std::_Traits_compare<std::char_traits<unsigned short>>(v14, *v4, v10, *(_QWORD *)(i + 48));
        if ( v15 < 0 )
        {
          v8 = i;
        }
      }
      v3 = i;
    }
    else
    {
      i += 16LL;
    }
  }
  if ( *(_BYTE *)(v8 + 25) )
  {
    j = *a1 + 8;
  }
  else
  {
    j = v8;
  }
LABEL_21:
  for ( j = *(_QWORD *)j; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
  {
    v17 = (const wchar_t *)(j + 32);
    if ( *(_QWORD *)(j + 56) > 7uLL )
    {
      v17 = *(const wchar_t **)v17;
    }
    v18 = (const wchar_t *)a3;
    if ( *(_QWORD *)(a3 + 24) > 7uLL )
    {
      v18 = *(const wchar_t **)a3;
    }
    LOBYTE(v19) = std::_Traits_compare<std::char_traits<unsigned short>>(v18, *v4, v17, *(_QWORD *)(j + 48));
    if ( v19 < 0 )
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
