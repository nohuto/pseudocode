/*
 * XREFs of ?GetSettingsCollection@CExtensionListSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18019AB60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExtensionListSetting::GetSettingsCollection(
        SystemSettings::DataModel::CExtensionListSetting *this)
{
  if ( !*((_BYTE *)this + 232) )
  {
    *((_BYTE *)this + 232) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(
      (char *)this + 248,
      (__int64)this + 200);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CExtensionListSetting *, SystemSettings::DataModel::CExtensionListSetting *))(*(_QWORD *)this + 272LL))(
    this,
    this);
  return 0LL;
}
