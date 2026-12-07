/*
 * XREFs of ?GetJobProcessAtomTable@Win32JobObject@@YA_NPEAPEAX@Z
 * Callers:
 *     GetCurrentProcessAtomTable
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     CreateGlobalAtomTable
 *     Win32JobObject::_anonymous_namespace_::GetW32Job
 */

char __fastcall Win32JobObject::GetJobProcessAtomTable(Win32JobObject *this, void **a2)
{
  __int64 CurrentProcess; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int JobProvidingUILimit; // edi
  __int64 v7; // r8
  unsigned __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 *W32Job; // rax
  _QWORD *v13; // rdi

  *(_QWORD *)this = 0LL;
  CurrentProcess = PsGetCurrentProcess(this, a2);
  JobProvidingUILimit = KfGetJobProvidingUILimit(CurrentProcess, 32LL);
  if ( JobProvidingUILimit )
  {
    v8 = (unsigned __int64 *)(W32GetUserSessionState(v5, v4, v7) + 70472);
    W32AcquirePushLockExclusiveEx(v8);
    W32Job = Win32JobObject::_anonymous_namespace_::GetW32Job(JobProvidingUILimit, v9, v10);
    if ( !W32Job || (v13 = W32Job + 2, !W32Job[2]) && CreateGlobalAtomTable((PRTL_ATOM_TABLE *)W32Job + 2) < 0 )
    {
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v8);
      return 0;
    }
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v8);
    *(_QWORD *)this = *v13;
  }
  return 1;
}
