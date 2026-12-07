/*
 * XREFs of ?get_IsExplicitDismissEnabled@SearchAppExperienceManager@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SearchAppExperienceManager::get_IsExplicitDismissEnabled(
        SearchAppExperienceManager *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 54) + 24LL))(*((_QWORD *)this + 54));
}
