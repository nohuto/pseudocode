/*
 * XREFs of SetLibraryPinStateOnItem
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SaveLibraryToItem
 *     SetLibraryPinState
 */

__int64 __fastcall SetLibraryPinStateOnItem(IUnknown *a1, int a2)
{
  IUnknown v2; // rax
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r9
  struct IUnknown *v9; // [rsp+30h] [rbp-18h] BYREF

  v2.lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *))v2.lpVtbl[1].QueryInterface)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
  if ( v5 >= 0 )
  {
    v5 = SetLibraryPinState((__int64)v9, a2);
    if ( v5 >= 0 )
    {
      v5 = SaveLibraryToItem(v6, v9, a1, v7, (__int64)&v9, 0LL);
    }
    ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)v5;
}
