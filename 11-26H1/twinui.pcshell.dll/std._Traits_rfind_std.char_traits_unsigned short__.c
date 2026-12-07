/*
 * XREFs of ??$_Traits_rfind@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 * Callers:
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z
 *     ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 * Callees:
 *     __std_find_end_2
 */

__int64 __fastcall std::_Traits_rfind<std::char_traits<unsigned short>>(
        __m128i *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        const __m128i *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rdx
  const __m128i *v8; // rbx
  const __m128i *end_2; // rax

  if ( a5 )
  {
    if ( a5 > a2 )
    {
      return -1LL;
    }
    v7 = a2 - a5;
    if ( v7 < a3 )
    {
      a3 = v7;
    }
    v8 = (__m128i *)((char *)a1 + 2 * a3 + 2 * a5);
    end_2 = _std_find_end_2(a1, v8, a4, a5);
    if ( end_2 == v8 )
    {
      return -1LL;
    }
    else
    {
      return ((char *)end_2 - (char *)a1) >> 1;
    }
  }
  else
  {
    if ( a2 >= a3 )
    {
      return a3;
    }
    return a2;
  }
}
