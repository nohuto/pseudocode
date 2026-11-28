/*
 * XREFs of ?DoWork@CUserNamesTask@@QEAAJXZ @ 0x18010A2B4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1811dcc44d0896266e49392dae2cb699_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18010A1A0 (-Run@-$CTaskWrapper@V_lambda_1811dcc44d0896266e49392dae2cb699_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CUserNamesTask::DoWork(CUserNamesTask *this)
{
  HRESULT v2; // ebx
  LPVOID v3; // rdi
  LPVOID v4; // rdi
  void *v5; // rcx
  __int64 v6; // rdi
  void *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdi
  void *v11; // rcx
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h]
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h]
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h]
  __int64 v20; // [rsp+70h] [rbp-10h]
  LPVOID ppv; // [rsp+A8h] [rbp+28h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_UserTileStore, 0LL, 1u, &GUID_a76e31a3_ded8_4119_add8_bf818f05965c, &ppv);
  if ( v2 >= 0 )
  {
    v3 = ppv;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    v19 = -1LL;
    v20 = -1LL;
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, __int64 *))(*(_QWORD *)v3 + 128LL))(v3, &v18, &v15);
    if ( v2 >= 0 )
    {
      v8 = (void *)*((_QWORD *)this + 3);
      v9 = v18;
      v18 = 0LL;
      v20 = 0LL;
      v19 = 0LL;
      if ( v8 )
        CoTaskMemFree(v8);
      *((_QWORD *)this + 3) = v9;
      v10 = v15;
      *((_QWORD *)this + 5) = -1LL;
      *((_QWORD *)this + 4) = -1LL;
      v11 = (void *)*((_QWORD *)this + 6);
      v15 = 0LL;
      v17 = 0LL;
      v16 = 0LL;
      if ( v11 )
        CoTaskMemFree(v11);
      *((_QWORD *)this + 6) = v10;
      *((_QWORD *)this + 8) = -1LL;
      *((_QWORD *)this + 7) = -1LL;
    }
    else
    {
      v4 = ppv;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(*(_QWORD *)v4 + 136LL))(v4, 3LL, &v12);
      if ( v2 >= 0 )
      {
        v5 = (void *)*((_QWORD *)this + 9);
        v6 = v12;
        v12 = 0LL;
        v14 = 0LL;
        v13 = 0LL;
        if ( v5 )
          CoTaskMemFree(v5);
        *((_QWORD *)this + 9) = v6;
        *((_QWORD *)this + 11) = -1LL;
        *((_QWORD *)this + 10) = -1LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    if ( v2 >= 0 )
      SetEvent(*((HANDLE *)this + 2));
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
