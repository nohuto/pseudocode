/*
 * XREFs of ?_SetNavigationBarLocationLabels@CPickerController@@AEAAJPEBG0@Z @ 0x18041E7F0
 * Callers:
 *     ?_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18041F850 (-_UpdateNavigationBarOnNavigation@CPickerController@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::_SetNavigationBarLocationLabels(
        CPickerController *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v5; // esi
  __int64 result; // rax

  v5 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 92) + 24LL))(
         *((_QWORD *)this + 92),
         a2);
  result = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 92) + 88LL))(
             *((_QWORD *)this + 92),
             a3);
  if ( v5 < 0 )
    return (unsigned int)v5;
  return result;
}
