/*
 * XREFs of ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z @ 0x18007022C
 * Callers:
 *     ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x180070294 (-_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z.c)
 * Callees:
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x1800701EC (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CDesktopBrowser::_AddDesktopTask(CDesktopBrowser *this, struct IRunnableTask *a2)
{
  HRESULT result; // eax

  result = CDesktopBrowser::_InitScheduler(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IRunnableTask *, void *, _QWORD, int))(**((_QWORD **)this + 91)
                                                                                          + 24LL))(
             *((_QWORD *)this + 91),
             a2,
             &unk_180609248,
             0LL,
             0x10000000);
  return result;
}
