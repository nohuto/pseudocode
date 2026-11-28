/*
 * XREFs of ?OnNavigationPending@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180416DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1804157C0 (-IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_UpdateValidNameCharactersOnPendingNavigation@CPickerController@@AEAAJXZ @ 0x18041FC4C (-_UpdateValidNameCharactersOnPendingNavigation@CPickerController@@AEAAJXZ.c)
 *     ?IShellItem_IsAncestor@@YAHPEAUIShellItem@@0@Z @ 0x180517F28 (-IShellItem_IsAncestor@@YAHPEAUIShellItem@@0@Z.c)
 */

__int64 __fastcall CPickerController::OnNavigationPending(CPickerController *this, const ITEMIDLIST *a2)
{
  void **v2; // rsi
  HRESULT updated; // ebx
  struct IShellItem *v6; // rcx
  volatile int *v7; // rdx

  v2 = (void **)((char *)this + 792);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 99);
  updated = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v2);
  if ( updated >= 0 )
  {
    v6 = *(struct IShellItem **)(*((_QWORD *)this + 38) + 72LL);
    if ( v6 && !(unsigned int)IShellItem_IsAncestor(v6, (struct IShellItem *)*v2) )
      updated = -2147023673;
    if ( updated >= 0 && **((_DWORD **)this + 38) == 1 )
    {
      updated = CPickerController::_UpdateValidNameCharactersOnPendingNavigation((CPickerController *)((char *)this - 72));
      if ( updated >= 0 )
      {
        if ( IsApp((struct IShellItem *)*v2, v7) )
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 42) + 40LL))(
                                 *((_QWORD *)this + 42),
                                 0LL,
                                 0LL);
        else
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 42) + 40LL))(
                                 *((_QWORD *)this + 42),
                                 *((_QWORD *)this + 108),
                                 *((_QWORD *)this + 111));
      }
    }
  }
  return (unsigned int)updated;
}
