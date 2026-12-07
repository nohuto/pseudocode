/*
 * XREFs of ?HasWordWheel@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?GetMatchedFilterFromIDList@@YAJPEAUIShellFolder3@@PEFBU_ITEMID_CHILD@@W4FC_FLAGS@@PEAPEAUIFilterCondition@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetParentAndChildIDListFromItem
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall HasWordWheel(struct IShellItem *a1)
{
  struct IShellItem *v1; // rsi
  BOOL v2; // edi
  LPITEMIDLIST v3; // rbx
  __int64 *v4; // rdi
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+28h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-28h] BYREF
  struct IShellItem *v10; // [rsp+38h] [rbp-20h] BYREF

  v1 = a1;
  v2 = 0;
  ((void (__fastcall *)(struct IShellItem *))a1->lpVtbl->AddRef)(a1);
  while ( !v2 )
  {
    v8 = 0LL;
    pidl = 0LL;
    if ( (int)GetParentAndChildIDListFromItem(v1, (__int64)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v8, &pidl) >= 0 )
    {
      v3 = pidl;
      v4 = v8;
      v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      LODWORD(v3) = GetMatchedFilterFromIDList(v4, (__int64)v3, v5, &v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      v2 = (int)v3 >= 0;
      (*(void (__fastcall **)(__int64 *))(*v8 + 16))(v8);
      ILFree(pidl);
      if ( (int)v3 >= 0 )
      {
        continue;
      }
    }
    v10 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem **))v1->lpVtbl->GetParent)(v1, &v10) < 0 )
    {
      break;
    }
    ((void (__fastcall *)(struct IShellItem *))v1->lpVtbl->Release)(v1);
    v1 = v10;
  }
  ((void (__fastcall *)(struct IShellItem *))v1->lpVtbl->Release)(v1);
  return v2;
}
