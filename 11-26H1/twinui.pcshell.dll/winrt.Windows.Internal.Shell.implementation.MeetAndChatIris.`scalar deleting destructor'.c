/*
 * XREFs of ??_GMeetAndChatIris@implementation@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@VMeetAndChatIris@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@W7EAAPEAXI@Z
 * Callees:
 *     ??1MeetAndChatIris@implementation@Shell@Internal@Windows@winrt@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *__fastcall winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::`scalar deleting destructor'(
        winrt::Windows::Internal::Shell::implementation::MeetAndChatIris *this,
        char a2)
{
  winrt::Windows::Internal::Shell::implementation::MeetAndChatIris::~MeetAndChatIris(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
