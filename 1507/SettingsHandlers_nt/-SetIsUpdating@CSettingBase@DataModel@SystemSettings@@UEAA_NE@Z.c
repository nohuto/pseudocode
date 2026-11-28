/*
 * XREFs of ?SetIsUpdating@CSettingBase@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800249D0
 * Callers:
 *     ?SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z @ 0x1800EB540 (-SetIsUpdating@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x18002627C (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CSettingBase::SetIsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        char a2)
{
  bool v4; // zf
  char v5; // si

  if ( *((_BYTE *)this + 128) == a2 )
  {
    v5 = 0;
  }
  else
  {
    v4 = *((_BYTE *)this + 129) == 0;
    v5 = 1;
    *((_BYTE *)this + 128) = a2;
    if ( !v4 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D0A98);
  }
  if ( !a2 && *((_BYTE *)this + 130) )
  {
    *((_BYTE *)this + 130) = 0;
    SystemSettings::DataModel::CSettingBase::_NotifySyncService(this);
  }
  return v5;
}
