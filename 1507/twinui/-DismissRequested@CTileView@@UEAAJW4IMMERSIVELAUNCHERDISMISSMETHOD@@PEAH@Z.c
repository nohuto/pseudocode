/*
 * XREFs of ?DismissRequested@CTileView@@UEAAJW4IMMERSIVELAUNCHERDISMISSMETHOD@@PEAH@Z @ 0x1802CDBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::DismissRequested(_BYTE *a1, int a2, _DWORD *a3)
{
  *a3 = 1;
  if ( a1[1354] && a2 == 2 && !(*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 352LL))(a1) )
  {
    *a3 = 0;
    CTileView::_SetEditMode((__int64)(a1 - 8), 0, 0, 4);
  }
  return 0LL;
}
