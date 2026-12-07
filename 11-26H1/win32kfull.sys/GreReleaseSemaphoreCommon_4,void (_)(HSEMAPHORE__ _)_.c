/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 *     ?GreHidePointerInternal@@YAXAEAVPDEVOBJ@@@Z
 *     ?GrepSetSystemPaletteUse@@YAIAEAVXDCOBJ@@I@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?ulAnimatePalette@XEPALOBJ@@QEAAKKKPEBUtagPALETTEENTRY@@@Z
 *     ?vMovePointer@@YAXAEAVPDEVOBJ@@HHJ@Z
 *     bDrvDisconnect
 *     bDrvDisplayIOCtl
 *     bDrvReconnect
 *     bDrvShadowConnect
 *     bDrvShadowDisconnect
 *     EngpMovePointer
 *     EngSetPointerShape
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     GreHidePointer
 *     GreMovePointer
 *     GreOnCURSINFODestroy
 *     GreRealizeDefaultPalette
 *     GreRealizePalette
 *     GreRemoveDisplayDriverRealizations
 *     GreSetPointer
 *     vDrvInvalidateRect
 * Callees:
 *     _guard_dispatch_icall
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(__int64 (__fastcall *a1)(__int64), __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", a2);
  CurrentThread = KeGetCurrentThread();
  v5 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v5 = *ThreadWin32Thread;
    }
  }
  v7 = v5 + 8;
  v8 = -v5;
  v9 = (_QWORD *)(v7 & -(__int64)(v8 != 0));
  if ( v9 )
  {
    if ( (*(_BYTE *)((v7 & -(__int64)(v8 != 0)) + 0xC))-- == 1 )
    {
      *v9 &= ~0x10uLL;
    }
    if ( !*v9 )
    {
      GrepOnAllLocksReleased();
    }
  }
  return a1(a2);
}
