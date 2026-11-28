/*
 * XREFs of ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x18018ED7C
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18018EBA4 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::_CheckPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rdi
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // r10
  const WCHAR *v7; // r8
  __int64 v8; // rcx
  int v9; // edx
  const WCHAR *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+38h] [rbp-20h]
  __int64 v14; // [rsp+40h] [rbp-18h]

  v3 = -1LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v12,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0 )
    goto LABEL_14;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v12);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 5);
  v6 = *(_QWORD *)(v5 + 8);
  if ( v13 == v6 )
  {
LABEL_13:
    v4 = -2147024809;
    goto LABEL_14;
  }
  v7 = &pszDefault;
  v8 = v12 + 2 * (v13 - v6);
  v9 = -(v8 != 0);
  if ( v8 )
    v7 = (const WCHAR *)(v12 + 2 * (v13 - v6));
  if ( v6 != -1 )
  {
    v10 = *(const WCHAR **)v5;
    v3 = *(_QWORD *)(v5 + 8);
    if ( *(_QWORD *)v5 )
      goto LABEL_12;
    goto LABEL_11;
  }
  if ( !*(_QWORD *)v5 )
  {
    LODWORD(v3) = 0;
LABEL_11:
    v10 = &pszDefault;
    goto LABEL_12;
  }
  do
    ++v3;
  while ( *(_WORD *)(*(_QWORD *)v5 + 2 * v3) );
  v10 = *(const WCHAR **)v5;
LABEL_12:
  if ( CompareStringOrdinal(v10, v3, v7, v9, 0) != 2 )
    goto LABEL_13;
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  return (unsigned int)v4;
}
