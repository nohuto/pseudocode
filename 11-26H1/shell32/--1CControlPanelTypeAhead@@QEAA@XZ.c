/*
 * XREFs of ??1CControlPanelTypeAhead@@QEAA@XZ @ 0x1804A5768
 * Callers:
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1803A2EE0 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 *     _CControlPanelCategoryModuleInner::CControlPanelCategoryModuleInner_::_1_::dtor$3 @ 0x1805D5A6E (_CControlPanelCategoryModuleInner--CControlPanelCategoryModuleInner_--_1_--dtor$3.c)
 * Callees:
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 */

void __fastcall CControlPanelTypeAhead::~CControlPanelTypeAhead(void **this)
{
  struct _DSA *v2; // rcx

  v2 = (struct _DSA *)*this;
  if ( v2 )
  {
    DSA_Destroy(v2);
    *this = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this + 1);
}
