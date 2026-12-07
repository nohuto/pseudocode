/*
 * XREFs of ?EnsureNeededFolders@CProperTreeHost@@AEAAJXZ
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?AttemptPrependRoots@CProperTreeHost@@AEAAXXZ
 *     ?GetPinnedSection@CProperTreeHost@@AEAA?AV?$optional@UPinnedSectionRange@CProperTreeHost@@@std@@XZ
 *     ?GetViewItemWithoutUpdateShellItemAppContext@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z
 *     ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ
 * Callees:
 *     ??0CAutoDestItemsList@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::EnsureNeededFolders(CProperTreeHost *this)
{
  void **v2; // rbx
  HRESULT v4; // ebx
  __int64 v5; // rdx
  CAutoDestItemsList *v6; // rax
  CAutoDestItemsList *v7; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (void **)((char *)this + 520);
  if ( *((_QWORD *)this + 65)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 65),
        v4 = SHCreateItemFromParsingName(
               L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}",
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               v2),
        v4 >= 0) )
  {
    if ( *((_QWORD *)this + 67)
      || ((v6 = (CAutoDestItemsList *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow)) == 0LL
        ? (v7 = 0LL)
        : (v7 = CAutoDestItemsList::CAutoDestItemsList(v6)),
          CTSmartObj<CAutoDestItemsList *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((CAutoDestItemsList **)this + 67),
          (*((_QWORD *)this + 67) = v7) != 0LL) )
    {
      if ( *((_QWORD *)this + 66) )
      {
        return 0LL;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
      v4 = SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 66);
      if ( v4 >= 0 )
      {
        return 0LL;
      }
      v5 = 885LL;
    }
    else
    {
      v4 = -2147024882;
      v5 = 880LL;
    }
  }
  else
  {
    v5 = 873LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
