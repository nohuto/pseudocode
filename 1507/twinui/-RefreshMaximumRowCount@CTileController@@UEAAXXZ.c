/*
 * XREFs of ?RefreshMaximumRowCount@CTileController@@UEAAXXZ @ 0x18058F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::RefreshMaximumRowCount(CTileController *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 616LL))(*((_QWORD *)this + 17));
  CTileController::OnResize((CTileController *)((char *)this + 16));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9));
}
