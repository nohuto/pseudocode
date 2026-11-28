/*
 * XREFs of ?GetUserNamesAsync@CSystemTileElement@@QEAAX_N@Z @ 0x18010E450
 * Callers:
 *     ?v_WndProc@CSystemTileElement@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18010DA20 (-v_WndProc@CSystemTileElement@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitializeUserNames@CSystemTileElement@@AEAAXXZ @ 0x18010E1D0 (-_InitializeUserNames@CSystemTileElement@@AEAAXXZ.c)
 *     ?IdentityUpdated@CConnectedIdentityCallback@@UEAAJKPEBG@Z @ 0x180306A70 (-IdentityUpdated@CConnectedIdentityCallback@@UEAAJKPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueTask@V_lambda_1811dcc44d0896266e49392dae2cb699_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_1811dcc44d0896266e49392dae2cb699_@@@Z @ 0x180109598 (--$QueueTask@V_lambda_1811dcc44d0896266e49392dae2cb699_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$MakeAndInitialize@VCUserNamesTask@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCUserNamesTask@@@Z @ 0x180109F5C (--$MakeAndInitialize@VCUserNamesTask@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCUserNamesTask@@@Z.c)
 *     _lambda_88d3a666e57be32304d20924cbf05013_::__lambda_88d3a666e57be32304d20924cbf05013_ @ 0x18010A210 (_lambda_88d3a666e57be32304d20924cbf05013_--__lambda_88d3a666e57be32304d20924cbf05013_.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x18010B8C0 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FormatUserNames@@YAJPEBG00PEAPEAG11@Z @ 0x18010D984 (-_FormatUserNames@@YAJPEBG00PEAPEAG11@Z.c)
 *     ?_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DE38 (-_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 */

void __fastcall CSystemTileElement::GetUserNamesAsync(CSystemTileElement *this, char a2)
{
  volatile signed __int32 *v4; // rax
  CSwitchUserDataEngine *v5; // rbx
  volatile signed __int32 *v6; // [rsp+30h] [rbp-19h] BYREF
  CSwitchUserDataEngine *v7; // [rsp+38h] [rbp-11h] BYREF
  unsigned __int16 *v8; // [rsp+40h] [rbp-9h] BYREF
  __int64 v9; // [rsp+48h] [rbp-1h]
  __int64 v10; // [rsp+50h] [rbp+7h]
  unsigned __int16 *v11; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  unsigned __int16 *v14; // [rsp+70h] [rbp+27h] BYREF
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  __int64 v16; // [rsp+80h] [rbp+37h]
  CSwitchUserDataEngine *v17; // [rsp+C0h] [rbp+77h] BYREF
  CSafeElementProxy *v18; // [rsp+C8h] [rbp+7Fh] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v17);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CUserNamesTask,CUserNamesTask>(&v17) >= 0
    && (int)CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy((__int64)this) >= 0 )
  {
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 25);
    v18 = (CSafeElementProxy *)v4;
    if ( v4 )
    {
      _InterlockedIncrement(v4 + 8);
      v4 = (volatile signed __int32 *)v18;
    }
    v6 = v4;
    if ( v4 )
      _InterlockedIncrement(v4 + 8);
    v5 = v17;
    v7 = v17;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    Windows::Internal::ComTaskPool::QueueTask<_lambda_1811dcc44d0896266e49392dae2cb699_>();
    lambda_88d3a666e57be32304d20924cbf05013_::__lambda_88d3a666e57be32304d20924cbf05013_((__int64)&v6);
    if ( a2 && !WaitForSingleObject(*((HANDLE *)v5 + 2), 0xFAu) )
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      v9 = -1LL;
      v10 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      v12 = -1LL;
      v13 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      if ( (int)_FormatUserNames(
                  *((const WCHAR **)v5 + 3),
                  *((const WCHAR **)v5 + 6),
                  *((const unsigned __int16 **)v5 + 9),
                  (LPWSTR *)&v14,
                  (LPWSTR *)&v11,
                  (LPWSTR *)&v8) >= 0 )
        CSystemTileElement::_RefreshUserNames((struct DirectUI::RichText **)this, v14, v11, (const WCHAR *)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v17);
}
