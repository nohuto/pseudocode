/*
 * XREFs of ?OnPostPaint@CTileController@@UEAAXXZ @ 0x18058DD40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetLayerOnlyVisibleForCachedContent@CTileController@@AEAAX_N@Z @ 0x180591C10 (-_SetLayerOnlyVisibleForCachedContent@CTileController@@AEAAX_N@Z.c)
 */

void __fastcall CTileController::OnPostPaint(CTileController *this)
{
  CTileController::_SetLayerOnlyVisibleForCachedContent((CTileController *)((char *)this - 24), 0);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 64LL))(*((_QWORD *)this + 8));
}
