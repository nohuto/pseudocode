/*
 * XREFs of ??$Make@VCUserItem@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserItem@DataModel@SystemSettings@@@12@XZ @ 0x1801B9DF0
 * Callers:
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x1801BF33C (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CUserItem@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BBD34 (--0CUserItem@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CUserItem>(__int64 *a1)
{
  SystemSettings::DataModel::CUserItem *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CUserItem *)operator new(0x120uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CUserItem::CUserItem(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
