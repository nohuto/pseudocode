/*
 * XREFs of ?GetMachineIDFromKey@@YAJPEAUHKEY__@@PEAPEAG@Z @ 0x1805CAE04
 * Callers:
 *     ?GetMachineID@@YAJPEAPEAG@Z @ 0x1805CAD34 (-GetMachineID@@YAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800EDDA8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

__int64 __fastcall GetMachineIDFromKey(HKEY a1, unsigned __int16 **a2)
{
  int String; // eax
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 *i; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  _WORD *v9; // rsi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  void *v13; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-31h]
  __int64 v15; // [rsp+40h] [rbp-29h]
  unsigned __int16 v16[40]; // [rsp+50h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0LL;
  String = SHRegGetStringEx(a1, 0LL, L"MachineID", 2u, v16, 0x28u);
  v4 = String;
  if ( String >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v13,
           v16,
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v5);
LABEL_21:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v13);
      return v4;
    }
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v13) )
    {
      i = (unsigned __int16 *)v13;
      if ( *(_WORD *)v13 != 123 )
      {
LABEL_20:
        *a2 = i;
        v4 = 0;
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
        goto LABEL_21;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v13);
      if ( i[v14 - 1] == 125 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v13);
        v7 = v14;
        v8 = 0LL;
        if ( v14 )
        {
          v9 = v13;
          do
          {
            if ( !wcschr(L"{", v9[v8]) )
              break;
            ++v8;
          }
          while ( v8 < v7 );
          if ( v8 )
          {
            v10 = v7 - v8;
            memmove_0(v9, &v9[v8], 2 * v10 + 2);
            v14 = v10;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v13);
        v11 = v14;
        for ( i = (unsigned __int16 *)v13; v11; --v11 )
        {
          if ( !wcschr(L"}", i[v11 - 1]) )
            break;
        }
        if ( v11 != v14 )
          i[v11] = 0;
        goto LABEL_20;
      }
    }
    i = (unsigned __int16 *)v13;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE5,
    (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)String);
  return v4;
}
