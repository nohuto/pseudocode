/*
 * XREFs of _MapDesktopObject
 * Callers:
 *     NtUserMapDesktopObject
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 */

__int64 __fastcall MapDesktopObject(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  struct tagTHREADINFO *v3; // rbx
  char v4; // di
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  _QWORD *i; // rax
  __int64 result; // rax

  v2 = PtiCurrent();
  v3 = v2;
  if ( *((_BYTE *)v2 + 1764) == 1 )
  {
    v4 = 1;
    *((_BYTE *)v2 + 1764) = 0;
  }
  else
  {
    v4 = 0;
  }
  v5 = HMValidateHandleWithDescriptor(a1, 0xFFu, 0);
  v6 = v5;
  if ( v5 )
  {
    v8 = _HMPheFromObject(v5);
    if ( (*(_BYTE *)(v8 + 25) & 0x40) == 0 )
    {
      v9 = *(_QWORD *)(v6 + 24);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
      v12 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v11 = -*(_QWORD *)CurrentProcessWin32Process;
        v12 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      W32GetUserGdiSessionState(v11);
      for ( i = *(_QWORD **)(v12 + 704); i; i = (_QWORD *)*i )
      {
        if ( i[1] == v9 )
        {
          result = *(_QWORD *)v8 + i[2];
          if ( v4 )
          {
            *((_BYTE *)v3 + 1764) = 1;
          }
          return result;
        }
      }
    }
  }
  if ( v4 )
  {
    *((_BYTE *)v3 + 1764) = 1;
  }
  return 0LL;
}
