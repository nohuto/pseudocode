/*
 * XREFs of HIDSM_FindAndSetTargetState @ 0x180011790
 * Callers:
 *     HIDSM_RunStateMachine @ 0x18001162C (HIDSM_RunStateMachine.c)
 * Callees:
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1800122CC (TraceLoggingStateExit_Dx_NoWake.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLLL @ 0x18001266C (WPP_RECORDER_AND_TRACE_SF_qLLL.c)
 *     HIDSM_LogUnhandledEvent @ 0x1800267C8 (HIDSM_LogUnhandledEvent.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1800268B0 (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 */

char __fastcall HIDSM_FindAndSetTargetState(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r11d
  __int64 v3; // r9
  unsigned int v4; // ebp
  int v5; // r10d
  unsigned int v6; // edi
  unsigned int v8; // r13d
  char v9; // r15
  int v10; // ebx
  __int64 v11; // rcx
  unsigned int i; // eax
  int v13; // edx
  PDEVICE_OBJECT *v15; // rdx
  _UNKNOWN **v16; // r8
  bool v17; // zf
  __int64 v18; // rsi
  int v19; // r12d
  __int64 v20; // rdx
  char v21; // cl
  int v22; // esi
  __int64 v23; // r12
  int v24; // r9d
  __int64 v25; // r8
  int v26; // [rsp+20h] [rbp-78h]
  int v27; // [rsp+28h] [rbp-70h]
  int v28; // [rsp+30h] [rbp-68h]
  int v29; // [rsp+38h] [rbp-60h]
  int v30; // [rsp+A0h] [rbp+8h]
  unsigned int v32; // [rsp+B0h] [rbp+18h]

  v2 = *(_DWORD *)(a1 + 880);
  v3 = *(_QWORD *)(a1 + 968);
  v4 = 0;
  v5 = *(_DWORD *)(a1 + 976);
  v6 = a2;
  v8 = v2;
  v9 = 1;
  while ( 2 )
  {
    v10 = 1002;
    v11 = *(_QWORD *)(v3 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4LL * v8 + 852) - v5));
    for ( i = 0; ; ++i )
    {
      v13 = *(_DWORD *)(v11 + 8LL * i + 32);
      if ( v13 == 1000 )
        break;
      if ( v6 == v13 )
      {
        v10 = *(_DWORD *)(v11 + 8LL * i + 36);
        if ( v10 != 1002 )
          goto LABEL_6;
        break;
      }
    }
    if ( v8 )
    {
      --v8;
      continue;
    }
    break;
  }
LABEL_6:
  if ( v10 == 1000 )
    return 0;
  if ( v10 == 1002 )
  {
    HIDSM_LogUnhandledEvent(a1, v6);
    return 0;
  }
  v15 = &WPP_GLOBAL_Control;
  v16 = &WPP_RECORDER_INITIALIZED;
  if ( v8 < v2 )
  {
    v21 = *(_BYTE *)(a1 + 832);
    do
    {
      v22 = *(_DWORD *)(a1 + 4LL * (v2 - 1) + 852);
      v23 = *(_QWORD *)(a1 + 960);
      v32 = v2 - 1;
      if ( *(_DWORD *)(a1 + 976) == 2000 )
      {
        v24 = *(_DWORD *)(a1 + 12LL * ((v21 - 1) & 0x3F) + 4);
        v30 = v24;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (LOBYTE(v15) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
        {
          LOBYTE(v15) = 0;
        }
        LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qLLL(
            WPP_GLOBAL_Control->AttachedDevice,
            (_DWORD)v15,
            (_DWORD)v16,
            *(_QWORD *)(v23 + 672),
            v26,
            v27,
            v28,
            v29,
            *(_QWORD *)v23,
            v24,
            232,
            v22);
          v24 = v30;
        }
        if ( v22 == 2071 )
        {
          *(_QWORD *)(v23 + 2192) = MEMORY[0xFFFFF78000000014];
          *(_BYTE *)(v23 + 2188) = v24 != 2017;
        }
        else if ( v22 == 2017 )
        {
          *(_QWORD *)(v23 + 2208) = MEMORY[0xFFFFF78000000014];
        }
        if ( v24 == 2017 )
        {
          v25 = *(_QWORD *)(v23 + 432);
          *(_QWORD *)(v23 + 2216) = MEMORY[0xFFFFF78000000014];
          TraceLoggingStateExit_Dx_NoWake(v23, 0LL, *(unsigned int *)(v25 + 48));
        }
        else if ( v24 == 2071 )
        {
          *(_QWORD *)(v23 + 2200) = MEMORY[0xFFFFF78000000014];
          TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v23, v15, v16);
        }
        v15 = &WPP_GLOBAL_Control;
      }
      v2 = v32;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = v22;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v32;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = 1000;
      v21 = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
      *(_BYTE *)(a1 + 832) = v21;
    }
    while ( v32 > v8 );
    v6 = a2;
    v16 = &WPP_RECORDER_INITIALIZED;
  }
  *(_DWORD *)(a1 + 4LL * v8 + 852) = v10;
  v17 = *(_DWORD *)(a1 + 976) == 2000;
  v18 = *(_QWORD *)(a1 + 960);
  *(_DWORD *)(a1 + 880) = v8;
  if ( v17 )
  {
    v19 = *(_DWORD *)(a1 + 12LL * ((*(_BYTE *)(a1 + 832) - 1) & 0x3F) + 4);
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (LOBYTE(v15) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
    {
      LOBYTE(v15) = 0;
    }
    LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qLLL(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v15,
        (_DWORD)v16,
        *(_QWORD *)(v18 + 672),
        v26,
        v27,
        v28,
        v29,
        *(_QWORD *)v18,
        v19,
        v6,
        v10);
    v20 = 2071LL;
    if ( v10 == 2071 )
    {
      *(_QWORD *)(v18 + 2192) = MEMORY[0xFFFFF78000000014];
      *(_BYTE *)(v18 + 2188) = v19 != 2017;
    }
    else if ( v10 == 2017 )
    {
      *(_QWORD *)(v18 + 2208) = MEMORY[0xFFFFF78000000014];
    }
    if ( v19 == 2017 )
    {
      *(_QWORD *)(v18 + 2216) = MEMORY[0xFFFFF78000000014];
      if ( v6 != 2023 )
        v4 = *(_DWORD *)(*(_QWORD *)(v18 + 432) + 48LL);
      LOBYTE(v20) = v6 == 2023;
      TraceLoggingStateExit_Dx_NoWake(v18, v20, v4);
    }
    else if ( v19 == 2071 )
    {
      *(_QWORD *)(v18 + 2200) = MEMORY[0xFFFFF78000000014];
      TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v18, 2071LL, v16);
    }
  }
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = v10;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v8;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = v6;
  *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
  return v9;
}
