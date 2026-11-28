/*
 * XREFs of ?CreateInstanceInternal@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801771C0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180177118 (-CreateInstance@CMeteredSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettin.c)
 *     ?Register@?$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801772FC (-Register@-$CSingletonHelper@W4CallbackType@DataModel@SystemSettings@@@DataModel@SystemSettings@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::CreateInstanceInternal(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  int Instance; // eax
  char *v4; // rdx
  unsigned int v5; // ebx
  struct SystemSettings::DataModel::ISettingItem *v6; // rcx

  Instance = SystemSettings::DataModel::CMeteredSetting::CreateInstance(a1, a2);
  v4 = 0LL;
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v6 = *a2;
    if ( *a2 )
      v4 = (char *)v6 + 184;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::CallbackType>::Register(v6, v4);
  }
  return v5;
}
