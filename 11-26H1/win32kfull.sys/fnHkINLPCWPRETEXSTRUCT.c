/*
 * XREFs of fnHkINLPCWPRETEXSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhkNextValid
 */

__int64 __fastcall fnHkINLPCWPRETEXSTRUCT(__int64 *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 Valid; // rax
  __int64 v15[3]; // [rsp+30h] [rbp-48h] BYREF
  int v16; // [rsp+48h] [rbp-30h]
  int v17; // [rsp+4Ch] [rbp-2Ch]
  __int64 v18; // [rsp+50h] [rbp-28h]
  __int64 v19; // [rsp+58h] [rbp-20h]

  v15[0] = 0LL;
  v17 = 0;
  v8 = *((_QWORD *)PtiCurrent() + 64);
  if ( a1 && (struct tagTHREADINFO *)a1[2] != PtiCurrent() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 529);
  }
  if ( *((_QWORD *)PtiCurrent() + 90) )
  {
    v9 = PtiCurrent();
    Valid = PhkNextValid(*((_QWORD *)v9 + 90), v10, v11, v12);
    if ( Valid )
    {
      if ( *(_DWORD *)(Valid + 48) != 12 )
      {
        return 0LL;
      }
    }
  }
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  v16 = a2;
  v15[2] = a3;
  v15[1] = a4;
  v19 = 0LL;
  v15[0] = *(_QWORD *)(v8 + 104);
  return xxxCallNextHookEx(0LL, (*(_DWORD *)v8 >> 4) & 1, (__int64)v15);
}
