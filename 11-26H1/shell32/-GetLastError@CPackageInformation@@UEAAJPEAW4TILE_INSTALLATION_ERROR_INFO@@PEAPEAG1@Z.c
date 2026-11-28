/*
 * XREFs of ?GetLastError@CPackageInformation@@UEAAJPEAW4TILE_INSTALLATION_ERROR_INFO@@PEAPEAG1@Z @ 0x180394360
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPackageInformation::GetLastError(
        CPackageInformation *this,
        enum TILE_INSTALLATION_ERROR_INFO *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  void **v4; // r12
  int v7; // esi
  unsigned int i; // r15d
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, int *, unsigned __int16 **); // rbx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, void **); // rdi
  unsigned __int16 *v13; // rcx
  const WCHAR *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  const WCHAR *v17; // r8
  int v20; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-30h] BYREF
  __int64 v22; // [rsp+40h] [rbp-28h]
  __int64 v23; // [rsp+48h] [rbp-20h]

  v4 = (void **)a4;
  *(_DWORD *)a2 = *((_DWORD *)this + 58);
  *a3 = 0LL;
  *a4 = 0LL;
  v7 = 0;
  if ( *((_DWORD *)this + 58) == 12 )
  {
    for ( i = 0; i < *((_DWORD *)this + 8); ++i )
    {
      v20 = 0;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v9 = *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * i);
      v10 = *(int (__fastcall **)(__int64, int *, unsigned __int16 **))(*(_QWORD *)v9 + 128LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
      v22 = -1LL;
      v23 = -1LL;
      if ( v10(v9, &v20, &v21) >= 0 && v20 && v20 != 12 )
      {
        _mm_lfence();
        v11 = *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * i);
        v12 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v11 + 80LL);
        if ( !v21 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
          v22 = -1LL;
          v23 = -1LL;
          v4 = (void **)&v21;
        }
        v7 = v12(v11, v4);
        if ( v7 >= 0 )
        {
          *(_DWORD *)a2 = v20;
          v13 = v21;
          v21 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
          *a3 = v13;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
        return (unsigned int)v7;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v21);
    }
  }
  else
  {
    v14 = (const WCHAR *)*((_QWORD *)this + 30);
    if ( v14 )
    {
      v7 = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, v14, a3);
      if ( v7 >= 0 )
      {
        v17 = (const WCHAR *)*((_QWORD *)this + 33);
        if ( v17 )
          return (unsigned int)_AllocString<CTCoAllocPolicy>(v16, v15, v17, v4);
      }
    }
  }
  return (unsigned int)v7;
}
