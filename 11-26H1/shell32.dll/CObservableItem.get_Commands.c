/*
 * XREFs of ?get_Commands@CObservableItem@@UEAAJPEAPEAU?$IVector@PEAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetCommandsForItem
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItem::get_Commands(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, void *, GUID *, struct IShellItem **); // rbx
  int CommandsForItem; // ebx
  struct IShellItem *v8; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = *(_QWORD *)(a1 + 88);
  v5 = *(__int64 (__fastcall **)(__int64, void *, GUID *, struct IShellItem **))(*(_QWORD *)v4 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  CommandsForItem = v5(v4, &unk_18066BA10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v8);
  if ( CommandsForItem >= 0 )
  {
    CommandsForItem = GetCommandsForItem(*(IUnknown **)(a1 + 64), v8, a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)CommandsForItem;
}
