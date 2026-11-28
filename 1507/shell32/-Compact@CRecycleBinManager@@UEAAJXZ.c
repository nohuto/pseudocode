/*
 * XREFs of ?Compact@CRecycleBinManager@@UEAAJXZ @ 0x180349270
 * Callers:
 *     ?DelayCompaction@CRecycleBinManager@@UEAAJH@Z @ 0x1803492E0 (-DelayCompaction@CRecycleBinManager@@UEAAJH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::Compact(CRecycleBinManager *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_DWORD *)this + 7)
    && !SHGlobalCounterGetValue(GLOBALCOUNTER_BITBUCKETNUMDELETERS)
    && (_InterlockedExchange(&CRecycleBinManager::_compactionState, 3) & 1) == 0
    && !(unsigned int)SHQueueUserWorkItem(CRecycleBinManager::_CompactAndPurgeThread, 0LL, 0LL, 0LL, 0LL, 0LL, 16) )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v1;
}
