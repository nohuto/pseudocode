/*
 * XREFs of ?_AllowDrop@CPFDropTarget@@AEAAHPEAUIDataObject@@@Z @ 0x1804299E4
 * Callers:
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180428320 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1804284B0 (-DragOver@CPFDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x180067E4C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x180429AF0 (-_AllowDropItem@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CPFDropTarget::_AllowDrop(CPFDropTarget *this, struct IDataObject *a2)
{
  BOOL v4; // edi
  struct IShellItem *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  WinSqmIncrementDWORD(0LL, 2197LL, 1LL);
  v7 = 0LL;
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a2, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v7) >= 0 )
  {
    v6 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v7 + 64LL))(v7, 0LL, &v6) >= 0 )
    {
      v4 = _AllowDropItem(v6);
      Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
        (__int64 *)this + 5,
        (__int64)v6);
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !v4 )
      WinSqmIncrementDWORD(0LL, 2198LL, 1LL);
  }
  return v4;
}
