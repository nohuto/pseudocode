/*
 * XREFs of ??$_Insertion_sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@0U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$?MGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z
 *     ??$_Move_backward_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

const wchar_t *__fastcall std::_Insertion_sort_unchecked<std::wstring *,std::less<void>>(
        const wchar_t *a1,
        const wchar_t *a2)
{
  __int64 v4; // rbx
  const wchar_t *v5; // rbp
  _OWORD *v6; // r12
  _OWORD *v7; // r15
  __int64 v8; // r14
  const wchar_t *i; // rdx
  wchar_t v11[16]; // [rsp+20h] [rbp-58h] BYREF

  if ( a1 != a2 )
  {
    v4 = (__int64)(a1 + 16);
    if ( a1 + 16 != a2 )
    {
      v5 = a1;
      do
      {
        v6 = (_OWORD *)v4;
        std::wstring::wstring((__int64)v11, v4);
        if ( (unsigned __int8)std::operator<<unsigned short>(v11, a1) )
        {
          std::_Move_backward_unchecked<std::wstring *,std::wstring *>((__int64)a1, v4, (_OWORD *)v5 + 4);
          v7 = a1;
        }
        else
        {
          v7 = (_OWORD *)v4;
          v8 = (__int64)v5;
          for ( i = v5; (unsigned __int8)std::operator<<unsigned short>(v11, i); i = (const wchar_t *)v8 )
          {
            std::wstring::operator=(v6, v8);
            v6 = (_OWORD *)v8;
            v7 = (_OWORD *)v8;
            v8 -= 32LL;
          }
        }
        std::wstring::operator=(v7, (__int64)v11);
        std::wstring::_Tidy_deallocate((__int64)v11);
        v4 += 32LL;
        v5 += 16;
      }
      while ( (const wchar_t *)v4 != a2 );
    }
  }
  return a2;
}
