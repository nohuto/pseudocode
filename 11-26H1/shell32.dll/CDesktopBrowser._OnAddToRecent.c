/*
 * XREFs of ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDesktopBrowser::_OnAddToRecent(CDesktopBrowser *this, __int64 a2, unsigned int a3)
{
  struct IRunnableTask *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)CTaskAddDoc_Create(a2, a3, (__int64)v4, a3, 0LL, (__int64)v4[1]) >= 0 )
  {
    CDesktopBrowser::_AddDesktopTask(this, v4[0]);
    ((void (__fastcall *)(struct IRunnableTask *))v4[0]->lpVtbl->Release)(v4[0]);
  }
}
