/*
 * XREFs of ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIChainLink@2345@AEAVChainLinkNotifier@12345@@Z
 * Callers:
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z
 * Callees:
 *     ??$emplace_back@AEAPEAUIChainLink@Chaining@Shell@Internal@Windows@@@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@AEAPEAUIChainLink@Chaining@Shell@Internal@Windows@@@Z
 *     ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@std@@V_lambda_e9e6afb30221d1a2a5eb32859c78cdbd_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@0@V10@V10@V_lambda_e9e6afb30221d1a2a5eb32859c78cdbd_@@@Z
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z
 *     ?cbegin@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@QEBA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@2@XZ
 *     ?cend@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@QEBA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendChainLinkInternal(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3)
{
  __int64 **v3; // rdi
  __int64 v5; // rax
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // esi
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  struct IUnknown ***v14; // rax
  struct IUnknown **v15; // r8
  struct IUnknown ***v16; // rax
  __int64 v17; // r8
  _QWORD v18[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  struct IUnknown **v20; // [rsp+70h] [rbp+8h] BYREF
  struct IUnknown *v21; // [rsp+78h] [rbp+10h] BYREF
  __int64 v22; // [rsp+88h] [rbp+20h] BYREF

  v21 = a2;
  v3 = (__int64 **)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 32);
  v8 = (*(_QWORD *)(a1 + 40) - v5) >> 3;
  if ( v8 )
  {
    LODWORD(v20) = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown ***))(**(_QWORD **)(v5 + 8 * v8 - 8) + 48LL))(
           *(_QWORD *)(v5 + 8 * v8 - 8),
           &v20);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        287LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
        (const char *)(unsigned int)v9);
      return v10;
    }
    if ( !(_DWORD)v20 )
    {
      v12 = 288LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
        (const char *)0x80070055LL);
      return 2147942485LL;
    }
  }
  std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::cend((__int64)v3, &v22);
  v14 = (struct IUnknown ***)std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::cbegin(
                               v13,
                               v18);
  std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>>>,_lambda_e9e6afb30221d1a2a5eb32859c78cdbd_>(
    &v20,
    *v14,
    v15,
    a2);
  v16 = (struct IUnknown ***)std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::cend(
                               (__int64)v3,
                               &v22);
  if ( v20 != *v16 )
  {
    v12 = 297LL;
    goto LABEL_6;
  }
  std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::emplace_back<Windows::Internal::Shell::Chaining::IChainLink * &>(
    v3,
    (__int64 *)&v21);
  v17 = *(_QWORD *)(a1 + 56);
  if ( v17 )
  {
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      a3,
      a1,
      v17,
      (__int64)v21,
      2u);
  }
  ++*(_DWORD *)(a1 + 64);
  return 0LL;
}
