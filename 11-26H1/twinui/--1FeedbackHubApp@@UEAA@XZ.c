/*
 * XREFs of ??1FeedbackHubApp@@UEAA@XZ @ 0x18008CEBC
 * Callers:
 *     ??_EFeedbackHubApp@@UEAAPEAXI@Z @ 0x18008CE80 (--_EFeedbackHubApp@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FeedbackHubApp::~FeedbackHubApp(HSTRING *this)
{
  WindowsDeleteString(this[7]);
  this[7] = 0LL;
  WindowsDeleteString(this[6]);
  this[6] = 0LL;
  WindowsDeleteString(this[5]);
  this[5] = 0LL;
  WindowsDeleteString(this[4]);
  this[4] = 0LL;
  WindowsDeleteString(this[3]);
  this[3] = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
}
