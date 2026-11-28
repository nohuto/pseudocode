/*
 * XREFs of ??$Make@VCDisplayMonitor@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDisplayMonitor@DataModel@SystemSettings@@@12@XZ @ 0x1800B5170
 * Callers:
 *     ?CreateInstance@CDisplayMonitor@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BA8A0 (-CreateInstance@CDisplayMonitor@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettin.c)
 *     ?MonitorItemForView@DataModel@SystemSettings@@YAPEAUISettingItem@12@I@Z @ 0x1800BFE74 (-MonitorItemForView@DataModel@SystemSettings@@YAPEAUISettingItem@12@I@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDisplayMonitor@DataModel@SystemSettings@@QEAA@XZ @ 0x1800B6F54 (--0CDisplayMonitor@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CDisplayMonitor>(__int64 a1)
{
  SystemSettings::DataModel::CDisplayMonitor *v2; // rax
  __int64 v3; // rbp

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CDisplayMonitor *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CDisplayMonitor::CDisplayMonitor(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(*(_QWORD *)a1 + 32LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
