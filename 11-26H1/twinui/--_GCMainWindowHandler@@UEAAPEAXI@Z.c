/*
 * XREFs of ??_GCMainWindowHandler@@UEAAPEAXI@Z @ 0x18011BD00
 * Callers:
 *     ??_ECMainWindowHandler@@WBA@EAAPEAXI@Z @ 0x18011BC50 (--_ECMainWindowHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMainWindowHandler@@UEAA@XZ @ 0x18011BBEC (--1CMainWindowHandler@@UEAA@XZ.c)
 */

CMainWindowHandler *__fastcall CMainWindowHandler::`scalar deleting destructor'(CMainWindowHandler *this, char a2)
{
  CMainWindowHandler::~CMainWindowHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
