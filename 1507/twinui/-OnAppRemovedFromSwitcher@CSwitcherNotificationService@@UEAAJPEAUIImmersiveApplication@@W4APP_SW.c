/*
 * XREFs of ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180040BA0
 * Callers:
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180040240 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 * Callees:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x18002B2C8 (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApp.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1801F90E8 (-_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWIT.c)
 */

__int64 __fastcall CSwitcherNotificationService::OnAppRemovedFromSwitcher(
        __int64 a1,
        __int64 *a2,
        int a3,
        unsigned int a4)
{
  __int64 v4; // rax
  ULONG v9; // edi
  __int64 v10; // rax
  HRESULT v11; // ebx
  struct IPropertyStore *v12; // rsi
  _QWORD v14[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  int v16; // [rsp+40h] [rbp-30h]
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  struct IPropertyStore *v18; // [rsp+B8h] [rbp+48h] BYREF
  ULONG pulRet; // [rsp+C0h] [rbp+50h] BYREF

  v4 = *a2;
  v18 = 0LL;
  v9 = 0;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, struct IPropertyStore **))(v4 + 48))(
         a2,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v18) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v14, v18);
    v16 = 10;
    pulRet = 0;
    propvarIn.vt = 0;
    v10 = *(_QWORD *)v14[0];
    v15 = PKEY_ImmersiveApplication_KnownToSwitchers;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(v10 + 40))(v14[0], &v15, &propvarIn);
    if ( v11 >= 0 )
    {
      if ( !propvarIn.vt )
        v11 = -2147023728;
      if ( v11 >= 0 )
      {
        pulRet = 0;
        if ( propvarIn.vt )
          v11 = PropVariantToUInt32(&propvarIn, &pulRet);
        else
          v11 = -2147023728;
      }
    }
    PropVariantClear(&propvarIn);
    v9 = pulRet;
    if ( v11 == -2147023728 )
      v9 = 0;
    pulRet = v9;
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v14);
  }
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v12->lpVtbl->Release)(v12);
  }
  if ( (v9 & a3) != 0 && !(unsigned int)CSwitcherNotificationService::s_RemoveSwitcherFlags(a2, a3) )
    CSwitcherNotificationService::_OnAppRemovedFromSwitchers(a1 - 16, a2, a4);
  return 0LL;
}
