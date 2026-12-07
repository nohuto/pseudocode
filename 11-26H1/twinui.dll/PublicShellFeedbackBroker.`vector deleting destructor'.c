/*
 * XREFs of ??_EPublicShellFeedbackBroker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PublicShellFeedbackBroker@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PublicShellFeedbackBroker *__fastcall PublicShellFeedbackBroker::`vector deleting destructor'(
        PublicShellFeedbackBroker *this,
        char a2)
{
  PublicShellFeedbackBroker::~PublicShellFeedbackBroker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
