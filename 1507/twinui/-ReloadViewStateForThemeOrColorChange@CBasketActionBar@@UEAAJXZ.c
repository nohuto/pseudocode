/*
 * XREFs of ?ReloadViewStateForThemeOrColorChange@CBasketActionBar@@UEAAJXZ @ 0x180432E40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z @ 0x180415928 (-IsInSingleSelectItemMode@@YA_NW4PICKER_SELECTION_MODE_FLAGS@@@Z.c)
 */

__int64 __fastcall CBasketActionBar::ReloadViewStateForThemeOrColorChange(CBasketActionBar *this)
{
  unsigned int v2; // edx
  __int64 v3; // rdi

  if ( !(unsigned __int8)IsInSingleSelectItemMode(*((_DWORD *)this + 15)) )
  {
    v3 = *((_QWORD *)this + 39);
    if ( v3 )
      return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
    else
      return (unsigned int)-2147467259;
  }
  return v2;
}
