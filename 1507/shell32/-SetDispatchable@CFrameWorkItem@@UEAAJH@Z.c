/*
 * XREFs of ?SetDispatchable@CFrameWorkItem@@UEAAJH@Z @ 0x1800950E0
 * Callers:
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180021E70 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x180094E20 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFrameWorkItem::SetDispatchable(CFrameWorkItem *this, int a2)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( !*((_DWORD *)this + 4) )
  {
    *((_DWORD *)this + 4) = 1;
    *((_DWORD *)this + 3) = a2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return 0LL;
}
