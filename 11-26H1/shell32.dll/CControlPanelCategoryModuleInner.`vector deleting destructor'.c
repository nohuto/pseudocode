/*
 * XREFs of ??_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CControlPanelCategoryModuleInner *__fastcall CControlPanelCategoryModuleInner::`vector deleting destructor'(
        CControlPanelCategoryModuleInner *this,
        char a2)
{
  CControlPanelCategoryModuleInner::~CControlPanelCategoryModuleInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1E8);
  }
  return this;
}
