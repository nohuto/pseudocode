/*
 * XREFs of ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z
 * Callers:
 *     ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z
 * Callees:
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __fastcall CDesktopBrowser::_AddDesktopTask(CDesktopBrowser *this, struct IRunnableTask *a2)
{
  HRESULT result; // eax

  result = CDesktopBrowser::_InitScheduler(this);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, struct IRunnableTask *, void *, _QWORD, int))(**((_QWORD **)this + 55)
                                                                                          + 24LL))(
             *((_QWORD *)this + 55),
             a2,
             &unk_180650EE0,
             0LL,
             0x10000000);
  }
  return result;
}
