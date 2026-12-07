/*
 * XREFs of ?vDelayedReclaim@RFONTOBJ@@QEAAXXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$04@@YAXXZ
 *     ?vUnlock@?$SEMOBJ@$04@@QEAAXXZ
 *     vRemoveAllInactiveRFONTs
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall RFONTOBJ::vDelayedReclaim(RFONTOBJ *this)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  int v4; // eax
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v6; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  _QWORD *v10; // rcx
  __int64 i; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdi
  __int64 CurrentProcessWin32Process; // rax
  int CurrentWin32kSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  __int64 v20; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)this )
  {
    v2 = *(_QWORD *)(*(_QWORD *)this + 504LL);
    if ( v2 )
    {
      v3 = *(_QWORD *)(*(_QWORD *)this + 504LL);
      v20 = v2;
      GreAcquireSemaphoreInternal(v3);
      GrepAcquireLockValidate<5>();
      v4 = *(_DWORD *)(*(_QWORD *)this + 84LL);
      if ( (v4 & 8) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)this + 84LL) = v4 & 0xFFFFFFF7;
        for ( i = 0LL; ; i = v14 )
        {
          v13 = hdevEnumerateAll(i);
          v14 = v13;
          if ( !v13 )
          {
            break;
          }
          v15 = *(_DWORD *)(v13 + 40);
          if ( (v15 & 0x2000) == 0 )
          {
            if ( (v15 & 0x8000) == 0 )
            {
              goto LABEL_21;
            }
            v16 = *(_QWORD *)(*(_QWORD *)(v14 + 1776) + 56LL);
            CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
            if ( CurrentProcessWin32Process )
            {
              CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
            }
            if ( v16 == CurrentProcessWin32Process )
            {
LABEL_21:
              vRemoveAllInactiveRFONTs(v14);
            }
          }
        }
        SEMOBJ<5>::vUnlock(&v20);
      }
      else
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"RFONT_Cache", v2);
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
        v10 = (_QWORD *)(v8 & -(__int64)(v9 != 0));
        if ( v10 )
        {
          if ( (*(_BYTE *)((v8 & -(__int64)(v9 != 0)) + 0xD))-- == 1 )
          {
            *v10 &= ~0x20uLL;
          }
          if ( !*v10 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v2);
      }
    }
  }
}
