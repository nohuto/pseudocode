/*
 * XREFs of ?Create@CDesktopAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEBG0_J000IIUAPPREGKEY@23@EPEAPEAV123@@Z @ 0x180230538
 * Callers:
 *     ?GetDesktopAppGuids@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAPEAV?$Vector@PEAUIDesktopAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIDesktopAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x180232CA4 (-GetDesktopAppGuids@CAppListHelper@StorageSenseHandlers@SystemSettings@@IEAAJPEAPEAV-$Vector@PEA.c)
 * Callees:
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18001D3A8 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??$Make@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x18022DA94 (--$Make@VCDesktopAppInfo@StorageSenseHandlers@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 */

__int64 SystemSettings::StorageSenseHandlers::CDesktopAppInfo::Create(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        __int64 a3,
        ...)
{
  _QWORD *v3; // rsi
  unsigned int v4; // edi
  _QWORD *v6; // rbx
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  unsigned int v17; // r9d
  const unsigned __int16 *v19; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v20; // [rsp+48h] [rbp+10h] BYREF
  const unsigned __int16 *v21; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  const unsigned __int16 *v23; // [rsp+60h] [rbp+28h] BYREF
  va_list va1; // [rsp+60h] [rbp+28h]
  const unsigned __int16 *v25; // [rsp+68h] [rbp+30h] BYREF
  va_list va2; // [rsp+68h] [rbp+30h]
  __int64 v27; // [rsp+70h] [rbp+38h]
  __int64 v28; // [rsp+78h] [rbp+40h]
  _OWORD *v29; // [rsp+80h] [rbp+48h]
  __int64 v30; // [rsp+88h] [rbp+50h]
  _QWORD *v31; // [rsp+90h] [rbp+58h] BYREF
  va_list va3; // [rsp+90h] [rbp+58h]
  va_list va4; // [rsp+98h] [rbp+60h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v21 = va_arg(va1, const unsigned __int16 *);
  va_copy(va2, va1);
  v23 = va_arg(va2, const unsigned __int16 *);
  va_copy(va3, va2);
  v25 = va_arg(va3, const unsigned __int16 *);
  v27 = va_arg(va3, _QWORD);
  v28 = va_arg(va3, _QWORD);
  v29 = va_arg(va3, _OWORD *);
  v30 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v31 = va_arg(va4, _QWORD *);
  v20 = a2;
  v19 = a1;
  v3 = v31;
  v4 = 0;
  *v31 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CDesktopAppInfo>((__int64 *)va3);
  v6 = v31;
  if ( v31 )
  {
    Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
      (Microsoft::WRL::Wrappers::HString *)(v31 + 5),
      &v19);
    *((_BYTE *)v6 + 624) = 0;
    Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
      (Microsoft::WRL::Wrappers::HString *)(v6 + 4),
      &v20);
    v6[10] = a3;
    Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
      (Microsoft::WRL::Wrappers::HString *)(v6 + 6),
      (const unsigned __int16 **)va);
    Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
      (Microsoft::WRL::Wrappers::HString *)(v6 + 7),
      (const unsigned __int16 **)va1);
    v7 = v29;
    v8 = 4LL;
    v9 = v6 + 11;
    do
    {
      v10 = v7[1];
      *v9 = *v7;
      v11 = v7[2];
      v9[1] = v10;
      v12 = v7[3];
      v9[2] = v11;
      v13 = v7[4];
      v9[3] = v12;
      v14 = v7[5];
      v9[4] = v13;
      v15 = v7[6];
      v9[5] = v14;
      v16 = v7[7];
      v7 += 8;
      v9[6] = v15;
      v9 += 8;
      *(v9 - 1) = v16;
      --v8;
    }
    while ( v8 );
    *v9 = *v7;
    Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
      (Microsoft::WRL::Wrappers::HString *)(v6 + 8),
      (const unsigned __int16 **)va2);
    v17 = v27;
    *((_BYTE *)v6 + 616) = v30;
    if ( v17 % 0x64 - 1 > 0x1E || v17 / 0x64 % 0x64 - 1 > 0xB )
      *((_DWORD *)v6 + 18) = 0;
    else
      *((_DWORD *)v6 + 18) = v17;
    *((_DWORD *)v6 + 19) = v28;
    *v3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
