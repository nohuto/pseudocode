/*
 * XREFs of ?RemoveItem@CBasketActionBar@@UEAAJPEAUIShellItem@@@Z @ 0x180432F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 *     ?_UpdateUIState@CBasketActionBar@@AEAAJXZ @ 0x180438174 (-_UpdateUIState@CBasketActionBar@@AEAAJXZ.c)
 */

__int64 __fastcall CBasketActionBar::RemoveItem(CBasketActionBar *this, struct IShellItem *a2)
{
  unsigned int v4; // esi
  __int64 v5; // r15
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = -2147467259;
  if ( !(unsigned __int8)IsInSingleSelectItemMode(*((_DWORD *)this + 15)) )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 38) + 40LL))(
                           *((_QWORD *)this + 38),
                           a2);
  v5 = *((_QWORD *)this + 8);
  if ( v5 )
  {
    v8 = 0;
    if ( !(*(unsigned int (__fastcall **)(__int64, struct IShellItem *, __int64, int *))(*(_QWORD *)v5 + 56LL))(
            v5,
            a2,
            0x10000000LL,
            &v8) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
      return (unsigned int)CBasketActionBar::_UpdateUIState((CBasketActionBar *)((char *)this - 528));
    }
  }
  return v4;
}
