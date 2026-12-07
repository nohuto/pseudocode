/*
 * XREFs of ?HandleInertiaTimer@CPTPProcessor@@QEAAXXZ
 * Callers:
 *     ?OnPTPInertiaTimerNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 */

void __fastcall CPTPProcessor::HandleInertiaTimer(CPTPProcessor *this, __int64 a2)
{
  CInertiaManager *v3; // rcx

  if ( *((_BYTE *)this + 392) && (*((_DWORD *)this + 97) & 1) != 0 )
  {
    W32GetUserSessionState(this, a2);
    CInertiaManager::PostInertiaMessage(
      v3,
      571LL,
      (CPTPProcessor *)((char *)this + 176),
      *(struct tagPOINT *)((char *)this + 368),
      *(struct tagPOINT *)((char *)this + 376));
  }
  *((_BYTE *)this + 392) = 0;
}
