/*
 * XREFs of ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     GreSetMagicColors
 * Callees:
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall NEEDGRELOCK::vUnlock(_ERESOURCE **this, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rsi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v6; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v3 = *this;
  if ( *this )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer((__int64)this, &LockRelease, a3, *this, L"GreLock");
    }
    CurrentThread = KeGetCurrentThread();
    v6 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v6 = *ThreadWin32Thread;
      }
    }
    v8 = v6 + 8;
    v9 = -v6;
    if ( (v8 & -(__int64)(v9 != 0)) != 0 && (*(_BYTE *)((v8 & -(__int64)(v9 != 0)) + 0xA))-- == 1 )
    {
      *(_QWORD *)(v8 & -(__int64)(v9 != 0)) &= ~4uLL;
    }
    GreReleaseSemaphoreSharedInternal(v3);
    *this = 0LL;
  }
}
