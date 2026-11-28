/*
 * XREFs of ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BE5FC
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BED70 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x180076210 (TemplateEventDescriptor.c)
 *     ??$Make@VCMonitorElement@DataModel@SystemSettings@@PEAVCDisplayData@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@12@$$QEAPEAVCDisplayData@@AEAH@Z @ 0x1800B57F8 (--$Make@VCMonitorElement@DataModel@SystemSettings@@PEAVCDisplayData@@AEAH@Details@WRL@Microsoft@.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x1800C0C58 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCMonitorElement@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 *     ?_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBG@Z @ 0x1800D1850 (-_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBG@Z.c)
 *     ?_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_K@Z @ 0x1800D1B3C (-_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_K@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18017458C (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDisplayDataSingleton::IdentifyMonitors(CDisplayDataSingleton *this, HWND a2)
{
  int v2; // r15d
  int v3; // r14d
  unsigned __int16 *v4; // r9
  SystemSettings::DataModel::CMonitorElement *v5; // rsi
  SystemSettings::DataModel::CMonitorElement *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rdx
  HWND v9; // rdx
  unsigned __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  SystemSettings::DataModel::CMonitorElement *v11; // [rsp+28h] [rbp-38h] BYREF
  SystemSettings::DataModel::CMonitorElement *v12[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 v13[8]; // [rsp+40h] [rbp-20h] BYREF

  v12[1] = (SystemSettings::DataModel::CMonitorElement *)-2LL;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &Display_Identify_Start);
  CTSimpleArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMonitorElement>>>::RemoveAll(&qword_180371758);
  v2 = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_180371708 + 72LL))(qword_180371708);
  v3 = 0;
  LODWORD(v10) = 0;
  if ( v2 > 0 )
  {
    while ( 1 )
    {
      v11 = qword_180371708;
      Microsoft::WRL::Details::Make<SystemSettings::DataModel::CMonitorElement,CDisplayData *,int &>(
        v12,
        (__int64 *)&v11,
        (int *)&v10);
      v5 = v12[0];
      v6 = v12[0];
      v11 = v12[0];
      if ( v12[0] )
        (*(void (__fastcall **)(SystemSettings::DataModel::CMonitorElement *))(*(_QWORD *)v12[0] + 8LL))(v12[0]);
      v7 = qword_180371760;
      if ( qword_180371760 != qword_180371770 )
        goto LABEL_9;
      if ( (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &qword_180371758,
                  qword_180371760 + 1) >= 0 )
        break;
LABEL_12:
      if ( v6 )
        (*(void (__fastcall **)(SystemSettings::DataModel::CMonitorElement *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( SystemSettings::DataModel::_GetDisplayNumberText(
             *((SystemSettings::DataModel **)v5 + 3),
             (struct IDisplayData *)*((unsigned int *)v5 + 8),
             (int)v13,
             v4,
             v10) >= 0 )
        SystemSettings::DataModel::CMonitorElement::_FlashText(v5, v9, v13);
      v12[0] = 0LL;
      (*(void (__fastcall **)(SystemSettings::DataModel::CMonitorElement *))(*(_QWORD *)v5 + 16LL))(v5);
      LODWORD(v10) = ++v3;
      if ( v3 >= v2 )
        goto LABEL_17;
    }
    v7 = qword_180371760;
LABEL_9:
    qword_180371760 = v7 + 1;
    v8 = (__int64 *)(qword_180371758 - 8 + 8 * (v7 + 1));
    if ( v8 )
    {
      *v8 = 0LL;
      if ( v8 != (__int64 *)&v11 )
      {
        *v8 = (__int64)v5;
        v6 = 0LL;
      }
    }
    goto LABEL_12;
  }
LABEL_17:
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 2) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_SystemSettingsThresholdHandle, &Display_Identify_Stop);
}
