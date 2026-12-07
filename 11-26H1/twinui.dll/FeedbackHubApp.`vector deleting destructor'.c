/*
 * XREFs of ??_EFeedbackHubApp@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1FeedbackHubApp@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HSTRING *__fastcall FeedbackHubApp::`vector deleting destructor'(HSTRING *this, char a2)
{
  FeedbackHubApp::~FeedbackHubApp(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
