/*
 * XREFs of ?IsDefaultExtension@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::IsDefaultExtension(
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *this)
{
  return *((_WORD *)this + 12) == 0;
}
