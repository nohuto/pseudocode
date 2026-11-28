/*
 * XREFs of ?get_State@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAW4ShellExperienceViewState@Experience@Shell@Internal@Windows@@@Z @ 0x1800A72D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::get_State(
        CShellExperienceViewStateChangedEventArgs *this,
        enum Windows::Internal::Shell::Experience::ShellExperienceViewState *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 12);
  return 0LL;
}
