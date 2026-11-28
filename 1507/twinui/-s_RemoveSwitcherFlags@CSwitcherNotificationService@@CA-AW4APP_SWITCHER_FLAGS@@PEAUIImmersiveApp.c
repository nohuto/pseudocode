/*
 * XREFs of ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x18002B2C8
 * Callers:
 *     ?OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180040BA0 (-OnAppRemovedFromSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SW.c)
 *     ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180040CF0 (-ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHAN.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitcherNotificationService::s_RemoveSwitcherFlags(__int64 *a1, int a2)
{
  __int64 v2; // rax
  ULONG v4; // esi
  _QWORD *v5; // rbx
  __int64 v6; // rax
  HRESULT v7; // edi
  ULONG v8; // ecx
  int v9; // r14d
  struct IPropertyStore *v10; // rdi
  __int128 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+A0h] [rbp+40h] BYREF
  struct IPropertyStore *v16; // [rsp+B0h] [rbp+50h] BYREF
  _QWORD *v17; // [rsp+B8h] [rbp+58h] BYREF

  v2 = *a1;
  v4 = 0;
  v16 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, GUID *, struct IPropertyStore **))(v2 + 48))(
         a1,
         0LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v16) >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v17, v16);
    v5 = v17;
    v13 = 10;
    pulRet = 0;
    pvar.vt = 0;
    v6 = *v17;
    v12 = PKEY_ImmersiveApplication_KnownToSwitchers;
    v7 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, PROPVARIANT *))(v6 + 40))(v17, &v12, &pvar);
    if ( v7 >= 0 )
    {
      if ( !pvar.vt )
        v7 = -2147023728;
      if ( v7 >= 0 )
      {
        pulRet = 0;
        if ( pvar.vt )
          v7 = PropVariantToUInt32(&pvar, &pulRet);
        else
          v7 = -2147023728;
      }
    }
    PropVariantClear(&pvar);
    v8 = pulRet;
    v9 = ~a2;
    if ( v7 == -2147023728 )
      v8 = 0;
    pvar.vt = 19;
    pulRet = v9 & v8;
    pvar.lVal = v9 & v8;
    if ( (*(int (__fastcall **)(_QWORD *, __int128 *, PROPVARIANT *))(*v5 + 48LL))(
           v5,
           &PKEY_ImmersiveApplication_KnownToSwitchers,
           &pvar) >= 0 )
      v4 = pulRet;
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v17);
  }
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    ((void (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->Release)(v10);
  }
  return v4;
}
