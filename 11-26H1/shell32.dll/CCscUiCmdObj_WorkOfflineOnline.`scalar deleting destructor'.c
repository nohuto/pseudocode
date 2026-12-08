/*
 * XREFs of ??_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
CCscUiCmdObj_WorkOfflineOnline *__fastcall CCscUiCmdObj_WorkOfflineOnline::`scalar deleting destructor'(
        CCscUiCmdObj_WorkOfflineOnline *this,
        char a2)
{
  *((_QWORD *)this + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x50);
  }
  return this;
}
