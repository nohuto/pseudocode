/*
 * XREFs of ??$_Emplace_reallocate@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@AEAAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@QEAU21@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x1802761B4
 * Callers:
 *     ??$emplace_back@AEBHAEBQEAUINotesManagerCallback@@@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@1@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x1802763CC (--$emplace_back@AEBHAEBQEAUINotesManagerCallback@@@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCal.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1801478D8 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$?0AEBHAEBQEAUINotesManagerCallback@@$0A@@?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@QEAA@AEBHAEBQEAUINotesManagerCallback@@@Z @ 0x180275E00 (--$-0AEBHAEBQEAUINotesManagerCallback@@$0A@@-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Micro.c)
 *     ??$_Uninitialized_move@PEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@0@@Z @ 0x180276360 (--$_Uninitialized_move@PEAU-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$al.c)
 *     ??1_Reallocation_guard@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180276B38 (--1_Reallocation_guard@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@.c)
 *     ?_Calculate_growth@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBA_K_K@Z @ 0x180278FFC (-_Calculate_growth@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@2@_K1@Z @ 0x180279038 (-_Change_array@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allo.c)
 */

char *__fastcall std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Emplace_reallocate<int const &,INotesManagerCallback * const &>(
        _QWORD *a1,
        __int64 a2,
        _DWORD *a3,
        __int64 *a4)
{
  __int64 v4; // rbp
  __int64 v7; // rax
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  size_t size_of; // rax
  char *v12; // rdi
  char *v13; // rbp
  __int64 v14; // rdx
  _DWORD *v15; // r8
  __int64 v16; // rcx
  _QWORD *v18; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-48h]
  char *v20; // [rsp+38h] [rbp-40h]
  _DWORD *v21; // [rsp+40h] [rbp-38h]

  v4 = *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v7 + 1;
  v10 = std::vector<tagRECT>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v10);
  v18 = a1;
  v19 = v10;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v13 = &v12[(a2 - v4) & 0xFFFFFFFFFFFFFFF0uLL];
  v21 = v13 + 16;
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>(
    v13,
    a3,
    a4);
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  v20 = v13;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
      v16,
      a2,
      v12);
    v14 = a1[1];
    v15 = v13 + 16;
    v16 = a2;
    v20 = v12;
  }
  std::_Uninitialized_move<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>> *,std::allocator<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>>(
    v16,
    v14,
    v15);
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Change_array(
    a1,
    v12,
    v9,
    v10,
    v18,
    0LL,
    v19,
    v20,
    v21);
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Reallocation_guard::~_Reallocation_guard(&v18);
  return v13;
}
