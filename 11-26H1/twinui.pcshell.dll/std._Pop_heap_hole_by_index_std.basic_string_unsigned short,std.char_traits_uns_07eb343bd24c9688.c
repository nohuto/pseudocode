/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@U?$less@X@0@@Z
 * Callers:
 *     ??$_Sort_heap_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0U?$less@X@0@@Z
 *     ??$_Sort_unchecked@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_JU?$less@X@0@@Z
 * Callees:
 *     ??$?MGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 */

_OWORD *__fastcall std::_Pop_heap_hole_by_index<std::wstring *,std::wstring,std::less<void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        __int64 a5)
{
  __int64 v6; // r14
  __int64 v8; // r15
  __int64 i; // rdi
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v15; // [rsp+20h] [rbp-58h]

  v15 = a3 - 1;
  v6 = (a3 - 1) >> 1;
  v8 = a2;
  for ( i = a2; i < v6; v8 = i )
  {
    i = 2 * i
      + ((unsigned __int8)std::operator<<unsigned short>(
                            (const wchar_t *)(a1 + 32 * (2 * i + 2)),
                            (const wchar_t *)(a1 + 32 * (2 * i + 2) - 32)) ^ 1LL)
      + 1;
    std::wstring::operator=((_OWORD *)(a1 + 32 * v8), a1 + 32 * i);
  }
  v12 = i;
  if ( i == v6 && (a3 & 1) == 0 )
  {
    std::wstring::operator=((_OWORD *)(a1 + 32 * i), 32 * a3 + a1 - 32);
    v12 = v15;
  }
  if ( a2 < v12 )
  {
    do
    {
      v13 = (v12 - 1) >> 1;
      if ( !(unsigned __int8)std::operator<<unsigned short>((const wchar_t *)(a1 + 32 * v13), a4) )
      {
        break;
      }
      std::wstring::operator=((_OWORD *)(a1 + 32 * v12), a1 + 32 * ((v12 - 1) >> 1));
      v12 = (v12 - 1) >> 1;
    }
    while ( a2 < v13 );
  }
  return std::wstring::operator=((_OWORD *)(a1 + 32 * v12), (__int64)a4);
}
