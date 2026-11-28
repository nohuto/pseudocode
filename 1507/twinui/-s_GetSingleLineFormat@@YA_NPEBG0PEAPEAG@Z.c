/*
 * XREFs of ?s_GetSingleLineFormat@@YA_NPEBG0PEAPEAG@Z @ 0x180306F48
 * Callers:
 *     ?_FormatUserNames@@YAJPEBG00PEAPEAG11@Z @ 0x18010D984 (-_FormatUserNames@@YAJPEBG00PEAPEAG11@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z @ 0x180556380 (-FormatDisplayName@CUserNameFormat@@QEAAJPEBG0PEAPEAGPEA_N@Z.c)
 */

char __fastcall s_GetSingleLineFormat(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  char v3; // si
  CUserNameFormat *v7; // rcx
  unsigned __int16 *v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  bool v12; // [rsp+80h] [rbp+30h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v12 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( CUserNameFormat::FormatDisplayName(v7, a1, a2, &v9, &v12) >= 0 )
  {
    if ( v12 )
      goto LABEL_6;
    *a3 = v9;
    v9 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
  }
  if ( !v12 )
    v3 = 1;
LABEL_6:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  return v3;
}
