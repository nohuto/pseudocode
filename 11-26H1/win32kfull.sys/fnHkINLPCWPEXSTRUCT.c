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
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 Valid; // rax
  int v24; // ebx
  __int64 *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rax
  _QWORD v36[2]; // [rsp+40h] [rbp-48h] BYREF
  int v37; // [rsp+50h] [rbp-38h]
  int v38; // [rsp+54h] [rbp-34h]
  __int64 v39; // [rsp+58h] [rbp-30h]
  __int64 v40; // [rsp+60h] [rbp-28h]

  v6 = a2;
  v8 = 0LL;
  v38 = 0;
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
    v22 = v18 ? *v18 : 0LL;
    Valid = PhkNextValid(*(_QWORD *)(v22 + 720), v19, v20, v21);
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
    v39 = *a1;
  }
  else
  {
    v39 = 0LL;
  }
  v37 = v6;
  v36[1] = a3;
  v36[0] = a4;
  v40 = 0LL;
  v24 = (*v13 >> 4) & 1;
  v25 = (__int64 *)PsGetCurrentThreadWin32Thread(v16, v15);
  if ( v25 )
  {
    v28 = *v25;
  }
  else
  {
    v28 = 0LL;
  }
  if ( *(_QWORD *)(v28 + 720) )
  {
    v29 = (__int64 *)PsGetCurrentThreadWin32Thread(v27, v26);
    if ( v29 )
    {
      v33 = *v29;
    }
    else
    {
      v33 = 0LL;
    }
    v34 = PhkNextValid(*(_QWORD *)(v33 + 720), v30, v31, v32);
    return xxxCallHook2(v34, 0LL, v24, (__int64)v36, 0);
  }
  return v8;
}
