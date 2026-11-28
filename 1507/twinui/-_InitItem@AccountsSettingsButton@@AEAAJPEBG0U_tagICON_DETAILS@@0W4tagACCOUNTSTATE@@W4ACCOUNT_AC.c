/*
 * XREFs of ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x180461294
 * Callers:
 *     ?Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@PEAVElement@DirectUI@@PEAKPEAPEAV9DirectUI@@@Z @ 0x180460D30 (-Create@AccountsSettingsButton@@SAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x18045D828 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18045F054 (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z @ 0x180461574 (-_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180514110 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall AccountsSettingsButton::_InitItem(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int128 *a4,
        unsigned __int16 *a5,
        int a6,
        int a7,
        int a8,
        volatile signed __int32 *a9,
        int a10,
        __int64 a11,
        volatile signed __int32 *a12)
{
  int v16; // ebx
  HINSTANCE v17; // r9
  __int64 v18; // xmm1_8
  HINSTANCE v19; // r9
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  int v22; // eax
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  __int64 v25; // r8
  unsigned __int16 v26; // ax
  DirectUI::Element *Descendent; // rax
  const WCHAR *v28; // r9
  __int128 v30; // [rsp+30h] [rbp-20h] BYREF
  __int64 v31; // [rsp+40h] [rbp-10h]

  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)(a1 + 424), a9);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)(a1 + 360), a11);
  Microsoft::WRL::ComPtr<ICommandInvoker>::operator=((ICommandInvoker **)(a1 + 368), a12);
  *(_DWORD *)(a1 + 432) = a7;
  *(_DWORD *)(a1 + 436) = a10;
  *(_DWORD *)(a1 + 440) = a8;
  if ( !a3
    || !*a3
    || (v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                a1 + 376,
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL),
        v16 >= 0)
    && (v16 = DUI_SetDescendentElementTextAndAccName(
                (struct DirectUI::Element *)a1,
                L"eAccountsSettingsProviderNameText",
                a3,
                v17),
        v16 >= 0) )
  {
    v18 = *((_QWORD *)a4 + 2);
    v30 = *a4;
    v31 = v18;
    v16 = AccountsSettingsButton::_PopulateIcon(a1, &v30);
  }
  v30 = 0uLL;
  v31 = 0LL;
  if ( v16 < 0 )
    goto LABEL_33;
  if ( !*(_DWORD *)(a1 + 440) )
  {
    v16 = DUI_SetDescendentElementTextAndAccName(
            (struct DirectUI::Element *)a1,
            L"eAccountsSettingsUserNameText",
            g_spszConnect,
            v17);
    if ( v16 < 0 )
      goto LABEL_33;
    v26 = StrToID(L"eAccountsSettingsErrorText");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v26);
    if ( Descendent )
      v16 = DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( v16 < 0 )
      goto LABEL_33;
    v25 = 11416LL;
LABEL_25:
    v28 = &pszStr1;
    if ( a3 )
      v28 = (const WCHAR *)a3;
    v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (__int64)&v30,
            (HINSTANCE)&_ImageBase,
            v25,
            v28);
    goto LABEL_28;
  }
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          a1 + 400,
          (__int64)a5,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v16 < 0 )
    goto LABEL_33;
  if ( a6 == 2 )
  {
    v16 = DUI_SetDescendentElementTextAndAccName(
            (struct DirectUI::Element *)a1,
            L"eAccountsSettingsErrorText",
            g_spszError,
            v19);
    if ( v16 < 0 )
      goto LABEL_33;
    v23 = StrToID(L"eAccountsSettingsUserNameText");
    v24 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v23);
    if ( v24 )
      v16 = DirectUI::Element::SetLayoutPos(v24, -3);
    if ( v16 < 0 )
      goto LABEL_33;
    v25 = 11418LL;
    goto LABEL_25;
  }
  v16 = DUI_SetDescendentElementTextAndAccName(
          (struct DirectUI::Element *)a1,
          L"eAccountsSettingsUserNameText",
          a5,
          v19);
  if ( v16 >= 0 )
  {
    v20 = StrToID(L"eAccountsSettingsErrorText");
    v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v20);
    if ( v21 )
      v16 = DirectUI::Element::SetLayoutPos(v21, -3);
    if ( v16 >= 0 )
    {
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
              (__int64)&v30,
              (HINSTANCE)&_ImageBase,
              11417LL);
LABEL_28:
      v16 = v22;
      if ( v22 >= 0 )
      {
        v16 = DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)v30);
        if ( v16 >= 0 && a2 && *a2 )
          v16 = DirectUI::Element::SetID((DirectUI::Element *)a1, a2);
      }
    }
  }
LABEL_33:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  return (unsigned int)v16;
}
