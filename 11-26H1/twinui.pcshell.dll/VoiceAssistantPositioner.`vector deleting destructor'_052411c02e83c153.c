/*
 * XREFs of ??_EVoiceAssistantPositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_EVoiceAssistantPositioner@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1VoiceAssistantPositioner@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

VoiceAssistantPositioner *__fastcall VoiceAssistantPositioner::`vector deleting destructor'(
        VoiceAssistantPositioner *this,
        char a2)
{
  VoiceAssistantPositioner::~VoiceAssistantPositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1B0);
  }
  return this;
}
