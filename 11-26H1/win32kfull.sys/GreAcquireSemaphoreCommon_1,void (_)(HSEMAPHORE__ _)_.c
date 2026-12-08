/*
 * XREFs of ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$00@@QEAA@XZ
 *     ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     GreDrvDisconnect
 *     GreRemoveDisplayDriverRealizations
 *     GreSetPointer
 * Callees:
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(void (__fastcall *a1)(__int64), __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 *ThreadWin32Thread; // rax
  unsigned __int64 i; // rcx
  __int64 result; // rax
  __int64 *v8; // rbx
  __int64 v9; // r8
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  int v12; // edx
  int v13; // eax

  a1(a2);
  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess(v4)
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
  v8 = (__int64 *)((v3 + 8) & -(__int64)(v3 != 0));
  if ( v8 )
  {
    v9 = *v8;
    if ( (*v8 & 0xFFFFFFDFFFFFFFFEuLL) != 0 && (v9 & 2) == 0 )
    {
      v12 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v13 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v9) == 0 )
        {
          v13 = v12;
        }
        v12 = v13;
      }
      if ( v13 > 1 && v13 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v13);
      }
    }
    LOBYTE(i) = *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 9);
    result = (unsigned int)(i + 1);
    *(_BYTE *)(((v3 + 8) & -(__int64)(v3 != 0)) + 9) = i + 1;
    if ( !(_BYTE)i )
    {
      *v8 |= 2uLL;
    }
  }
  return result;
}
