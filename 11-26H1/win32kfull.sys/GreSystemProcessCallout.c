/*
 * XREFs of GreSystemProcessCallout
 * Callers:
 *     W32pProcessCallout
 * Callees:
 *     ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?UninitializeProcess@UmfdHostLifeTimeManager@@SAXXZ
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     FreeW32Process
 */

__int64 __fastcall GreSystemProcessCallout(__int64 a1)
{
  __int64 v1; // rsi
  int W32ProcessImpl; // edi
  __int64 ProcessWin32Process; // rax
  __int64 v4; // rdx
  int v5; // ecx
  __int64 v7; // rcx
  __int64 ThreadWin32Thread; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    v14 = &Gre::Full::XSGLOBALS::GreSystemProcessCalloutLock;
    GreAcquirePushLockExclusive((__int64)&Gre::Full::XSGLOBALS::GreSystemProcessCalloutLock);
    W32ProcessImpl = AllocateW32ProcessImpl(v1);
    if ( W32ProcessImpl >= 0 )
    {
      ProcessWin32Process = PsGetProcessWin32Process(v1);
      v5 = *(_DWORD *)(ProcessWin32Process + 276);
      if ( (v5 & 0x200) != 0 )
      {
        Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v14, 0);
        return 1073741851LL;
      }
      v7 = v5 | 0x2C0u;
      *(_DWORD *)(ProcessWin32Process + 276) = v7;
      if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(v7, v4) )
      {
        W32ProcessImpl = 0;
      }
      Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&v14, 0);
    }
    else
    {
      GreReleasePushLockExclusive((__int64)&Gre::Full::XSGLOBALS::GreSystemProcessCalloutLock);
    }
  }
  else
  {
    ThreadWin32Thread = PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), 0LL, ThreadWin32Thread);
    }
    v9 = PsGetProcessWin32Process(v1);
    if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(v11, v10) )
    {
      UmfdHostLifeTimeManager::UninitializeProcess(v13, v12);
    }
    FreeW32Process(v9, 0);
    return 0;
  }
  return (unsigned int)W32ProcessImpl;
}
