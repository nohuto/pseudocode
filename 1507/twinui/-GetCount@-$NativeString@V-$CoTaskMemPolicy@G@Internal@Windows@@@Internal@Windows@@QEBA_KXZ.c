/*
 * XREFs of ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x18013A65C
 * Callers:
 *     ?GetTextMetricsW@MultitaskingViewUtils@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x18039C3F8 (-GetTextMetricsW@MultitaskingViewUtils@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wind.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(
        _QWORD *a1)
{
  __int64 result; // rax

  result = a1[1];
  if ( result == -1 )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
