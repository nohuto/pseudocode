/*
 * XREFs of ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 * Callers:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 * Callees:
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 */

__int64 __fastcall std::_Traits_compare<std::char_traits<unsigned short>>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v5; // r8
  __int64 result; // rax

  v5 = a4;
  if ( a4 >= a2 )
  {
    v5 = a2;
  }
  result = std::_WChar_traits<unsigned short>::compare(a1, a3, v5);
  if ( !(_DWORD)result )
  {
    if ( a2 >= a4 )
    {
      return a2 > a4;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
  return result;
}
