/*
 * XREFs of ?GetLastError@CPackageInformation@@UEAAJPEAW4TILE_INSTALLATION_ERROR_INFO@@PEAPEAG1@Z @ 0x1803D1690
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInformation::GetLastError(
        CPackageInformation *this,
        enum TILE_INSTALLATION_ERROR_INFO *a2,
        char **a3,
        char **a4)
{
  char **v4; // r13
  int v7; // r15d
  unsigned int v8; // r12d
  __int64 v9; // rax
  __int64 v10; // rdi
  unsigned __int16 *v11; // rcx
  const WCHAR *v12; // r8
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  const WCHAR *v17; // r8
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+20h] [rbp-58h]
  int v23; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 *v24; // [rsp+48h] [rbp-30h] BYREF
  __int64 v25; // [rsp+50h] [rbp-28h]
  __int64 v26; // [rsp+58h] [rbp-20h]

  *(_DWORD *)a2 = *((_DWORD *)this + 64);
  v4 = a4;
  *a3 = 0LL;
  *a4 = 0LL;
  v7 = 0;
  if ( *((_DWORD *)this + 64) == 12 )
  {
    v8 = 0;
    if ( *((_DWORD *)this + 10) )
    {
      while ( 1 )
      {
        v9 = *((_QWORD *)this + 4);
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        v10 = *(_QWORD *)(v9 + 8LL * v8);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        if ( (*(int (__fastcall **)(__int64, int *, unsigned __int16 **))(*(_QWORD *)v10 + 128LL))(v10, &v23, &v24) >= 0
          && v23
          && v23 != 12 )
        {
          break;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        if ( ++v8 >= *((_DWORD *)this + 10) )
          return (unsigned int)v7;
      }
      if ( !v24 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v4 = (char **)&v24;
        v26 = -1LL;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, char **))(**(_QWORD **)(*((_QWORD *)this + 4) + 8LL * v8) + 80LL))(
             *(_QWORD *)(*((_QWORD *)this + 4) + 8LL * v8),
             v4);
      if ( v7 >= 0 )
      {
        v26 = 0LL;
        v25 = 0LL;
        *(_DWORD *)a2 = v23;
        v11 = v24;
        v24 = 0LL;
        *a3 = (char *)v11;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    }
  }
  else
  {
    v12 = (const WCHAR *)*((_QWORD *)this + 33);
    if ( v12 )
    {
      v13 = -1LL;
      v14 = -1LL;
      do
        ++v14;
      while ( v12[v14] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v12, v14, v19, a3);
      if ( v7 >= 0 )
      {
        v17 = (const WCHAR *)*((_QWORD *)this + 36);
        if ( v17 )
        {
          do
            ++v13;
          while ( v17[v13] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v16, v15, v17, v13, v20, v4);
        }
      }
    }
  }
  return (unsigned int)v7;
}
