/*
 * XREFs of NtUserDelegateInput
 * Callers:
 *     <none>
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserDelegateInput(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // rdi
  __int64 v16; // rax
  __int64 CurrentProcessWin32Process; // rax
  struct tagTHREADINFO *v18; // r8
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // r8
  int v23; // ecx

  EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd(a4);
  v12 = 0LL;
  v13 = v9;
  if ( v9 )
  {
    if ( !a5 || (a5 & 0xFFFFEFF9) != 0 )
    {
      goto LABEL_21;
    }
    if ( a1 )
    {
      v15 = (struct tagTHREADINFO *)PtiFromThreadId(a1);
      if ( !v15 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      v15 = PtiCurrent();
    }
    v16 = *(_QWORD *)(v13 + 40);
    if ( *(char *)(v16 + 19) >= 0 && *(char *)(v16 + 20) >= 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v18 = *(struct tagTHREADINFO **)(v13 + 16);
      v19 = *((_QWORD *)v18 + 57);
      if ( v19 == CurrentProcessWin32Process )
      {
        v20 = *(_DWORD *)(v13 + 260);
        if ( v20 )
        {
          if ( !a3
            && *(struct tagTHREADINFO **)(v13 + 264) == v15
            && *((_QWORD *)v15 + 186) == a2
            && !*((_QWORD *)v15 + 187)
            && v20 == a5 )
          {
            v23 = 1242;
            goto LABEL_20;
          }
        }
        else if ( v18 != v15
               && v19 == *((_QWORD *)v15 + 57)
               && !tagQ::AreMultipleThreadsAttached(*((tagQ **)v15 + 58))
               && *(_QWORD *)(v21 + 488) == *((_QWORD *)v15 + 61)
               && !*(_QWORD *)(v21 + 1488) )
        {
          *(_QWORD *)(v13 + 264) = v15;
          *(_DWORD *)(v13 + 260) = a5;
          *((_QWORD *)v15 + 170) |= 0x2000uLL;
          _InterlockedOr((volatile signed __int32 *)v15 + 130, 0x40u);
          v12 = 1LL;
          *((_QWORD *)v15 + 186) = a2;
          ++*((_DWORD *)v15 + 382);
          *((_QWORD *)v15 + 187) = a3;
          ++*(_DWORD *)(v21 + 1528);
          goto LABEL_18;
        }
      }
      v23 = 5;
LABEL_20:
      UserSetLastError(v23);
      goto LABEL_18;
    }
LABEL_21:
    v23 = 87;
    goto LABEL_20;
  }
LABEL_18:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v12;
}
