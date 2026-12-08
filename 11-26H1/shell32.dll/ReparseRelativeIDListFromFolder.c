/*
 * XREFs of ?ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem@@W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?ReparseItemFromFolderItem@@YAJPEAUIShellItem@@0HAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ReparseRelativeIDListFromFolder(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IShellFolder **),
        const ITEMIDLIST *a2,
        struct IShellItem *a3,
        char a4,
        __int64 a5,
        void **a6)
{
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  int Item; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v15[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a6 = 0LL;
  *(_QWORD *)v15 = 0LL;
  BindToHandler = a3->lpVtbl->BindToHandler;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  Item = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *))BindToHandler)(
           a3,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046);
  v12 = Item;
  if ( Item >= 0 )
  {
    Item = ReparseRelativeIDListAndCreateItem(a1, a2, *(IShellFolder **)v15, a4, (__int64)v15, a6);
    v12 = Item;
    if ( Item >= 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    v13 = 470LL;
  }
  else
  {
    v13 = 469LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\ReparseHelpers.h",
    (const char *)(unsigned int)Item);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v15);
  return v12;
}
