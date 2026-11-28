/*
 * XREFs of ?_ContainsLastSyncedProp@@YA_NPEAUIPropertyStore@@@Z @ 0x18001FD70
 * Callers:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180022F1C (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180045B7C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall _ContainsLastSyncedProp(__int64 SecuritySet)
{
  bool v1; // bl
  BOOL SecuritySeta[2]; // [rsp+20h] [rbp-58h] BYREF
  struct _tagpropertykey v4; // [rsp+30h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)SecuritySeta = SecuritySet;
  if ( SecuritySet )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)SecuritySet + 8LL))(SecuritySet);
  pvar.vt = 0;
  v4 = PKEY_Sync_LastSyncedMessage;
  v1 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(SecuritySeta, &v4, &pvar) >= 0;
  PropVariantClear(&pvar);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(SecuritySeta);
  return v1;
}
