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
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *j; // rcx
  __int64 result; // rax
  __int64 v15; // rdx
  _QWORD *i; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 k; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  _QWORD v26[5]; // [rsp+20h] [rbp-30h] BYREF
  int v27; // [rsp+48h] [rbp-8h]
  int v28; // [rsp+4Ch] [rbp-4h]
  int v29; // [rsp+88h] [rbp+38h] BYREF

  v29 = 0;
  if ( PsIsSystemThread(KeGetCurrentThread()) )
  {
    v15 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 64648);
    if ( !v15 )
    {
      return 3221225495LL;
    }
    do
    {
      for ( i = *(_QWORD **)(v15 + 16); i; i = (_QWORD *)i[4] )
      {
        if ( i[2] == a1 )
        {
          goto LABEL_17;
        }
      }
      v15 = *(_QWORD *)(v15 + 8);
    }
    while ( v15 );
LABEL_17:
    if ( !v15 )
    {
      return 3221225495LL;
    }
    result = CommitReadOnlyMemory(i[16], a3, (unsigned int)(*(_DWORD *)a2 - a1), (__int64)&v29);
    if ( (int)result >= 0 )
    {
      *a2 += v29;
    }
  }
  else
  {
    if ( (*((_BYTE *)PtiCurrent() + 1360) & 0x40) == 0 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
      if ( CurrentProcessWin32Process )
      {
        v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        CurrentProcessWin32Process &= v11;
      }
      for ( j = *(_QWORD **)(CurrentProcessWin32Process + 704); j; j = (_QWORD *)*j )
      {
        if ( *(_QWORD *)(j[1] + 16LL) == a1 )
        {
          return MmCommitSessionMappedView(*a2);
        }
      }
      v18 = *(_QWORD *)(W32GetUserSessionState(0, v11, v12) + 64648);
      if ( !v18 )
      {
        return 3221225495LL;
      }
      do
      {
        for ( k = *(_QWORD *)(v18 + 16); k; k = *(_QWORD *)(k + 32) )
        {
          if ( *(_QWORD *)(k + 16) == a1 )
          {
            goto LABEL_26;
          }
        }
        v18 = *(_QWORD *)(v18 + 8);
      }
      while ( v18 );
LABEL_26:
      if ( !v18 )
      {
        return 3221225495LL;
      }
      v26[0] = 0LL;
      v26[1] = 0LL;
      v26[2] = 1LL;
      v26[4] = k;
      v26[3] = PsGetCurrentProcess(v18, v17, v19, v20);
      v27 = 0;
      v28 = 1;
      if ( (int)MapDesktop((__int64)v26, v22) < 0 )
      {
        return 3221225495LL;
      }
      v24 = PsGetCurrentProcessWin32Process(v23);
      v25 = v24;
      if ( v24 )
      {
        v25 = -(__int64)(*(_QWORD *)v24 != 0LL) & v24;
      }
      if ( !GetDesktopView(v25, k) )
      {
        return 3221225495LL;
      }
    }
    return MmCommitSessionMappedView(*a2);
  }
  return result;
}
