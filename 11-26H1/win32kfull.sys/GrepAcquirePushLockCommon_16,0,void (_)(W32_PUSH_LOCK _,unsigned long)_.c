/*
 * XREFs of ??$GrepAcquirePushLockCommon@$0BA@$0A@P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 * Callers:
 *     ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 * Callees:
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall GrepAcquirePushLockCommon<16,0,void (*)(W32_PUSH_LOCK *,unsigned long)>(
        __int64 a1,
        unsigned __int64 *a2)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v4; // rdi
  __int64 *ThreadWin32Thread; // rax
  _QWORD *v6; // rbx
  char v7; // cl
  int v8; // edx
  unsigned __int64 i; // rcx
  int v10; // eax
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess(a1)
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v4 = *ThreadWin32Thread;
    }
  }
  v6 = (_QWORD *)((v4 + 8) & -(__int64)(v4 != 0));
  if ( v6 )
  {
    if ( (*v6 & 0xFFFFFFDFFFFF0000uLL) != 0 && (*v6 & 0x10000LL) == 0 )
    {
      v8 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v10 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & *v6) == 0 )
        {
          v10 = v8;
        }
        v8 = v10;
      }
      if ( v10 > 16 && v10 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v10);
      }
    }
    v7 = *(_BYTE *)(((v4 + 8) & -(__int64)(v4 != 0)) + 0x18);
    *(_BYTE *)(((v4 + 8) & -(__int64)(v4 != 0)) + 0x18) = v7 + 1;
    if ( !v7 )
    {
      *v6 |= 0x10000uLL;
    }
  }
  W32AcquirePushLockSharedEx(a2, 2u);
}
