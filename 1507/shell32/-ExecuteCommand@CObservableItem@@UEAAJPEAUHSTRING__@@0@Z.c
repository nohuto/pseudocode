/*
 * XREFs of ?ExecuteCommand@CObservableItem@@UEAAJPEAUHSTRING__@@0@Z @ 0x1803A7060
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z @ 0x1803AC590 (-_GetDelegateItem@@YAJPEAUIItem@@PEAPEAUIShellItem@@@Z.c)
 *     ExecuteItemCommandAsync @ 0x18047344C (ExecuteItemCommandAsync.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x180581110 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x1805812D4 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall CObservableItem::ExecuteCommand(struct IItem **this, HSTRING a2, HSTRING a3)
{
  int DelegateItem; // ebp
  IUnknown *v7; // rdi
  char IsImmersiveTile; // al
  struct IShellItem *v10; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
  DelegateItem = _GetDelegateItem(this[9], &v10);
  if ( DelegateItem >= 0 )
  {
    CAppTileHelper::CAppTileHelper((CAppTileHelper *)v11, v10);
    if ( a2 )
      WindowsGetStringRawBuffer(a2, 0LL);
    if ( a3 )
      WindowsGetStringRawBuffer(a3, 0LL);
    v7 = (IUnknown *)this[6];
    IsImmersiveTile = CAppTileHelper::IsImmersiveTile((CAppTileHelper *)v11);
    DelegateItem = ExecuteItemCommandAsync(v7, IsImmersiveTile);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v13);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
  return (unsigned int)DelegateItem;
}
