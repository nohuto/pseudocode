/*
 * XREFs of ??1?$list@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18036C034
 * Callers:
 *     ??1?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA@XZ @ 0x18036BFAC (--1-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V-$_Uhash_co.c)
 *     _std::_Hash_std::_Umap_traits_int_Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl__std::_Uhash_compare_int_std::hash_int__std::equal_to_int____std::allocator_std::pair_int_const__Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl______0___::_Hash_std::_Umap_traits_int_Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl__std::_Uhash_compare_int_std::hash_int__std::equal_to_int____std::allocator_std::pair_int_const__Microsoft::WRL::ComPtr_ShellHotkeyRegistrationImpl______0____::_1_::dtor$0 @ 0x1803CA2F2 (_std--_Hash_std--_Umap_traits_int_Microsoft--WRL--ComPtr_ShellHotkeyRegistrationImp_ea_1803CA2F2.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x18036B988 (--$_Free_non_head@V-$allocator@U-$_List_node@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegistrationImpl.c)
 */

void __fastcall std::list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::~list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>(
        __int64 *a1)
{
  std::_List_node<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16>((void *)*a1, (struct std::nothrow_t *)0x20);
}
