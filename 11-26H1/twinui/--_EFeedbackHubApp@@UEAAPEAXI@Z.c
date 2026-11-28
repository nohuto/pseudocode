/*
 * XREFs of ??_EFeedbackHubApp@@UEAAPEAXI@Z @ 0x18008CE80
 * Callers:
 *     <none>
 * Callees:
 *     ??1FeedbackHubApp@@UEAA@XZ @ 0x18008CEBC (--1FeedbackHubApp@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

FeedbackHubApp *__fastcall FeedbackHubApp::`vector deleting destructor'(FeedbackHubApp *this, char a2)
{
  FeedbackHubApp::~FeedbackHubApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
