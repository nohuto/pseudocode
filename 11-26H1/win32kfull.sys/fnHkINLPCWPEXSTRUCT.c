/*
 * XREFs of fnHkINLPCWPEXSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhkNextValid
 */

__int64 __fastcall fnHkINLPCWPEXSTRUCT(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // r12d
  __int64 v8; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  _DWORD *v13; // rsi
  __int64 *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 Valid; // rax
  int v22; // ebx
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  _QWORD v32[2]; // [rsp+40h] [rbp-48h] BYREF
  int v33; // [rsp+50h] [rbp-38h]
  int v34; // [rsp+54h] [rbp-34h]
  __int64 v35; // [rsp+58h] [rbp-30h]
  __int64 v36; // [rsp+60h] [rbp-28h]

  v6 = a2;
  v8 = 0LL;
  v34 = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v12 = *CurrentThreadWin32Thread;
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_DWORD **)(v12 + 512);
  if ( a1 && (struct tagTHREADINFO *)a1[2] != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 488);
  }
  v14 = (__int64 *)PsGetCurrentThreadWin32Thread(v11, v10);
  if ( v14 )
  {
    v17 = *v14;
  }
  else
  {
    v17 = 0LL;
  }
  if ( *(_QWORD *)(v17 + 720) )
  {
    v18 = (_QWORD *)PsGetCurrentThreadWin32Thread(v16, v15);
    v20 = v18 ? *v18 : 0LL;
    Valid = PhkNextValid(*(_QWORD *)(v20 + 720), v19);
    if ( Valid )
    {
      if ( *(_DWORD *)(Valid + 48) != 4 )
      {
        return 0LL;
      }
    }
  }
  if ( a1 )
  {
    v35 = *a1;
  }
  else
  {
    v35 = 0LL;
  }
  v33 = v6;
  v32[1] = a3;
  v32[0] = a4;
  v36 = 0LL;
  v22 = (*v13 >> 4) & 1;
  v23 = (__int64 *)PsGetCurrentThreadWin32Thread(v16, v15);
  if ( v23 )
  {
    v26 = *v23;
  }
  else
  {
    v26 = 0LL;
  }
  if ( *(_QWORD *)(v26 + 720) )
  {
    v27 = (__int64 *)PsGetCurrentThreadWin32Thread(v25, v24);
    if ( v27 )
    {
      v29 = *v27;
    }
    else
    {
      v29 = 0LL;
    }
    v30 = PhkNextValid(*(_QWORD *)(v29 + 720), v28);
    return xxxCallHook2(v30, 0LL, v22, (__int64)v32, 0);
  }
  return v8;
}
