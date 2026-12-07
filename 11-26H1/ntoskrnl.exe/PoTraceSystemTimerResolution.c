/*
 * XREFs of PoTraceSystemTimerResolution
 * Callers:
 *     ExTraceTimerResolution
 *     NtSetTimerResolution
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

char __fastcall PoTraceSystemTimerResolution(char a1, __int64 a2)
{
  int v4; // eax
  char v5; // cl
  char v6; // dl
  unsigned __int16 *v7; // rsi
  int v8; // ecx
  const EVENT_DESCRIPTOR *v9; // rdx
  struct _KTHREAD *CurrentThread; // r8
  unsigned int *Teb; // r8
  _KPROCESS *Process; // rcx
  __int16 v13; // ax
  int ULongFromUser; // eax
  int *v15; // r8
  __int16 v17; // [rsp+30h] [rbp-B8h] BYREF
  int v18; // [rsp+34h] [rbp-B4h] BYREF
  BOOL v19; // [rsp+38h] [rbp-B0h] BYREF
  int v20; // [rsp+3Ch] [rbp-ACh] BYREF
  int v21; // [rsp+40h] [rbp-A8h] BYREF
  int v22; // [rsp+44h] [rbp-A4h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-98h] BYREF
  int *v24; // [rsp+60h] [rbp-88h]
  __int64 v25; // [rsp+68h] [rbp-80h]
  __int16 *v26; // [rsp+70h] [rbp-78h]
  __int64 v27; // [rsp+78h] [rbp-70h]
  __int64 v28; // [rsp+80h] [rbp-68h]
  int v29; // [rsp+88h] [rbp-60h]
  int v30; // [rsp+8Ch] [rbp-5Ch]
  BOOL *v31; // [rsp+90h] [rbp-58h]
  __int64 v32; // [rsp+98h] [rbp-50h]
  BOOL *v33; // [rsp+A0h] [rbp-48h]
  __int64 v34; // [rsp+A8h] [rbp-40h]

  v17 = 0;
  v20 = 0;
  v21 = 0;
  v19 = 0;
  v22 = 0;
  v18 = 0;
  if ( a1 )
  {
    LOBYTE(v4) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_TIME_RESOLUTION_REQUEST_RUNDOWN);
    if ( (_BYTE)v4
      || (LOBYTE(v4) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_TIME_RESOLUTION_STACK_RUNDOWN), (_BYTE)v4) )
    {
      v6 = 1;
      v5 = 1;
      goto LABEL_4;
    }
    v5 = 0;
  }
  else
  {
    LOBYTE(v4) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_STRS);
    v5 = v4;
  }
  v6 = 1;
LABEL_4:
  if ( PopDiagHandleRegistered && v5 )
  {
    v7 = *(unsigned __int16 **)(a2 + 848);
    v17 = *v7 >> 1;
    v20 = *(_DWORD *)(a2 + 1464);
    v18 = 0;
    if ( !a1 )
    {
      CurrentThread = KeGetCurrentThread();
      if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
      {
        Teb = 0LL;
      }
      else
      {
        Teb = (unsigned int *)CurrentThread->Teb;
      }
      if ( Teb )
      {
        if ( !KeGetCurrentThread()->ApcState.Process[1].ReadyTime )
        {
          goto LABEL_21;
        }
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( !Process[1].ReadyTime )
        {
          goto LABEL_21;
        }
        v13 = WORD2(Process[3].PerProcessorCycleTimes);
        if ( v13 != 332 && v13 != 452 )
        {
          v6 = 0;
        }
        if ( v6 )
        {
          ULongFromUser = RtlReadULongFromUser(Teb + 3032);
        }
        else
        {
LABEL_21:
          ULongFromUser = RtlReadULong64FromUser((__int64)(Teb + 1480));
        }
        v18 = ULongFromUser;
      }
    }
    v21 = *(_DWORD *)(a2 + 464);
    UserData.Ptr = (ULONGLONG)&v20;
    *(_QWORD *)&UserData.Size = 4LL;
    v24 = &v21;
    v25 = 4LL;
    v26 = &v17;
    v27 = 2LL;
    v8 = *v7;
    v28 = *((_QWORD *)v7 + 1);
    v29 = v8;
    v30 = 0;
    v19 = (*(_DWORD *)(a2 + 1532) & 0x4000000) != 0;
    if ( !a1 )
    {
      v31 = &v18;
      v33 = &v19;
      v34 = 4LL;
      v9 = &POP_ETW_EVENT_STRS;
LABEL_9:
      v32 = 4LL;
      LOBYTE(v4) = EtwWrite(PopDiagHandle, v9, 0LL, 6u, &UserData);
      return v4;
    }
    v4 = *(_DWORD *)(a2 + 500);
    if ( (v4 & 0x1000) != 0 )
    {
      v31 = &v19;
      v32 = 4LL;
      LOBYTE(v4) = EtwWrite(PopDiagHandle, &POP_ETW_EVENT_TIME_RESOLUTION_REQUEST_RUNDOWN, 0LL, 5u, &UserData);
    }
    v15 = *(int **)(a2 + 1456);
    if ( v15 && *v15 )
    {
      v20 = *(_DWORD *)(a2 + 1468);
      v22 = *v15;
      v31 = &v22;
      v33 = v15 + 2;
      v34 = (unsigned int)(8 * v22);
      v9 = &POP_ETW_EVENT_TIME_RESOLUTION_STACK_RUNDOWN;
      goto LABEL_9;
    }
  }
  return v4;
}
