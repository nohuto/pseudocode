/*
 * XREFs of UserCommitDesktopMemory
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetDesktopView
 *     MapDesktop
 */

__int64 __fastcall UserCommitDesktopMemory(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rdx
  _QWORD *j; // rcx
  __int64 result; // rax
  __int64 v13; // rdx
  _QWORD *i; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 k; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD v23[5]; // [rsp+20h] [rbp-30h] BYREF
  int v24; // [rsp+48h] [rbp-8h]
  int v25; // [rsp+4Ch] [rbp-4h]
  int v26; // [rsp+88h] [rbp+38h] BYREF

  v26 = 0;
  if ( PsIsSystemThread(KeGetCurrentThread()) )
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 64648);
    if ( !v13 )
    {
      return 3221225495LL;
    }
    do
    {
      for ( i = *(_QWORD **)(v13 + 16); i; i = (_QWORD *)i[4] )
      {
        if ( i[2] == a1 )
        {
          goto LABEL_17;
        }
      }
      v13 = *(_QWORD *)(v13 + 8);
    }
    while ( v13 );
LABEL_17:
    if ( !v13 )
    {
      return 3221225495LL;
    }
    result = CommitReadOnlyMemory(i[16], a3, (unsigned int)(*(_DWORD *)a2 - a1), (__int64)&v26);
    if ( (int)result >= 0 )
    {
      *a2 += v26;
    }
  }
  else
  {
    if ( (*((_BYTE *)PtiCurrent() + 1360) & 0x40) == 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
      if ( CurrentProcessWin32Process )
      {
        v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        CurrentProcessWin32Process &= v10;
      }
      for ( j = *(_QWORD **)(CurrentProcessWin32Process + 704); j; j = (_QWORD *)*j )
      {
        if ( *(_QWORD *)(j[1] + 16LL) == a1 )
        {
          return MmCommitSessionMappedView(*a2);
        }
      }
      v16 = *(_QWORD *)(W32GetUserSessionState(0LL, v10) + 64648);
      if ( !v16 )
      {
        return 3221225495LL;
      }
      do
      {
        for ( k = *(_QWORD *)(v16 + 16); k; k = *(_QWORD *)(k + 32) )
        {
          if ( *(_QWORD *)(k + 16) == a1 )
          {
            goto LABEL_26;
          }
        }
        v16 = *(_QWORD *)(v16 + 8);
      }
      while ( v16 );
LABEL_26:
      if ( !v16 )
      {
        return 3221225495LL;
      }
      v23[0] = 0LL;
      v23[1] = 0LL;
      v23[2] = 1LL;
      v23[4] = k;
      v23[3] = PsGetCurrentProcess(v16, v15, v17, v18);
      v24 = 0;
      v25 = 1;
      if ( (int)MapDesktop((__int64)v23) < 0 )
      {
        return 3221225495LL;
      }
      v21 = PsGetCurrentProcessWin32Process(v20);
      v22 = v21;
      if ( v21 )
      {
        v22 = -(__int64)(*(_QWORD *)v21 != 0LL) & v21;
      }
      if ( !GetDesktopView(v22, k) )
      {
        return 3221225495LL;
      }
    }
    return MmCommitSessionMappedView(*a2);
  }
  return result;
}
