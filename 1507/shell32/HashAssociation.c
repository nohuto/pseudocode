/*
 * XREFs of HashAssociation @ 0x180032810
 * Callers:
 *     sub_180032794 @ 0x180032794 (sub_180032794.c)
 *     SetProgIdAndHash @ 0x180522274 (SetProgIdAndHash.c)
 * Callees:
 *     ?HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z @ 0x180032980 (-HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z.c)
 *     IsBrowserExtension @ 0x180033BE8 (IsBrowserExtension.c)
 *     ??1CQuerySourceForHKCR@@QEAA@XZ @ 0x180035CB0 (--1CQuerySourceForHKCR@@QEAA@XZ.c)
 *     ?_GetExeFromQuerySource@@YAJPEAUIQuerySource@@PEAPEAG@Z @ 0x180035D10 (-_GetExeFromQuerySource@@YAJPEAUIQuerySource@@PEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DEF8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall HashAssociation(__int64 a1, __int64 a2, WCHAR *a3, __int64 a4, _QWORD *a5)
{
  __int64 v8; // rbx
  struct IQuerySource *v9; // rcx
  __int64 v10; // r10
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // edx
  int v14; // ecx
  int v15; // edi
  unsigned __int16 *v17; // [rsp+28h] [rbp-89h]
  unsigned __int16 *v18; // [rsp+38h] [rbp-79h]
  struct HashAlgorithms::HASH_RESULT *v19; // [rsp+48h] [rbp-69h]
  unsigned __int16 *v20; // [rsp+50h] [rbp-61h] BYREF
  unsigned __int16 *v21; // [rsp+58h] [rbp-59h]
  __int64 v22; // [rsp+60h] [rbp-51h]
  struct IQuerySource *v23[2]; // [rsp+68h] [rbp-49h] BYREF
  struct IQuerySource *v24; // [rsp+78h] [rbp-39h]
  _WORD v25[32]; // [rsp+80h] [rbp-31h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *a5 = 0LL;
  v8 = -1LL;
  if ( (unsigned __int8)IsBrowserExtension(a3) )
  {
    v24 = 0LL;
    *(_OWORD *)v23 = 0LL;
    if ( (int)QuerySourceCreateFromKey(0xFFFFFFFF80000000uLL, a4, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, v23) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
      v9 = v23[0];
      v21 = (unsigned __int16 *)-1LL;
      v22 = -1LL;
      v20 = 0LL;
      if ( !v23[0] )
      {
        if ( (unsigned int)_GetExeFromQuerySource(v23[1], &v20) != -2147024894 )
          goto LABEL_5;
        v9 = v24;
      }
      _GetExeFromQuerySource(v9, &v20);
    }
LABEL_5:
    CQuerySourceForHKCR::~CQuerySourceForHKCR((CQuerySourceForHKCR *)v23);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v20);
  v10 = -1LL;
  do
    ++v10;
  while ( *(_WORD *)(a4 + 2 * v10) );
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)(a2 + 2 * v11) );
  v12 = -1LL;
  do
    ++v12;
  while ( a3[v12] );
  LODWORD(v18) = (_DWORD)v21;
  LODWORD(v17) = v10;
  v15 = HashAlgorithms::HashUserChoice(
          (HashAlgorithms *)a3,
          (const unsigned __int16 *)v12,
          a2,
          (const unsigned __int16 *)v11,
          a4,
          v17,
          (unsigned int)v20,
          v18,
          (unsigned int)v25,
          v19);
  if ( v15 >= 0 )
  {
    do
      ++v8;
    while ( v25[v8] );
    v15 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (unsigned int)v25, v8);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
  return (unsigned int)v15;
}
