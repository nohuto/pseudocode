/*
 * XREFs of ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 * Callers:
 *     ?xxxEnsureAllDpiCursors@@YAXXZ
 *     ?xxxEnsureDpiCursorsForSysCur@@YAXI@Z
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?EnsureDpiCursor@Cursor@InputTraceLogging@@SAXPEAUtagCURSOR@@@Z
 *     ?FindDPICursor@@YAPEAUtagCURSOR@@PEAU1@I@Z
 *     ?LinkDpiCursor@@YAXPEAUtagCURSOR@@0I@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?zzzFixupGlobalCursorWhenChanged@@YAXPEAUtagCURSOR@@@Z
 *     xxxClientCopyImage
 *     xxxClientLoadImage
 */

void __fastcall xxxEnsureDpiCursors(struct tagCURSOR *a1, struct _UNICODE_STRING *a2, __int64 a3, __int64 a4)
{
  struct tagCURSOR *v4; // rdi
  INT v5; // r15d
  int v6; // r12d
  __int64 v7; // rbp
  __int64 i; // r13
  __int64 v9; // rsi
  unsigned __int64 *v10; // rbx
  INT v11; // esi
  char v12; // r14
  INT v13; // ebx
  INT v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  struct tagCURSOR *v17; // rbx
  int v18; // edx
  struct tagCURSOR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v25; // [rsp+90h] [rbp+18h]
  __int64 v26; // [rsp+98h] [rbp+20h]

  v25 = a3;
  v4 = a1;
  if ( a2 || (*((_DWORD *)a1 + 20) & 8) == 0 )
  {
    if ( a1 )
    {
      if ( (*((_DWORD *)a1 + 20) & 8) != 0 )
      {
        a1 = (struct tagCURSOR *)**((_QWORD **)a1 + 12);
      }
      v5 = *((_DWORD *)a1 + 35);
      v6 = *((_DWORD *)a1 + 36);
    }
    else
    {
      v6 = 0;
      v5 = 0;
    }
    v7 = 0LL;
    for ( i = 5LL; i; --i )
    {
      v9 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 37520);
      v10 = (unsigned __int64 *)(v9 + 64);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 64), 0);
      if ( *(_DWORD *)(v9 + v7 + 24) )
      {
        v11 = *(_DWORD *)(v9 + v7 + 28);
        if ( v11 )
        {
          v12 = 1;
          goto LABEL_11;
        }
      }
      else
      {
        v11 = 0;
      }
      v12 = 0;
LABEL_11:
      CPushLock::ReleaseLock(v10);
      if ( v12 && !FindDPICursor(v4, v11) )
      {
        v26 = *((_QWORD *)v4 + 11);
        v13 = EngMulDiv(v5, (INT)a2, *((_DWORD *)v4 + 19));
        v14 = EngMulDiv(v6 / 2, v11, *((_DWORD *)v4 + 19));
        v16 = a2
            ? xxxClientLoadImage((char **)a2, v15, 2u, v13, v14, v25 | 0x40000u)
            : xxxClientCopyImage(*(_QWORD *)v4, 2LL, v13, v14, v25 | 0x40000u);
        v17 = (struct tagCURSOR *)v16;
        if ( v16 )
        {
          if ( *(_QWORD *)(v16 + 40)
            || *(_QWORD *)(v16 + 48) != v16
            || (*(_DWORD *)(v16 + 80) & 0x2000) != 0
            || FindDPICursor(v4, v11)
            || *((_QWORD *)v4 + 11) != v26
            || FindDPICursor(v19, v18) )
          {
            _DestroyCursor(v17, 0LL, a3, a4);
          }
          else
          {
            v20 = *((_QWORD *)v4 + 3);
            if ( v20 )
            {
              if ( (*((_DWORD *)v4 + 20) & 0x200) == 0 )
              {
                HMChangeOwnerProcess((__int64)v17, *(_QWORD *)(v20 + 344));
              }
            }
            LinkDpiCursor(v4, v17, v11);
            InputTraceLogging::Cursor::EnsureDpiCursor((unsigned __int64)v17);
            zzzFixupGlobalCursorWhenChanged(v4, v21, v22, v23);
          }
        }
      }
      v7 += 8LL;
    }
  }
}
