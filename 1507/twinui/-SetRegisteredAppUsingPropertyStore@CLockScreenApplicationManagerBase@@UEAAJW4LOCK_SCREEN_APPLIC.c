/*
 * XREFs of ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z @ 0x1805504A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180551F08 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::SetRegisteredAppUsingPropertyStore(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct IPropertyStore *a4,
        int a5,
        int a6)
{
  int v10; // ebx
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  PROPERTYKEY v14; // [rsp+50h] [rbp-28h] BYREF

  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v13, a4);
  v14 = PKEY_AppUserModel_ID;
  v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
          &v13,
          (__int128 *)&v14,
          (LARGE_INTEGER *)&pv);
  if ( v10 >= 0 )
  {
    v10 = CLockScreenApplicationManagerBase::_SetRegisteredApp(a1, a2, a3, pv, a4, a5, a6 != 0, 0);
    CoTaskMemFree_0(pv);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v13);
  return (unsigned int)v10;
}
