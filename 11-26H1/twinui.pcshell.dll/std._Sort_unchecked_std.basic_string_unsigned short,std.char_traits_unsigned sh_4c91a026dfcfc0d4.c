/*
 * XREFs of ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z
 * Callees:
 *     ??$_Insertion_sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0U?$less@X@0@@Z
 *     ??$_Partition_by_median_guess_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 *     ??$_Pop_heap_hole_by_index@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@U?$less@X@0@@Z
 *     ??$_Sort_heap_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

const wchar_t *__fastcall std::_Sort_unchecked<std::wstring *,std::less<void>>(
        wchar_t *a1,
        wchar_t *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int128 *v8; // r14
  wchar_t *v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // r14
  __int64 v14; // [rsp+20h] [rbp-78h]
  __int128 *v15; // [rsp+30h] [rbp-68h] BYREF
  wchar_t *v16; // [rsp+38h] [rbp-60h]

  v4 = a4;
  while ( 1 )
  {
    if ( ((char *)a2 - (char *)a1) >> 5 <= 32 )
    {
      return std::_Insertion_sort_unchecked<std::wstring *,std::less<void>>(a1, a2);
    }
    if ( a3 <= 0 )
    {
      break;
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<std::wstring *,std::less<void>>(&v15, (__int128 *)a1, a2, a4);
    v8 = v15;
    v9 = v16;
    a3 = (a3 >> 2) + (a3 >> 1);
    LOBYTE(v10) = v4;
    if ( (__int64)(((char *)v15 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)(((char *)a2 - (char *)v16) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort_unchecked<std::wstring *,std::less<void>>(v16, a2, a3, v10);
      a2 = (wchar_t *)v8;
    }
    else
    {
      std::_Sort_unchecked<std::wstring *,std::less<void>>(a1, v15, a3, v10);
      a1 = v9;
    }
  }
  v11 = ((char *)a2 - (char *)a1) >> 6;
  if ( v11 > 0 )
  {
    v12 = (__int64)&a1[16 * v11];
    do
    {
      v12 -= 32LL;
      --v11;
      std::wstring::wstring((__int64)&v15, v12);
      LOBYTE(v14) = v4;
      std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(
        (__int64)a1,
        v11,
        ((char *)a2 - (char *)a1) >> 5,
        (const wchar_t *)&v15,
        v14);
      std::wstring::_Tidy_deallocate((__int64)&v15);
    }
    while ( v11 > 0 );
  }
  return (const wchar_t *)std::_Sort_heap_unchecked<std::wstring *,std::less<void>>((__int64)a1, (__int64)a2, v4);
}
