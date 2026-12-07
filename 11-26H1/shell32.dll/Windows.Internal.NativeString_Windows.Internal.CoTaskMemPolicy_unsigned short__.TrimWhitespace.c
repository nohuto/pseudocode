/*
 * XREFs of ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ
 * Callers:
 *     ?Initialize@LaunchSettingsPageHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z
 *     ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     memmove_0
 */

char __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(
        void **a1)
{
  __int64 v2; // rcx
  char *v3; // rdi
  char i; // si
  char v5; // bp
  unsigned __int64 v6; // rdi

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
  v3 = *(char **)(v2 + 8);
  for ( i = 1; v3; --v3 )
  {
    if ( !wcschr(Str, *((_WORD *)*a1 + (_QWORD)v3 - 1)) )
    {
      break;
    }
  }
  if ( v3 == a1[1] )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    *((_WORD *)*a1 + (_QWORD)v3) = 0;
    a1[1] = v3;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
  v6 = 0LL;
  if ( !a1[1] )
  {
    goto LABEL_12;
  }
  do
  {
    if ( !wcschr(Str, *((_WORD *)*a1 + v6)) )
    {
      break;
    }
    ++v6;
  }
  while ( v6 < (unsigned __int64)a1[1] );
  if ( v6 )
  {
    memmove_0(*a1, (char *)*a1 + 2 * v6, 2 * (__int64)((__int64)a1[1] - v6) + 2);
    a1[1] = (char *)a1[1] - v6;
  }
  else
  {
LABEL_12:
    if ( !v5 )
    {
      return 0;
    }
  }
  return i;
}
