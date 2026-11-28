/*
 * XREFs of ?GetKnownTile@CAppTileHelper@@QEAA?AW4KNOWNTILE@1@XZ @ 0x18051C604
 * Callers:
 *     ?CanLaunchElevated@CAppTileHelper@@QEAA_NXZ @ 0x18051C43C (-CanLaunchElevated@CAppTileHelper@@QEAA_NXZ.c)
 *     ?CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051C488 (-CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801DE5E8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z @ 0x18051C7D4 (-GetPropertyStoreString@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z @ 0x18051C84C (-GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z.c)
 */

__int64 __fastcall CAppTileHelper::GetKnownTile(CTileHelperBase *a1)
{
  bool v1; // sf
  unsigned int v3; // esi
  unsigned int v4; // edi
  int *v5; // rbx
  const WCHAR *v6; // rdx
  unsigned __int16 *v8; // [rsp+20h] [rbp-39h] BYREF
  __int64 v9; // [rsp+28h] [rbp-31h]
  __int64 v10; // [rsp+30h] [rbp-29h]
  int v11; // [rsp+40h] [rbp-19h] BYREF
  const wchar_t *v12; // [rsp+48h] [rbp-11h]
  int v13; // [rsp+50h] [rbp-9h]
  const wchar_t *v14; // [rsp+58h] [rbp-1h]
  int v15; // [rsp+60h] [rbp+7h]
  const WCHAR *v16; // [rsp+68h] [rbp+Fh]
  int v17; // [rsp+70h] [rbp+17h]
  const wchar_t *v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+80h] [rbp+27h]
  const wchar_t *v20; // [rsp+88h] [rbp+2Fh]

  v11 = 0;
  v12 = L"Microsoft.Windows.Computer";
  v1 = *(int *)a1 < 0;
  v14 = L"Microsoft.Windows.ControlPanel";
  v13 = 1;
  v16 = L"Microsoft.Windows.Explorer";
  v3 = -1;
  v15 = 2;
  v18 = L"Microsoft.Windows.Helppane";
  v20 = L"Microsoft.Windows.Shell.RunDialog";
  v17 = 3;
  v19 = 4;
  if ( !v1
    && *((_QWORD *)a1 + 2)
    && CTileHelperBase::GetPropertyStoreUInt32WithDefault(a1, &PKEY_AppUserModel_InstalledBy, 0) == 1 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)CTileHelperBase::GetPropertyStoreString(a1, &PKEY_AppUserModel_ID, &v8) >= 0 )
    {
      v4 = 0;
      v5 = &v11;
      do
      {
        if ( v3 != -1 )
          break;
        v6 = (const WCHAR *)*((_QWORD *)v5 + 1);
        if ( v6
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v8,
               v6,
               -1) == 2 )
        {
          v3 = *v5;
        }
        ++v4;
        v5 += 4;
      }
      while ( v4 < 5 );
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return v3;
}
