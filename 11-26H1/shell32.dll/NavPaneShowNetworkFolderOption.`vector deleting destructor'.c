/*
 * XREFs of ??_ENavPaneShowNetworkFolderOption@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1NavPaneShowThisPCFolderOption@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

NavPaneShowNetworkFolderOption *__fastcall NavPaneShowNetworkFolderOption::`vector deleting destructor'(
        NavPaneShowNetworkFolderOption *this,
        char a2)
{
  NavPaneShowThisPCFolderOption::~NavPaneShowThisPCFolderOption((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x38);
  }
  return this;
}
