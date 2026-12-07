/*
 * XREFs of ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CShellExperienceViewStateChangedEventArgs::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CShellExperienceViewStateChangedEventArgs::QueryInterface(
           (CShellExperienceViewStateChangedEventArgs *)(a1 - 40),
           a2,
           a3);
}
