/*
 * XREFs of ??_ENavPaneShowNetworkFolderOption@@UEAAPEAXI@Z @ 0x180397D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1NavPaneShowThisPCFolderOption@@UEAA@XZ @ 0x180397C10 (--1NavPaneShowThisPCFolderOption@@UEAA@XZ.c)
 */

NavPaneShowNetworkFolderOption *__fastcall NavPaneShowNetworkFolderOption::`vector deleting destructor'(
        NavPaneShowNetworkFolderOption *this,
        char a2)
{
  NavPaneShowThisPCFolderOption::~NavPaneShowThisPCFolderOption(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
