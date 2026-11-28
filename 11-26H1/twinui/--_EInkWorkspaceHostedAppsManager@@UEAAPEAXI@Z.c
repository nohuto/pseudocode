/*
 * XREFs of ??_EInkWorkspaceHostedAppsManager@@UEAAPEAXI@Z @ 0x180281610
 * Callers:
 *     ??_EInkWorkspaceHostedAppsManager@@WCI@EAAPEAXI@Z @ 0x180281600 (--_EInkWorkspaceHostedAppsManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1InkWorkspaceHostedAppsManager@@UEAA@XZ @ 0x180281578 (--1InkWorkspaceHostedAppsManager@@UEAA@XZ.c)
 */

InkWorkspaceHostedAppsManager *__fastcall InkWorkspaceHostedAppsManager::`vector deleting destructor'(
        InkWorkspaceHostedAppsManager *this,
        char a2)
{
  InkWorkspaceHostedAppsManager::~InkWorkspaceHostedAppsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  return this;
}
