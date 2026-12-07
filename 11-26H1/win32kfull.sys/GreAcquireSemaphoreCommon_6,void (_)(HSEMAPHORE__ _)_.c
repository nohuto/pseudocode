/*
 * XREFs of ??$GreAcquireSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??0?$SEMOBJEXORSHARED@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@_N@Z
 *     ??0?$SEMOBJSHARED@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     ?vMovePointer@@YAXAEAVPDEVOBJ@@HHJ@Z
 *     EngpMovePointer
 *     EngSetPointerShape
 *     GreDwmGetSurfaceData
 *     GreMovePointer
 *     GreRedrawSpriteOverlapPresent
 *     GreRemoveDisplayDriverRealizations
 * Callees:
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreAcquireSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(void (__fastcall *a1)(__int64), __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // rdi
  __int64 *ThreadWin32Thread; // rax
  unsigned __int64 i; // rcx
  __int64 result; // rax
  _QWORD *v7; // rbx
  int v8; // edx
  int v9; // eax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  a1(a2);
  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
  }
  result = v3 + 8;
  v7 = (_QWORD *)((v3 + 8) & -(__int64)(v3 != 0));
  if ( v7 )
  {
    if ( (*v7 & 0xFFFFFFDFFFFFFFC0uLL) != 0 && (*v7 & 0x40) == 0 )
    {
      v8 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v9 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & *v7) == 0 )
        {
          v9 = v8;
        }
        v8 = v9;
      }
      if ( v9 > 6 && v9 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v9);
      }
    }
    LOBYTE(i) = *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0xE);
    result = (unsigned int)(i + 1);
    *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0xE) = i + 1;
    if ( !(_BYTE)i )
    {
      *v7 |= 0x40uLL;
    }
  }
  return result;
}
