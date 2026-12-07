/*
 * XREFs of ?GetNextFrameId@CFrameIdGenerator@@SAKXZ
 * Callers:
 *     GetNextFrameId
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ApiSetResetLastSeenFrameId
 */

__int64 __fastcall CFrameIdGenerator::GetNextFrameId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 UserSessionState; // rax
  PERESOURCE *v9[9]; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 17760);
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
    (CInpLockGuardExclusiveIfNeeded *)v9,
    (PERESOURCE *)(v3 + 8),
    0LL);
  v6 = (*(_DWORD *)v3)++;
  if ( v6 == -1 )
  {
    *(_DWORD *)v3 = 1;
    UserSessionState = W32GetUserSessionState(1LL, v4, v5);
    ApiSetResetLastSeenFrameId(*(_QWORD *)(UserSessionState + 20312));
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v9);
  return v6;
}
