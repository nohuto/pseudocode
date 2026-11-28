/*
 * XREFs of ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x1801EDB88
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18059F5E0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_18059F5E0.c)
 * Callees:
 *     ??$_InitializeHelper@V_lambda_e2e9d299cc94a07040521b459f690831_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_e2e9d299cc94a07040521b459f690831_@@@Z @ 0x1800192A8 (--$_InitializeHelper@V_lambda_e2e9d299cc94a07040521b459f690831_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801E7488 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
        _QWORD *a1,
        const unsigned __int16 *a2,
        char *a3)
{
  int v4; // ebx
  unsigned __int64 v5; // r8
  char *v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-30h]
  __int64 v9; // [rsp+30h] [rbp-28h]

  if ( *a1 && *(_WORD *)*a1 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_e2e9d299cc94a07040521b459f690831_>(
           (__int64)&v7,
           a2,
           a3);
    if ( v4 >= 0 )
    {
      v5 = v8;
      if ( v8 == -1LL )
      {
        if ( v7 )
        {
          do
            ++v5;
          while ( *(_WORD *)&v7[2 * v5] );
        }
        else
        {
          v5 = 0LL;
        }
      }
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(a1, v7, v5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  else
  {
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_e2e9d299cc94a07040521b459f690831_>(
                           (__int64)a1,
                           a2,
                           a3);
  }
  return (unsigned int)v4;
}
