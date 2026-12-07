/*
 * XREFs of ??_GCMainWindowHandler@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECMainWindowHandler@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CMainWindowHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CMainWindowHandler *__fastcall CMainWindowHandler::`scalar deleting destructor'(CMainWindowHandler *this, char a2)
{
  CMainWindowHandler::~CMainWindowHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
