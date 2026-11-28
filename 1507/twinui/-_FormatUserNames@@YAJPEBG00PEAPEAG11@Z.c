/*
 * XREFs of ?_FormatUserNames@@YAJPEBG00PEAPEAG11@Z @ 0x18010D984
 * Callers:
 *     ?_SetAsyncNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DCF0 (-_SetAsyncNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 *     ?GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z @ 0x18010E450 (-GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_IsStringNotNullOrEmpty@@YA_NPEBG@Z @ 0x18010F4BC (-_IsStringNotNullOrEmpty@@YA_NPEBG@Z.c)
 *     ?s_GetSingleLineFormat@@YA_NPEBG0PEAPEAG@Z @ 0x180306F48 (-s_GetSingleLineFormat@@YA_NPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall _FormatUserNames(
        const WCHAR *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        LPWSTR *a4,
        LPWSTR *a5,
        LPWSTR *ppwsz)
{
  HRESULT v9; // ebx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // r8
  const WCHAR *v12; // rcx
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]

  *a4 = 0LL;
  v9 = 0;
  *a5 = 0LL;
  *ppwsz = 0LL;
  if ( _IsStringNotNullOrEmpty((const unsigned __int16 *)a1) && _IsStringNotNullOrEmpty(v10) )
  {
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    if ( s_GetSingleLineFormat((const unsigned __int16 *)a1, (const unsigned __int16 *)a2, &v15) )
    {
      v14 = v15;
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      *ppwsz = (LPWSTR)v14;
    }
    else
    {
      v9 = SHStrDupW(a1, a4);
      if ( v9 >= 0 )
        v9 = SHStrDupW(a2, a5);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
  else if ( _IsStringNotNullOrEmpty(v11) )
  {
    return (unsigned int)SHStrDupW(v12, ppwsz);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v9;
}
