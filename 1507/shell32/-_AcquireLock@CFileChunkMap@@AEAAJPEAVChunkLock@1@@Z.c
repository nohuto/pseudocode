/*
 * XREFs of ?_AcquireLock@CFileChunkMap@@AEAAJPEAVChunkLock@1@@Z @ 0x1804752A0
 * Callers:
 *     ?Close@CFileChunkMap@@UEAAJXZ @ 0x1804746C0 (-Close@CFileChunkMap@@UEAAJXZ.c)
 *     ?_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z @ 0x1804753A0 (-_AcquireLockAndCurrentChunkMapView@CFileChunkMap@@AEAAJPEAVChunkLock@1@K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?GetLocalHandleNameForPath@@YAJPEBG0PEAG_K@Z @ 0x180474D70 (-GetLocalHandleNameForPath@@YAJPEBG0PEAG_K@Z.c)
 */

__int64 __fastcall CFileChunkMap::_AcquireLock(CFileChunkMap *this, struct CFileChunkMap::ChunkLock *a2)
{
  int LocalHandleNameForPath; // ebx
  HANDLE Mutex; // rax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-288h] BYREF
  WCHAR Name[304]; // [rsp+30h] [rbp-278h] BYREF

  if ( *((_BYTE *)this + 188) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    LocalHandleNameForPath = 0;
    if ( *((_QWORD *)this + 9) )
      goto LABEL_12;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 24, &SRWLock);
    if ( !*((_QWORD *)this + 9) )
    {
      LocalHandleNameForPath = GetLocalHandleNameForPath(
                                 *((const unsigned __int16 **)this + 10),
                                 L"ChunkMapMutex",
                                 Name);
      if ( LocalHandleNameForPath >= 0 )
      {
        Mutex = CreateMutexExW(0LL, Name, 0, 0x1F0001u);
        *((_QWORD *)this + 9) = Mutex;
        if ( Mutex )
          LocalHandleNameForPath = 0;
        else
          LocalHandleNameForPath = ResultFromKnownLastError();
      }
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( LocalHandleNameForPath >= 0 )
    {
LABEL_12:
      if ( WaitForSingleObject(*((HANDLE *)this + 9), 0xFFFFFFFF) == -1 )
        return (unsigned int)ResultFromKnownLastError();
      else
        *(_QWORD *)a2 = this;
    }
  }
  return (unsigned int)LocalHandleNameForPath;
}
