/*
 * XREFs of ?HandleNotification@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAXW4FlightingSettingsChangePropagationSource@23@@Z @ 0x1801A0F40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CFlightsMusEnablePreviewBuilds::HandleNotification(__int64 a1, int a2)
{
  char v2; // al
  char v3; // dl
  RTL_SRWLOCK *v4; // rbx

  v2 = 0;
  if ( a2 == 1 )
  {
    v3 = 1;
  }
  else
  {
    if ( a2 != 2 )
      return;
    v3 = 0;
  }
  *(_BYTE *)(a1 + 64) = v3;
  if ( v3 && *(_DWORD *)(a1 + 60) && (!*(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 56) == 3) )
    v2 = 1;
  v4 = (RTL_SRWLOCK *)(a1 - 256);
  *(_BYTE *)(a1 + 72) = v2;
  *(_BYTE *)(a1 + 76) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 256), L"ActionDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, L"Description");
}
