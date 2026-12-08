/*
 * XREFs of ??_ECCscUiCmdObject_Sync@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCscUiCmdObject_Sync *__fastcall CCscUiCmdObject_Sync::`vector deleting destructor'(
        CCscUiCmdObject_Sync *this,
        char a2)
{
  *((_QWORD *)this + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
