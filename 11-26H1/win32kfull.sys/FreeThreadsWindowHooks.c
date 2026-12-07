/*
 * XREFs of FreeThreadsWindowHooks
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlinkHook@@YAXPEAUtagHOOK@@@Z
 *     FreeHook
 */

void FreeThreadsWindowHooks()
{
  struct tagTHREADINFO *v0; // rax
  struct tagTHREADINFO *v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rbp

  v0 = PtiCurrent();
  v1 = v0;
  if ( v0 && *((_QWORD *)v0 + 61) )
  {
    HMAssignmentUnlock((__int64)v0 + 720);
    v5 = 40LL;
    while ( 1 )
    {
      v6 = *(_QWORD *)((char *)v1 + v5 + 912);
      if ( v6 )
      {
        break;
      }
      v6 = *(_QWORD *)(v5 + *((_QWORD *)v1 + 62));
      if ( v6 )
      {
        break;
      }
LABEL_6:
      v5 += 8LL;
      if ( v5 > 160 )
      {
        *((_DWORD *)v1 + 178) = 0;
        return;
      }
    }
    while ( 1 )
    {
      v7 = *(_QWORD *)(v6 + 40);
      if ( !v7 && (*(_DWORD *)(v6 + 64) & 1) == 0 )
      {
        break;
      }
      if ( (*(_DWORD *)(v6 + 64) & 1) == 0 )
      {
        goto LABEL_13;
      }
LABEL_14:
      if ( *(struct tagTHREADINFO **)(v6 + 16) == v1 )
      {
        FreeHook((PETHREAD **)v6);
      }
      v6 = v7;
      if ( !v7 )
      {
        goto LABEL_6;
      }
    }
    v7 = *(_QWORD *)(v5 + *((_QWORD *)v1 + 62));
LABEL_13:
    UnlinkHook((struct tagHOOK *)v6, v2, v3, v4);
    *(_DWORD *)(v6 + 64) |= 0x80u;
    *(_QWORD *)(v6 + 40) = 0LL;
    goto LABEL_14;
  }
}
