/*
 * XREFs of ?SetActiveProcess@CPrivilegedDesktopOperations@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CPrivilegedDesktopOperations::SetActiveProcess(CPrivilegedDesktopOperations *this, unsigned int a2)
{
  __int64 v2; // rbx
  signed __int32 v4; // eax
  const char *v5; // r9
  unsigned int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 6);
  v9 = (RTL_SRWLOCK *)v2;
  if ( v2 )
  {
    do
    {
      v4 = *(_DWORD *)(v2 + 36);
    }
    while ( v4 != 0x7FFFFFFF && v4 != _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 36), v4 + 1, v4) );
  }
  AcquireSRWLockExclusive((PSRWLOCK)(v2 + 48));
  EnableIAMAccess(*(_QWORD *)(v2 + 40), 1LL);
  if ( (unsigned int)SetActiveProcessForMonitor(a2, 0LL) )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x91,
                  (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v5);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v9);
  return LastError;
}
