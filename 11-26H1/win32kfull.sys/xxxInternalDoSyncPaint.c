/*
 * XREFs of xxxInternalDoSyncPaint
 * Callers:
 *     xxxDoSyncPaint
 *     xxxInternalDoSyncPaint
 *     xxxRealDefWindowProc
 * Callees:
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     FreeHwndList
 *     xxxInternalDoSyncPaint
 *     xxxSimpleDoSyncPaint
 */

void __fastcall xxxInternalDoSyncPaint(struct tagWND *a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWND *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  struct tagBWL *v10; // rax
  __int64 v11; // rdx
  struct tagBWL *v12; // r12
  _QWORD *v13; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r13
  __int64 v29; // rbx
  _QWORD *i; // rsi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 UserSessionState; // rdi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdi
  ULONG_PTR *v37; // r14
  ULONG_PTR v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  ULONG_PTR *v42; // rax
  ULONG_PTR v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF

  xxxSimpleDoSyncPaint(a1);
  if ( (a2 & 0x20) != 0 || (a2 & 4) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) != 0 )
  {
    v6 = (struct tagWND *)*((_QWORD *)a1 + 14);
    v9 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 64560);
    if ( v9 )
    {
      *(_QWORD *)(W32GetUserSessionState(v8, v7) + 64560) = 0LL;
    }
    else
    {
      v45 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v9 = v45;
      if ( !v45 )
      {
        return;
      }
      *(_QWORD *)(v45 + 16) = v45 + 280;
    }
    *(_QWORD *)(v9 + 8) = v9 + 32;
    *(_QWORD *)(v9 + 24) = 0LL;
    v10 = InternalBuildHwndList((struct tagBWL *)v9, v6, 2);
    v12 = v10;
    v13 = (_QWORD *)*((_QWORD *)v10 + 1);
    if ( (unsigned __int64)v13 >= *((_QWORD *)v10 + 2) )
    {
      Win32FreePool(v10);
    }
    else
    {
      *v13 = 1LL;
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v13, v11);
      if ( CurrentThreadWin32Thread )
      {
        v16 = *CurrentThreadWin32Thread;
      }
      else
      {
        v16 = 0LL;
      }
      *((_QWORD *)v12 + 3) = v16;
      v17 = (__int64 *)PsGetCurrentThreadWin32Thread(v16, v15);
      if ( v17 )
      {
        v20 = *v17;
      }
      else
      {
        v20 = 0LL;
      }
      *((_QWORD *)v12 + 3) = v20;
      v21 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 64368);
      *(_QWORD *)v12 = v21;
      *(_QWORD *)(W32GetUserSessionState(v21, v22) + 64368) = v12;
      v25 = (__int64 *)PsGetCurrentThreadWin32Thread(v24, v23);
      if ( v25 )
      {
        v28 = *v25;
      }
      else
      {
        v28 = 0LL;
      }
      v29 = *((_QWORD *)v12 + 4);
      for ( i = (_QWORD *)((char *)v12 + 32); v29 != 1; ++i )
      {
        if ( v29 )
        {
          PsGetCurrentThreadWin32Thread(v27, v26);
          v27 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 21040);
          if ( (unsigned __int64)(unsigned __int16)v29 < *(_QWORD *)(v27 + 8) )
          {
            UserSessionState = W32GetUserSessionState(v27, v26);
            v36 = *(_DWORD *)(W32GetUserSessionState(v35, v34) + 21064) * (unsigned int)(unsigned __int16)v29
                + *(_QWORD *)(UserSessionState + 21056);
            v37 = (ULONG_PTR *)HMPkheFromPhe(v36);
            LOWORD(v29) = WORD1(v29) & 0x7FFF;
            if ( ((WORD1(v29) & 0x7FFF) == *(_WORD *)(v36 + 26)
               || (_WORD)v29 == 0x7FFF
               || !(_WORD)v29 && PsGetCurrentProcessWow64Process())
              && (*(_BYTE *)(v36 + 25) & 1) == 0
              && *(_BYTE *)(v36 + 24) == 1 )
            {
              v38 = *v37;
              if ( *v37 )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(v38 + 40) + 31LL) & 0x40) == 0 || v28 == *(_QWORD *)(v38 + 16) )
                {
                  v39 = *v37;
                  BugCheckParameter3[0] = *(_QWORD *)(v28 + 448);
                  *(_QWORD *)(v28 + 448) = BugCheckParameter3;
                  BugCheckParameter3[1] = v38;
                  HMLockObject(v39);
                  xxxInternalDoSyncPaint(v38, a2);
                  v42 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v41, v40);
                  if ( v42 )
                  {
                    v43 = *v42;
                  }
                  else
                  {
                    v43 = 0LL;
                  }
                  v44 = *(_QWORD *)(v43 + 448);
                  if ( (ULONG_PTR *)v44 != BugCheckParameter3 )
                  {
                    KeBugCheckEx(0x164u, 0x3BuLL, v43, (ULONG_PTR)BugCheckParameter3, 0LL);
                  }
                  *(_QWORD *)(v43 + 448) = *(_QWORD *)v44;
                  HMUnlockObject(*(_QWORD *)(v44 + 8));
                }
              }
            }
          }
        }
        v29 = i[1];
      }
      FreeHwndList(v12, v26);
    }
  }
}
