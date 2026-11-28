/*
 * XREFs of ?OnItemInstallHint@CTileController@@UEAAXH@Z @ 0x18058D990
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::OnItemInstallHint(CTileController *this, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 8) + 944LL))(*((_QWORD *)this + 8), a2);
}
