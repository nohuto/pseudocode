/*
 * XREFs of ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 * Callers:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     GreCombineRgn
 *     GreExtCreateRegion
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall RGNMEMOBJ::vPushThreadGuardedObject(RGNMEMOBJ *this)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v3; // rdi
  _QWORD *ThreadWin32Thread; // rax
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  CurrentThread = KeGetCurrentThread();
  v3 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (_QWORD *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      if ( (-(__int64)(*ThreadWin32Thread != 0LL) & (*ThreadWin32Thread + 8LL)) != 0 )
      {
        v5 = *(_QWORD **)this;
        if ( v5 )
        {
          v6 = v5 + 10;
          if ( v5 != (_QWORD *)-80LL )
          {
            CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
            if ( CurrentThreadWin32Thread )
            {
              v3 = *CurrentThreadWin32Thread;
            }
            v5[12] = v5;
            v5[13] = CleanUpRegion;
            if ( ((v3 + 8) & -(__int64)(v3 != 0)) != 0 )
            {
              v8 = ((v3 + 8) & -(__int64)(v3 != 0)) + 88;
              v9 = *(_QWORD *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x58);
              if ( *(_QWORD *)(v9 + 8) != v8 )
              {
                __fastfail(3u);
              }
              *v6 = v9;
              v5[11] = v8;
              *(_QWORD *)(v9 + 8) = v6;
              *(_QWORD *)(((v3 + 8) & -(__int64)(v3 != 0)) + 0x58) = v6;
            }
            else
            {
              v5[11] = v5 + 10;
              *v6 = v6;
            }
          }
        }
      }
    }
  }
}
