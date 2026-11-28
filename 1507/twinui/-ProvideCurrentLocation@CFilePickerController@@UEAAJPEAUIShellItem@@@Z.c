/*
 * XREFs of ?ProvideCurrentLocation@CFilePickerController@@UEAAJPEAUIShellItem@@@Z @ 0x18042BCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnableUITree@CPickerController@@IEAAXXZ @ 0x18041B314 (-_EnableUITree@CPickerController@@IEAAXXZ.c)
 */

__int64 __fastcall CFilePickerController::ProvideCurrentLocation(CFilePickerController *this, struct IShellItem *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 36) + 24LL))(
           *((_QWORD *)this + 36),
           a2,
           1LL);
  CPickerController::_EnableUITree((CFilePickerController *)((char *)this + 40), (__int64)a2);
  return v2;
}
