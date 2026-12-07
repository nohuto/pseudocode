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
  __int64 v6; // r8
  __int64 v7; // r9
  struct tagWND *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagBWL *v14; // rax
  __int64 v15; // rdx
  struct tagBWL *v16; // r12
  _QWORD *v17; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // r13
  __int64 v39; // rbx
  _QWORD *i; // rsi
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 UserSessionState; // rdi
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rdi
  ULONG_PTR *v51; // r14
  ULONG_PTR v52; // rbx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rcx
  ULONG_PTR *v56; // rax
  ULONG_PTR v57; // r8
  __int64 v58; // rcx
  __int64 v59; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-38h] BYREF

  xxxSimpleDoSyncPaint(a1);
  if ( (a2 & 0x20) != 0 || (a2 & 4) != 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) != 0 )
  {
    v8 = (struct tagWND *)*((_QWORD *)a1 + 14);
    v11 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6, v7) + 64560);
    if ( v11 )
    {
      *(_QWORD *)(W32GetUserSessionState(v10, v9, v12, v13) + 64560) = 0LL;
    }
    else
    {
      v59 = Win32AllocPoolZInit(296LL, 1819767637LL);
      v11 = v59;
      if ( !v59 )
      {
        return;
      }
      *(_QWORD *)(v59 + 16) = v59 + 280;
    }
    *(_QWORD *)(v11 + 8) = v11 + 32;
    *(_QWORD *)(v11 + 24) = 0LL;
    v14 = InternalBuildHwndList((struct tagBWL *)v11, v8, 2);
    v16 = v14;
    v17 = (_QWORD *)*((_QWORD *)v14 + 1);
    if ( (unsigned __int64)v17 >= *((_QWORD *)v14 + 2) )
    {
      Win32FreePool(v14);
    }
    else
    {
      *v17 = 1LL;
      CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v17, v15);
      if ( CurrentThreadWin32Thread )
      {
        v20 = *CurrentThreadWin32Thread;
      }
      else
      {
        v20 = 0LL;
      }
      *((_QWORD *)v16 + 3) = v20;
      v21 = (__int64 *)PsGetCurrentThreadWin32Thread(v20, v19);
      if ( v21 )
      {
        v26 = *v21;
      }
      else
      {
        v26 = 0LL;
      }
      *((_QWORD *)v16 + 3) = v26;
      v27 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24, v25) + 64368);
      *(_QWORD *)v16 = v27;
      *(_QWORD *)(W32GetUserSessionState(v27, v28, v29, v30) + 64368) = v16;
      v33 = (__int64 *)PsGetCurrentThreadWin32Thread(v32, v31);
      if ( v33 )
      {
        v38 = *v33;
      }
      else
      {
        v38 = 0LL;
      }
      v39 = *((_QWORD *)v16 + 4);
      for ( i = (_QWORD *)((char *)v16 + 32); v39 != 1; ++i )
      {
        if ( v39 )
        {
          PsGetCurrentThreadWin32Thread(v35, v34);
          v35 = *(_QWORD *)(W32GetUserSessionState(v42, v41, v43, v44) + 21040);
          if ( (unsigned __int64)(unsigned __int16)v39 < *(_QWORD *)(v35 + 8) )
          {
            UserSessionState = W32GetUserSessionState(v35, v34, v36, v37);
            v50 = *(_DWORD *)(W32GetUserSessionState(v47, v46, v48, v49) + 21064) * (unsigned int)(unsigned __int16)v39
                + *(_QWORD *)(UserSessionState + 21056);
            v51 = (ULONG_PTR *)HMPkheFromPhe(v50);
            LOWORD(v39) = WORD1(v39) & 0x7FFF;
            if ( ((WORD1(v39) & 0x7FFF) == *(_WORD *)(v50 + 26)
               || (_WORD)v39 == 0x7FFF
               || !(_WORD)v39 && PsGetCurrentProcessWow64Process())
              && (*(_BYTE *)(v50 + 25) & 1) == 0
              && *(_BYTE *)(v50 + 24) == 1 )
            {
              v52 = *v51;
              if ( *v51 )
              {
                if ( (*(_BYTE *)(*(_QWORD *)(v52 + 40) + 31LL) & 0x40) == 0 || v38 == *(_QWORD *)(v52 + 16) )
                {
                  v53 = *v51;
                  BugCheckParameter3[0] = *(_QWORD *)(v38 + 448);
                  *(_QWORD *)(v38 + 448) = BugCheckParameter3;
                  BugCheckParameter3[1] = v52;
                  HMLockObject(v53);
                  xxxInternalDoSyncPaint(v52, a2);
                  v56 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v55, v54);
                  if ( v56 )
                  {
                    v57 = *v56;
                  }
                  else
                  {
                    v57 = 0LL;
                  }
                  v58 = *(_QWORD *)(v57 + 448);
                  if ( (ULONG_PTR *)v58 != BugCheckParameter3 )
                  {
                    KeBugCheckEx(0x164u, 0x3BuLL, v57, (ULONG_PTR)BugCheckParameter3, 0LL);
                  }
                  *(_QWORD *)(v57 + 448) = *(_QWORD *)v58;
                  HMUnlockObject(*(_QWORD *)(v58 + 8));
                }
              }
            }
          }
        }
        v39 = i[1];
      }
      FreeHwndList(v16, v34, v36, v37);
    }
  }
}
