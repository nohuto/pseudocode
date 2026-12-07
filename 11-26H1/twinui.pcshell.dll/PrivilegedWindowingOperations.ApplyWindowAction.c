/*
 * XREFs of ?ApplyWindowAction@PrivilegedWindowingOperations@@EEAAJPEAUHWND__@@U_WINDOW_ACTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ
 */

__int64 __fastcall PrivilegedWindowingOperations::ApplyWindowAction(
        PrivilegedWindowingOperations *this,
        HWND a2,
        struct _WINDOW_ACTION *a3)
{
  const char *v5; // r9
  unsigned int LastError; // ebx
  RTL_SRWLOCK *v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IamAccess::TakeIamAccess(*((_QWORD *)this + 6), v8);
  if ( ApplyWindowAction(a2, a3) )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x226,
                  (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v5);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(v8);
  return LastError;
}
