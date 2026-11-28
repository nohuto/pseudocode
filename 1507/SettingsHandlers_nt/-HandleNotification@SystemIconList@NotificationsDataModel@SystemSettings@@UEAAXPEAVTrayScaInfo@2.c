/*
 * XREFs of ?HandleNotification@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVTrayScaInfo@23@@Z @ 0x1800DE500
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002B5F0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??0SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@12@@Z @ 0x1800DD904 (--0SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@12@@Z.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconList::HandleNotification(
        SystemSettings::NotificationsDataModel::SystemIconList *this,
        struct SystemSettings::NotificationsDataModel::TrayScaInfo *a2)
{
  SystemSettings::NotificationsDataModel::SystemIconListItem *v4; // rax
  SystemSettings::NotificationsDataModel::SystemIconListItem *v5; // rax
  SystemSettings::NotificationsDataModel::SystemIconListItem *v6; // rdi

  v4 = (SystemSettings::NotificationsDataModel::SystemIconListItem *)operator new(
                                                                       0x108uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = SystemSettings::NotificationsDataModel::SystemIconListItem::SystemIconListItem(v4, a2);
    v6 = v5;
    if ( v5 )
    {
      if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                  *((_QWORD *)this - 6),
                  0,
                  (__int64)v5,
                  1) >= 0 )
      {
        if ( *((_BYTE *)this + 32) )
        {
          *((_BYTE *)this + 32) = 0;
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (RTL_SRWLOCK *)this - 29,
            (const WCHAR *)&stru_1802E1980);
        }
      }
      (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
}
