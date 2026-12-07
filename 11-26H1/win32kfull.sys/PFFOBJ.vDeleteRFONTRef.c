/*
 * XREFs of ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 * Callers:
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?GrepGetKerningPairs@@YAKAEAVDCOBJ@@KPEAUtagKERNINGPAIR@@@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vRestartbRealizeFont@@YAXPEAVRFONT@@@Z
 *     DeleteInactiveRFONTsCollectAndDelete
 *     vKillRFONTList
 *     vRestartDeleteInactiveRFONTs
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BB@@@YAXXZ
 *     ?vPFFC_Delete@PFFOBJ@@QEAAXPEAVPFFCLEANUP@@@Z
 *     _guard_dispatch_icall
 *     GrepReleasePublicPFTSemaphoreEx
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall PFFOBJ::vDeleteRFONTRef(void **this, __int64 a2)
{
  __int64 v2; // rbp
  int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  struct _KTHREAD *CurrentThread; // r15
  __int64 v10; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v12; // rax
  __int64 v13; // rsi
  _QWORD *v14; // rcx
  int CurrentWin32kSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  __int128 v18; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-28h]

  v2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2) + 96) + 20320LL);
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<17>();
  --*((_DWORD *)*this + 17);
  v8 = *this;
  if ( !*((_QWORD *)*this + 7) && !v8[19] && !*((_DWORD *)v8 + 17) && !*((_DWORD *)v8 + 16) )
  {
    PFFOBJ::vPFFC_Delete(this, (struct PFFCLEANUP *)&v18);
    v2 = v19;
    v4 = 1;
  }
  if ( v5 == -2 )
  {
    GrepReleasePublicPFTSemaphoreEx(v7, v6);
  }
  else if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"PublicPFT", v5);
    CurrentThread = KeGetCurrentThread();
    v10 = 0LL;
    if ( !(unsigned __int8)KeIsAttachedProcess()
      || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
          CurrentThreadProcess = PsGetCurrentThreadProcess(),
          CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
    {
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
      if ( ThreadWin32Thread )
      {
        v10 = *ThreadWin32Thread;
      }
    }
    v12 = v10 + 8;
    v13 = -v10;
    v14 = (_QWORD *)(v12 & -(__int64)(v13 != 0));
    if ( v14 )
    {
      if ( (*(_BYTE *)((v12 & -(__int64)(v13 != 0)) + 0x19))-- == 1 )
      {
        *v14 &= ~0x20000uLL;
      }
      if ( !*v14 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v5);
  }
  if ( v4 && *((_QWORD *)&v18 + 1) && !v2 )
  {
    (*(void (**)(void))(v18 + 3048))();
  }
}
