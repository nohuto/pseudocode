/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$?MGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z
 *     ??$_Guess_median_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00U?$less@X@0@@Z
 *     ?_Swap_data@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z
 */

__int128 **__fastcall std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(
        __int128 **a1,
        __int128 *a2,
        wchar_t *a3)
{
  __int128 *v6; // rbx
  wchar_t *v7; // rdi
  __int128 *v8; // rsi
  wchar_t *v9; // rsi
  __int128 *v10; // rbp
  bool v11; // zf
  wchar_t *v12; // r14
  __int128 *v13; // rax
  __int128 **result; // rax

  v6 = &a2[2 * (((char *)a3 - (char *)a2) >> 6)];
  std::_Guess_median_unchecked<std::wstring *,std::less<void>>(a2, v6, (__int128 *)a3 - 2);
  v7 = (wchar_t *)(v6 + 2);
  if ( a2 < v6 )
  {
    do
    {
      v8 = v6 - 2;
      if ( (unsigned __int8)std::operator<<unsigned short>((const wchar_t *)v6 - 16, (const wchar_t *)v6) )
      {
        break;
      }
      if ( (unsigned __int8)std::operator<<unsigned short>((const wchar_t *)v6, (const wchar_t *)v6 - 16) )
      {
        break;
      }
      v6 -= 2;
    }
    while ( a2 < v8 );
  }
  while ( v7 < a3
       && !(unsigned __int8)std::operator<<unsigned short>(v7, (const wchar_t *)v6)
       && !(unsigned __int8)std::operator<<unsigned short>((const wchar_t *)v6, v7) )
  {
    v7 += 16;
  }
  v9 = v7;
  v10 = v6;
  while ( 1 )
  {
    while ( v9 < a3 )
    {
      if ( (unsigned __int8)std::operator<<unsigned short>((const wchar_t *)v6, v9) )
      {
        goto LABEL_16;
      }
      if ( (unsigned __int8)std::operator<<unsigned short>(v9, (const wchar_t *)v6) )
      {
        break;
      }
      if ( v7 != v9 )
      {
        std::wstring::_Swap_data((__int128 *)v7, (__int128 *)v9);
      }
      v7 += 16;
LABEL_16:
      v9 += 16;
    }
    v11 = v10 == a2;
    if ( v10 > a2 )
    {
      v12 = (wchar_t *)(v10 - 2);
      do
      {
        if ( !(unsigned __int8)std::operator<<unsigned short>(v12, (const wchar_t *)v6) )
        {
          if ( (unsigned __int8)std::operator<<unsigned short>((const wchar_t *)v6, v12) )
          {
            break;
          }
          v6 -= 2;
          if ( v6 != (__int128 *)v12 )
          {
            std::wstring::_Swap_data(v6, (__int128 *)v12);
          }
        }
        v10 -= 2;
        v12 -= 16;
      }
      while ( a2 < v10 );
      v11 = v10 == a2;
    }
    if ( v11 )
    {
      break;
    }
    v13 = v10 - 2;
    v10 -= 2;
    if ( v9 != a3 )
    {
      if ( v9 != (wchar_t *)v13 )
      {
        std::wstring::_Swap_data((__int128 *)v9, v13);
      }
      goto LABEL_16;
    }
    v6 -= 2;
    if ( v13 != v6 )
    {
      std::wstring::_Swap_data(v13, v6);
    }
    v7 -= 16;
    if ( v6 != (__int128 *)v7 )
    {
      std::wstring::_Swap_data(v6, (__int128 *)v7);
    }
  }
  if ( v9 != a3 )
  {
    if ( v7 != v9 && v6 != (__int128 *)v7 )
    {
      std::wstring::_Swap_data(v6, (__int128 *)v7);
    }
    v7 += 16;
    if ( v6 != (__int128 *)v9 )
    {
      std::wstring::_Swap_data(v6, (__int128 *)v9);
    }
    v6 += 2;
    goto LABEL_16;
  }
  result = a1;
  *a1 = v6;
  a1[1] = (__int128 *)v7;
  return result;
}
