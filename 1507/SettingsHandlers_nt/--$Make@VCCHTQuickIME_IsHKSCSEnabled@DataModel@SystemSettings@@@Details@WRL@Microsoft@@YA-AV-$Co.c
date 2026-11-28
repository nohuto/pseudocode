/*
 * XREFs of ??$Make@VCCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180126F00
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180134460 (-CreateInstance@CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801295A8 (--0CCHTQuickIME_IsHKSCSEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled>(__int64 *a1)
{
  SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled *v2; // rax
  __int64 IsHKSCSEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled *)operator new(
                                                                   0xE8uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsHKSCSEnabled = SystemSettings::DataModel::CCHTQuickIME_IsHKSCSEnabled::CCHTQuickIME_IsHKSCSEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsHKSCSEnabled;
  }
  return a1;
}
