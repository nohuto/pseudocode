/*
 * XREFs of ?_GetPrimaryStreamPath@?A0xb1156112@@YAJPEBGPEAPEAGPEAPEBG@Z @ 0x1805815A8
 * Callers:
 *     CreateFileWithUsnSourceInfo @ 0x180581680 (CreateFileWithUsnSourceInfo.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall `anonymous namespace'::_GetPrimaryStreamPath(
        wchar_t *Str,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        const unsigned __int16 **a4)
{
  int v5; // esi
  wchar_t *v8; // rbx
  wchar_t *v9; // rax
  wchar_t *v10; // rax
  unsigned __int16 *v11; // rcx
  unsigned __int16 *v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  __int64 v15; // [rsp+30h] [rbp-18h]

  *(_QWORD *)a2 = 0LL;
  *a3 = 0LL;
  v5 = 0;
  v8 = wcsrchr(Str, 0x5Cu);
  v9 = wcsrchr(Str, 0x2Fu);
  if ( v8 > v9 )
    v9 = v8;
  v10 = wcschr(v9, 0x3Au);
  if ( v10 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&v13,
           (__int64)Str,
           v10 - Str);
    if ( v5 >= 0 )
    {
      v11 = v13;
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      *(_QWORD *)a2 = v11;
      *a3 = v11;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  else
  {
    *a3 = Str;
  }
  return (unsigned int)v5;
}
