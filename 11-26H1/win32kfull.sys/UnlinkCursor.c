/*
 * XREFs of ?UnlinkCursor@@YAXPEAUtagCURSOR@@@Z
 * Callers:
 *     ?DestroyEmptyCursorObject@@YAXPEAUtagCURSOR@@@Z
 *     ZombieCursor
 * Callees:
 *     ?_GetCurrentLogicalCursorThread@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall UnlinkCursor(struct tagCURSOR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  int v5; // edi
  int v7; // ebx
  struct tagCURSOR **i; // rdx
  struct tagCURSOR *v9; // rax
  __int64 UserSessionState; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // rbp
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  _QWORD *v21; // rcx
  unsigned __int64 j; // rax
  __int64 v23; // rdx

  v4 = *((_QWORD *)a1 + 3);
  v5 = 0;
  if ( v4 )
  {
    v7 = 0;
LABEL_3:
    i = (struct tagCURSOR **)(v4 + 736);
    goto LABEL_4;
  }
  v7 = 1;
  for ( i = (struct tagCURSOR **)(W32GetUserSessionState(a1, 0LL, a3, a4) + 37448);
        ;
        i = (struct tagCURSOR **)(W32GetUserSessionState(a1, i, a3, a4) + 37448) )
  {
LABEL_4:
    while ( 1 )
    {
      v9 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v9 == a1 )
      {
        *i = (struct tagCURSOR *)*((_QWORD *)a1 + 4);
LABEL_8:
        *((_DWORD *)a1 + 20) &= ~0x100u;
        *((_QWORD *)a1 + 4) = 0LL;
        return;
      }
      i = (struct tagCURSOR **)((char *)v9 + 32);
    }
    if ( v7 )
    {
      break;
    }
    v7 = 1;
  }
  if ( !v5 )
  {
    v5 = 1;
    v4 = *((_QWORD *)_GetCurrentLogicalCursorThread((__int64)a1, (__int64)i) + 57);
    goto LABEL_3;
  }
  UserSessionState = W32GetUserSessionState(a1, i, a3, a4);
  v11 = *(_QWORD *)(UserSessionState + 21056);
  v16 = v11 + 32LL * *(unsigned int *)(W32GetUserSessionState(v13, v12, v14, v15) + 20984);
  v21 = *(_QWORD **)(W32GetUserSessionState(v18, v17, v19, v20) + 21000);
  for ( j = *(_QWORD *)(UserSessionState + 21056); j <= v16; j += 32LL )
  {
    if ( *(_BYTE *)(j + 24) == 3 )
    {
      if ( *(struct tagCURSOR **)(*v21 + 32LL) == a1 )
      {
        *(_QWORD *)(*v21 + 32LL) = *((_QWORD *)a1 + 4);
        goto LABEL_8;
      }
      v23 = v21[1];
      if ( v23 && *(struct tagCURSOR **)(v23 + 736) == a1 )
      {
        *(_QWORD *)(v23 + 736) = *((_QWORD *)a1 + 4);
        goto LABEL_8;
      }
    }
    v21 += 5;
  }
}
