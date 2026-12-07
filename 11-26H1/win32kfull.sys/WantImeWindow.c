/*
 * XREFs of ?WantImeWindow@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall WantImeWindow(struct tagWND *a1, struct tagWND *a2)
{
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // r8
  __int64 v6; // r9
  __int16 *v7; // rcx
  __int16 v8; // bx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rsi
  __int64 v13; // rax
  __int16 *v14; // rcx
  __int16 v15; // bx

  v5 = PtiCurrent();
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v5 + 130, 0, 0) & 0x2000000) != 0 )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 18LL) & 4) != 0 )
  {
    return 0LL;
  }
  v7 = *(__int16 **)(*((_QWORD *)a2 + 17) + 8LL);
  v8 = *v7;
  if ( v8 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v4, v5, v6) + 21040) + 898LL) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 17) + 8LL) + 10LL) & 1) != 0 )
  {
    return 0LL;
  }
  v12 = *((_QWORD *)a2 + 3);
  if ( !v12 )
  {
    return 0LL;
  }
  v13 = *(_QWORD *)(v12 + 40);
  if ( !v13 || (*(_DWORD *)(v13 + 32) & 4) != 0 )
  {
    return 0LL;
  }
  if ( a1 )
  {
    while ( a1 && v12 == *((_QWORD *)a1 + 3) )
    {
      if ( a1 == *(struct tagWND **)(v12 + 112) )
      {
        return 0LL;
      }
      v14 = *(__int16 **)(*((_QWORD *)a1 + 17) + 8LL);
      v15 = *v14;
      if ( v15 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v14, v9, v10, v11) + 21040) + 898LL)
        || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 10LL) & 1) != 0 )
      {
        return 0LL;
      }
      a1 = (struct tagWND *)*((_QWORD *)a1 + 13);
    }
  }
  return 1LL;
}
