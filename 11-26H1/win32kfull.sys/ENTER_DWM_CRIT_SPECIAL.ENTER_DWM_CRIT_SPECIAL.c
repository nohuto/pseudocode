/*
 * XREFs of ??0ENTER_DWM_CRIT_SPECIAL@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@_N@Z
 * Callers:
 *     GreDwmGetRedirectionStyle
 *     GrePtInSprite
 *     GreSetLWContentOwner
 * Callees:
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 */

ENTER_DWM_CRIT_SPECIAL *__fastcall ENTER_DWM_CRIT_SPECIAL::ENTER_DWM_CRIT_SPECIAL(
        ENTER_DWM_CRIT_SPECIAL *this,
        struct Gre::Base::SESSION_GLOBALS *a2,
        HDEV a3,
        char a4)
{
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v8; // rcx
  Gre::Base *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx

  *(_QWORD *)this = a3;
  *((_DWORD *)this + 2) = 0;
  if ( !a4 )
  {
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(this, a2);
    v8 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
    v9 = (Gre::Base *)((v8 + 8) & -(__int64)(v8 != 0));
    if ( !v9 || !*((_DWORD *)v9 + 85) && !*((_DWORD *)v9 + 86) )
    {
      v10 = *(_QWORD *)Gre::Base::Globals(v9);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"Sprite", v10 + 1040, 0LL);
      GreAcquireSemaphoreInternal(v10 + 1040);
      GrepAcquireLockValidate<6>();
      *((_DWORD *)this + 2) = 1;
    }
  }
  v11 = *(_QWORD *)a2 + 520LL;
  *((_BYTE *)this + 24) = a4;
  *((_QWORD *)this + 2) = v11;
  if ( a4 )
  {
    GreAcquireSemaphoreSharedInternal(v11);
  }
  else
  {
    GreAcquireSemaphoreInternal(v11);
  }
  GrepAcquireLockValidate<7>();
  return this;
}
