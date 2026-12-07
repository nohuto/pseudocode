/*
 * XREFs of ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 */

__int64 __fastcall CLockScreenApplicationManagerBase::SetRegisteredAppUsingPropertyStore(
        CLockScreenApplicationManagerBase *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        struct IPropertyStore *a4,
        unsigned int a5,
        int a6)
{
  int v10; // edi
  __int64 v12[2]; // [rsp+40h] [rbp-48h] BYREF
  PROPERTYKEY v13; // [rsp+50h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+20h] BYREF

  pv = 0LL;
  v12[0] = (__int64)a4;
  if ( a4 )
  {
    ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
  }
  v13 = PKEY_AppUserModel_ID;
  v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
          v12,
          (__int128 *)&v13,
          (unsigned __int16 **)&pv);
  if ( v10 >= 0 )
  {
    v10 = CLockScreenApplicationManagerBase::_SetRegisteredApp(a1, a2, a3, (const WCHAR *)pv, a4, a5, a6 != 0, 0);
    CoTaskMemFree_0(pv);
  }
  DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v12);
  return (unsigned int)v10;
}
