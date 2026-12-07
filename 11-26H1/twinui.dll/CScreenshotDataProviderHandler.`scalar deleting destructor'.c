/*
 * XREFs of ??_GCScreenshotDataProviderHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScreenshotDataProviderHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CScreenshotDataProviderHandler *__fastcall CScreenshotDataProviderHandler::`scalar deleting destructor'(
        CScreenshotDataProviderHandler *this,
        char a2)
{
  CScreenshotDataProviderHandler::~CScreenshotDataProviderHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
