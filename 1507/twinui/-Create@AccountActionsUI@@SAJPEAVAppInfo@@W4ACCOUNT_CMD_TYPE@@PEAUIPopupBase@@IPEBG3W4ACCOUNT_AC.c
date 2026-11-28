/*
 * XREFs of ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x18046452C
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180460F40 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??0AccountActionsUI@@QEAA@XZ @ 0x1804642D4 (--0AccountActionsUI@@QEAA@XZ.c)
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x18046470C (-Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4AC.c)
 *     CreateSettingsPopup @ 0x18059EFC0 (CreateSettingsPopup.c)
 */

__int64 __fastcall AccountActionsUI::Create(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        DirectUI::Element **a8)
{
  DirectUI::Element **v8; // r14
  int v13; // ebp
  AccountActionsUI *v14; // rax
  DirectUI::Element *v15; // rsi
  __int64 v16; // rbx
  int v17; // edi
  int v18; // edi
  _QWORD v20[4]; // [rsp+40h] [rbp-38h] BYREF

  v8 = a8;
  *a8 = 0LL;
  if ( a1 )
  {
    memset(v20, 0, 24);
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (__int64)v20,
            (HINSTANCE)&_ImageBase,
            11452LL);
    if ( v13 >= 0 )
    {
      a8 = 0LL;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&a8);
      if ( (int)CreateSettingsPopup(v20[0], a3, &a8) >= 0 )
      {
        v14 = (AccountActionsUI *)DirectUI::AccHAllocAndZero((DirectUI *)0x158);
        v15 = v14;
        if ( v14 )
        {
          AccountActionsUI::AccountActionsUI(v14);
          v16 = (__int64)a8;
          v17 = AccountActionsUI::Initialize(v15, a1, a2, a8, a4, a5, a6, a7);
          if ( v17 >= 0
            && (v18 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element *))(*(_QWORD *)v16 + 344LL))(v16, v15),
                v18 >= 0) )
          {
            *v8 = v15;
          }
          else
          {
            DirectUI::Element::Destroy(v15, 0);
          }
        }
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&a8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v13;
}
