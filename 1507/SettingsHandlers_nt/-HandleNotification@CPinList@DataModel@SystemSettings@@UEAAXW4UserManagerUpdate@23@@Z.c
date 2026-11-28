/*
 * XREFs of ?HandleNotification@CPinList@DataModel@SystemSettings@@UEAAXW4UserManagerUpdate@23@@Z @ 0x1801C3A60
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180005B00 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CPinList::HandleNotification(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  __int64 v4; // rdi

  v2 = a2 - 1;
  if ( v2 )
  {
    v3 = v2 - 3;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        *(_BYTE *)(a1 + 48) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (RTL_SRWLOCK *)(a1 - 200),
          (const WCHAR *)&stru_1802FFC00);
      }
    }
    else
    {
      v4 = a1 - 200;
      *(_BYTE *)(a1 + 48) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_1802FFC00);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 264LL))(v4);
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 200) + 256LL))(a1 - 200);
  }
}
