/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18009DC34
 * Callers:
 *     ??8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z @ 0x18009EDF4 (--8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        const WCHAR **a1,
        const WCHAR **a2)
{
  __int64 v2; // r8
  const WCHAR *v4; // rdx

  v2 = (__int64)a2[1];
  if ( v2 == -1 )
  {
    if ( *a2 )
    {
      v2 = -1LL;
      do
        ++v2;
      while ( (*a2)[v2] );
    }
    else
    {
      LODWORD(v2) = 0;
    }
  }
  v4 = &pvParam;
  if ( *a2 )
    v4 = *a2;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(a1, v4, v2);
}
