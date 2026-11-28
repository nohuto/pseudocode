/*
 * XREFs of ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N1@Z @ 0x1800B9BBC
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BED70 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180087C40 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA?AV012@XZ @ 0x1800B6058 (--$Start@$$$V@ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SA-AV01.c)
 *     ??$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@?$CSingletonHelper@W4NotifyType@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@Z @ 0x1800B6490 (--$_Notify@V_lambda_d2ffbea4fad147aeb586d1861aac41aa_@@@-$CSingletonHelper@W4NotifyType@@@DataMo.c)
 *     ??0TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ @ 0x1800B7B20 (--0TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ.c)
 *     ??1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ @ 0x1800B7E28 (--1ApplyDpiOverrideChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1800C4640 (-TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_C.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4B1C (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?ApplyDpiChange@CDisplayData@@QEAAJHJ@Z @ 0x1800C932C (-ApplyDpiChange@CDisplayData@@QEAAJHJ@Z.c)
 *     ?SaveDataErrorHandler@CDisplayData@@QEAAJ_N@Z @ 0x1800CBB34 (-SaveDataErrorHandler@CDisplayData@@QEAAJ_N@Z.c)
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800CBBC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?CcdGetDisplayProjectionMode@@YA?AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ @ 0x1801F00AC (-CcdGetDisplayProjectionMode@@YA-AW4DISPLAYCONFIG_TOPOLOGY_ID@@XZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDisplayDataSingleton::ApplySettings(CDisplayDataSingleton *this, HWND a2, bool *a3, bool *a4)
{
  unsigned int v6; // esi
  __int32 v7; // eax
  __int32 v8; // eax
  __int32 v9; // eax
  int v10; // edi
  HWND v11; // rdx
  int v12; // r14d
  bool v13; // bl
  enum DISPLAYCONFIG_TOPOLOGY_ID DisplayProjectionMode; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int32 v17; // eax
  __int32 v18; // eax
  __int32 v19; // eax
  unsigned int v20; // eax
  bool v21[8]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int *v22[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v23[40]; // [rsp+58h] [rbp-B0h] BYREF

  v22[1] = (unsigned int *)-2LL;
  *(_DWORD *)v21 = 0;
  LOBYTE(word_180371748) = 1;
  v6 = 0;
  v7 = CcdGetDisplayProjectionMode() - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 2;
      if ( v9 )
      {
        if ( v9 == 4 )
          v6 = 4;
      }
      else
      {
        v6 = 3;
      }
    }
    else
    {
      v6 = 2;
    }
  }
  else
  {
    v6 = 1;
  }
  v10 = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_180371708 + 304LL))(qword_180371708);
  *a4 = 0;
  v12 = CDisplayData::SaveDataEx(qword_180371708, v11, (struct _SaveDataExParam *)v21);
  v13 = v21[0];
  if ( v12 < 0 )
  {
    CDisplayData::SaveDataErrorHandler(qword_180371708, v21[3]);
    BYTE1(qword_180371780) = 1;
    *(_DWORD *)v21 = 14;
    v22[0] = (unsigned int *)v21;
    SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
      (__int64)&g_DisplayDataSingleton,
      v22);
  }
  else
  {
    BYTE2(qword_180371780) = v21[1];
    if ( !v21[0] )
    {
      if ( v21[2] )
      {
        LOBYTE(qword_180371780) = v21[2];
        *(_DWORD *)v21 = 14;
        v22[0] = (unsigned int *)v21;
        SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::_Notify<_lambda_d2ffbea4fad147aeb586d1861aac41aa_>(
          (__int64)&g_DisplayDataSingleton,
          v22);
      }
      CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    }
  }
  if ( v10 )
  {
    DisplayTelemetry::TopologyChangeActivity::TopologyChangeActivity((DisplayTelemetry::TopologyChangeActivity *)v23);
    DisplayProjectionMode = CcdGetDisplayProjectionMode();
    v16 = 0LL;
    v17 = DisplayProjectionMode - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 2;
        if ( v19 )
        {
          if ( v19 == 4 )
            v16 = 4LL;
        }
        else
        {
          v16 = 3LL;
        }
      }
      else
      {
        v16 = 2LL;
      }
    }
    else
    {
      v16 = 1LL;
    }
    DisplayTelemetry::TopologyChangeActivity::TopologyChange(v15, (unsigned int)v12, v6, v16);
    v23[0] = &DisplayTelemetry::TopologyChangeActivity::`vftable';
    wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v23);
    wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v23);
  }
  LOBYTE(word_180371748) = v13;
  *a3 = v13;
  if ( (_BYTE)word_180371750 )
  {
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::Start<>((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *)v23);
    v20 = CDisplayData::ApplyDpiChange(qword_180371708, dword_18037173C, dword_18037174C);
    wil::ActivityBase<1,70368744177664,5>::Stop(v23, v20);
    *a4 = 1;
    CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange::~ApplyDpiOverrideChange((DisplaySettingsTelemetry::CDisplaySettingsTelemetry::ApplyDpiOverrideChange *)v23);
  }
}
