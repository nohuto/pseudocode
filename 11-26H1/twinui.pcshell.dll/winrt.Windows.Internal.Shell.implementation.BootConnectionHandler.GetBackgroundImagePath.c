/*
 * XREFs of ?GetBackgroundImagePath@BootConnectionHandler@implementation@Shell@Internal@Windows@winrt@@MEBA?AUhstring@6@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLockImagePath@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 */

_QWORD *__fastcall winrt::Windows::Internal::Shell::implementation::BootConnectionHandler::GetBackgroundImagePath(
        __int64 a1,
        _QWORD *a2)
{
  winrt::Windows::Internal::Shell::implementation::Utils::GetLockImagePath(a2);
  return a2;
}
