/*
 * XREFs of ?HandleNotification@CAddPinSetting@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801C38A0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CAddPinSetting::HandleNotification(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  const HSTRING__ *v4; // rdx

  v2 = a2 - 4;
  if ( !v2 )
  {
    *(_BYTE *)(a1 + 36) = 0;
LABEL_7:
    v4 = &stru_1802FFC00;
    goto LABEL_8;
  }
  v3 = v2 - 3;
  if ( v3 )
  {
    if ( v3 != 1 )
      return;
    *(_BYTE *)(a1 + 36) = 1;
    goto LABEL_7;
  }
  v4 = &stru_18026F618;
LABEL_8:
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 192), (const WCHAR *)v4);
}
