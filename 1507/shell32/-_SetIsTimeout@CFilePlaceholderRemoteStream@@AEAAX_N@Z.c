/*
 * XREFs of ?_SetIsTimeout@CFilePlaceholderRemoteStream@@AEAAX_N@Z @ 0x1804770A4
 * Callers:
 *     ?Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z @ 0x180476A60 (-Read@CFilePlaceholderRemoteStream@@UEAAJPEAXKPEAK@Z.c)
 *     ?WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z @ 0x180476F40 (-WaitOnComplete@CFilePlaceholderRemoteStream@@UEAAJK@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 */

void __fastcall CFilePlaceholderRemoteStream::_SetIsTimeout(RTL_SRWLOCK *this, char a2)
{
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 25, &SRWLock);
  v4 = SRWLock;
  LOBYTE(this[18].Ptr) = a2;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
}
