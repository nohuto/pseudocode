/*
 * XREFs of ?GetCurrentSortOption@CTileController@@UEAAXPEAW4GRID_SORT_OPTION@@@Z @ 0x18058CBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::GetCurrentSortOption(CTileController *this, enum GRID_SORT_OPTION *a2)
{
  (*(void (__fastcall **)(_QWORD, enum GRID_SORT_OPTION *))(**((_QWORD **)this + 5) + 336LL))(*((_QWORD *)this + 5), a2);
}
