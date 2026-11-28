/*
 * XREFs of ?GetBitfieldToPersist@PositionerPriority@@UEAAKXZ @ 0x1800340B0
 * Callers:
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180034AC4 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 */

__int64 __fastcall PositionerPriority::GetBitfieldToPersist(PositionerPriority *this)
{
  unsigned int v2; // ebx
  unsigned __int64 i; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 16, &SRWLock);
  v2 = 0;
  for ( i = 0LL; i < 3; ++i )
  {
    if ( *((_BYTE *)this + i + 24) )
      v2 |= 1 << i;
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v2;
}
