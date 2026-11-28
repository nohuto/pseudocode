/*
 * XREFs of ?LayoutInitialized@CCommandModuleInner@@UEAAJXZ @ 0x180096410
 * Callers:
 *     ?DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180095A10 (-DUI_SendInitializationToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180096484 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::LayoutInitialized(CCommandModuleInner *this)
{
  *((_DWORD *)this + 36) = 0;
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 216), 0);
  return 0LL;
}
