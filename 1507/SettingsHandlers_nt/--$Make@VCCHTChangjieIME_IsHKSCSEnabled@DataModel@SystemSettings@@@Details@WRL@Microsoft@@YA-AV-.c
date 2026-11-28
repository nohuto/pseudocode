/*
 * XREFs of ??$Make@VCCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180126948
 * Callers:
 *     ?CreateInstance@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180133C8C (-CreateInstance@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingI.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180129254 (--0CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled *v2; // rax
  __int64 IsHKSCSEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled *)operator new(
                                                                      0xE8uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsHKSCSEnabled = SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::CCHTChangjieIME_IsHKSCSEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsHKSCSEnabled;
  }
  return a1;
}
