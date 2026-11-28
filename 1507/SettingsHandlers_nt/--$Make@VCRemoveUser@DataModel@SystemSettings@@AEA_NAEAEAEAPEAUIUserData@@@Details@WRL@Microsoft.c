/*
 * XREFs of ??$Make@VCRemoveUser@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRemoveUser@DataModel@SystemSettings@@@12@AEA_NAEAEAEAPEAUIUserData@@@Z @ 0x1801B99F8
 * Callers:
 *     ?Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z @ 0x1801BF33C (-Create@CUserItem@DataModel@SystemSettings@@SAJ_NPEAUIUserData@@PEAPEAV123@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801BB960 (--0CRemoveUser@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRemoveUser,bool &,unsigned char &,IUserData * &>(
        __int64 *a1,
        bool *a2,
        unsigned __int8 *a3,
        struct IUserData **a4)
{
  SystemSettings::DataModel::CRemoveUser *v8; // rax
  __int64 v9; // rbp

  *a1 = 0LL;
  v8 = (SystemSettings::DataModel::CRemoveUser *)operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = SystemSettings::DataModel::CRemoveUser::CRemoveUser(v8, *a2, *a3, *a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
