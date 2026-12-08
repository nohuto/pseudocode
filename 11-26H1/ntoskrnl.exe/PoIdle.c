/*
 * XREFs of PoIdle
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     HalProcessorIdle
 *     KeExecuteVerw
 *     KeIdleSpecCtrl
 *     PpmEventIdleStateChange
 *     PpmIdleExecuteTransition
 *     PpmIdleSelectStates
 *     PpmPerfSetProcessorIdle
 *     PpmResetProcessorIdleAccounting
 *     PpmWakeClockOwnerIfNeeded
 */

char __fastcall PoIdle(ULONG_PTR BugCheckParameter4)
{
  char result; // al
  __int64 v3; // rdi
  unsigned int *v4; // rsi
  char i; // r14
  bool v6; // zf
  char v7; // r15
  int v8; // edx
  unsigned int v9; // [rsp+60h] [rbp-9h] BYREF
  int v10; // [rsp+64h] [rbp-5h] BYREF
  int v11; // [rsp+68h] [rbp-1h] BYREF
  __int64 v12; // [rsp+70h] [rbp+7h] BYREF
  __int64 v13; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v14[8]; // [rsp+80h] [rbp+17h] BYREF
  int v15; // [rsp+D8h] [rbp+6Fh] BYREF
  char v16; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v17; // [rsp+E8h] [rbp+7Fh] BYREF

  v10 = 0;
  v12 = 0LL;
  v13 = 0LL;
  v14[0] = 0LL;
  LOBYTE(v17) = 0;
  v16 = 0;
  v11 = 0;
  v9 = 0;
  result = BYTE1(PpmCurrentProfile[89 * dword_140F11E2C + 36]);
  LOBYTE(v15) = 0;
  if ( !result )
  {
    v3 = *(_QWORD *)(BugCheckParameter4 + 35008);
    if ( v3 )
    {
      v4 = *(unsigned int **)(BugCheckParameter4 + 35016);
      for ( i = 0; ; i = 1 )
      {
        *(_DWORD *)(v3 + 1036) = 0;
        *(_DWORD *)(v3 + 60) = 0;
        PpmPerfSetProcessorIdle(BugCheckParameter4, (char *)&v15);
        v6 = PpmIdleVetoBias == 0;
        *(_WORD *)(v3 + 56) = 0;
        if ( !v6 )
        {
          if ( *(_BYTE *)(v3 + 16) )
          {
            break;
          }
        }
        v7 = v15;
        PpmIdleSelectStates(
          BugCheckParameter4,
          v15,
          (LARGE_INTEGER *)&v12,
          (ULONGLONG *)&v13,
          &v10,
          &v9,
          &v11,
          v14,
          (bool *)&v16);
        v8 = *(_DWORD *)(v3 + 24);
        if ( v9 != v8 )
        {
          *(_DWORD *)(v3 + 32) = v8;
          *(_DWORD *)(v3 + 24) = v9;
          PpmEventIdleStateChange(v9, v8);
        }
        v6 = v4[1]++ == -1;
        if ( v6 )
        {
          PpmResetProcessorIdleAccounting(v4, v12);
        }
        PpmWakeClockOwnerIfNeeded(BugCheckParameter4, *(_BYTE *)(v3 + 352LL * v9 + 1393));
        result = PpmIdleExecuteTransition(
                   BugCheckParameter4,
                   v9,
                   v11,
                   v14[0],
                   v10,
                   v12,
                   v13,
                   v16,
                   v7,
                   i,
                   (unsigned __int8 *)&v17);
        if ( !(_BYTE)v17 )
        {
          return result;
        }
      }
    }
    v15 = 0;
    KeIdleSpecCtrl((struct _KPRCB *)BugCheckParameter4, 1, &v15, 0);
    if ( (_WORD)v15 )
    {
      __writemsr(0x48u, 0LL);
    }
    if ( HIWORD(v15) )
    {
      KeExecuteVerw();
    }
    HalProcessorIdle();
  }
  return result;
}
