/*
 * XREFs of ?DismissJumpList@CPickerController@@UEAAJXZ @ 0x180414340
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::DismissJumpList(CPickerController *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 78);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 32LL))(*((_QWORD *)this + 78));
  else
    return 1LL;
}
