/*
 * XREFs of ?SetZOrderBandToMatch@PrivilegedWindowOwnershipOperations@@AEAAJPEAUHWND__@@0@Z
 * Callers:
 *     ?SetWindowOwner@PrivilegedWindowOwnershipOperations@@EEAAJPEAUHWND__@@0@Z
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ
 */

__int64 __fastcall PrivilegedWindowOwnershipOperations::SetZOrderBandToMatch(
        PrivilegedWindowOwnershipOperations *this,
        __int64 a2,
        __int64 a3)
{
  const char *v6; // r9
  __int64 v7; // rdx
  const char *v9; // r9
  unsigned int LastError; // ebx
  int v11; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v12[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v14; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0;
  if ( !(unsigned int)GetWindowBand(a2, (__int64)&v11) )
  {
    v7 = 460LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
             v6);
  }
  v14 = 0;
  if ( !(unsigned int)GetWindowBand(a3, (__int64)&v14) )
  {
    v7 = 463LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
             v6);
  }
  if ( v11 != v14 )
  {
    IamAccess::TakeIamAccess(*((_QWORD *)this + 6), v12);
    if ( !(unsigned int)SetWindowBand(a2, 0LL, v14) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1D4,
                    (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                    v9);
      IamAccess::SyncIamAccess::~SyncIamAccess(v12);
      return LastError;
    }
    IamAccess::SyncIamAccess::~SyncIamAccess(v12);
  }
  return 0LL;
}
