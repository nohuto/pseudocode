/*
 * XREFs of ?EndInertia@CPTPProcessor@@AEAAXXZ
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?CacheInertia@CPTPProcessor@@AEAAXXZ
 *     ?HandlePTPInertiaTimer@CHidInput@@QEAAX_NKPEAX@Z
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     ?QueryInertiaStatus@CInertiaManager@@QEBA_NXZ
 */

void __fastcall CPTPProcessor::EndInertia(CPTPProcessor *this, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  CInertiaManager *v7; // rcx

  if ( *((_BYTE *)this + 392) )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    CHidInput::HandlePTPInertiaTimer(*(CHidInput **)(UserSessionState + 17880), 1, 0, *((void **)this + 66));
    *((_BYTE *)this + 392) = 0;
  }
  if ( (*((_DWORD *)this + 97) & 1) == 0 )
  {
    v4 = W32GetUserSessionState(this, a2);
    if ( CInertiaManager::QueryInertiaStatus((CInertiaManager *)(v4 + 17960), v5, v6) )
    {
      CPTPProcessor::CacheInertia(this, a2);
    }
  }
  if ( (*((_DWORD *)this + 97) & 1) != 0 )
  {
    W32GetUserSessionState(this, a2);
    CInertiaManager::PostInertiaMessage(
      v7,
      572LL,
      (CPTPProcessor *)((char *)this + 176),
      *(struct tagPOINT *)((char *)this + 368),
      *(struct tagPOINT *)((char *)this + 376));
    *((_DWORD *)this + 97) &= ~1u;
  }
}
