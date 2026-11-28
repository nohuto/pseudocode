/*
 * XREFs of ??$Make@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18012629C
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180133268 (-CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128E70 (--0CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *v2; // rax
  __int64 IsInputHistoryEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *)operator new(
                                                                             0xF0uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsInputHistoryEnabled = SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::CCHTBopomofoIME_IsInputHistoryEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsInputHistoryEnabled;
  }
  return a1;
}
