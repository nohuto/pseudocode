/*
 * XREFs of ?OnRoamingUpdateComplete@CTileController@@UEAAXXZ @ 0x18058DF20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::OnRoamingUpdateComplete(CTileController *this)
{
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 304LL))(*((_QWORD *)this + 6));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 928LL))(*((_QWORD *)this + 8));
  CTileController::EndContentTransition((CTileController *)((char *)this - 8));
}
