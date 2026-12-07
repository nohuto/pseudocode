/*
 * XREFs of ?GetTaggedWindow@CStoryboard@@SAPEAVCWindowData@@W4DWMTRANSITION_TARGET@@@Z
 * Callers:
 *     ?_WindowEnumCallback@CSlideIn@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 * Callees:
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 */

_LIST_ENTRY *CStoryboard::GetTaggedWindow()
{
  __int64 v0; // rbx
  struct _LIST_ENTRY *WindowListForDesktop; // rax
  _LIST_ENTRY *i; // rdx
  unsigned __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0LL;
  v4 = 0LL;
  if ( (unsigned int)GetDesktopID(1LL, (__int64)&v4) )
  {
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             v4);
    for ( i = WindowListForDesktop->Blink; i != WindowListForDesktop; i = i->Blink )
    {
      if ( ((__int64)i[46].Blink & 0xFFF) == 8 )
      {
        return i;
      }
    }
  }
  return (_LIST_ENTRY *)v0;
}
