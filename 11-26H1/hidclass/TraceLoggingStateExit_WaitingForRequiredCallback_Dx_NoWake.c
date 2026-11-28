/*
 * XREFs of TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1800268B0
 * Callers:
 *     HIDSM_FindAndSetTargetState @ 0x180011790 (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x180011C10 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake()
{
  __int64 v0; // r9
  __int16 v1; // ax
  __int16 v2; // ax
  __int64 v3; // rdx
  char v4; // [rsp+30h] [rbp-49h] BYREF
  __int16 v5; // [rsp+34h] [rbp-45h] BYREF
  __int16 v6; // [rsp+38h] [rbp-41h] BYREF
  int v7; // [rsp+3Ch] [rbp-3Dh] BYREF
  __int64 v8; // [rsp+40h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-29h] BYREF
  __int16 *v10; // [rsp+70h] [rbp-9h]
  __int64 v11; // [rsp+78h] [rbp-1h]
  __int16 *v12; // [rsp+80h] [rbp+7h]
  __int64 v13; // [rsp+88h] [rbp+Fh]
  char *v14; // [rsp+90h] [rbp+17h]
  __int64 v15; // [rsp+98h] [rbp+1Fh]
  int *v16; // [rsp+A0h] [rbp+27h]
  __int64 v17; // [rsp+A8h] [rbp+2Fh]
  __int64 *v18; // [rsp+B0h] [rbp+37h]
  __int64 v19; // [rsp+B8h] [rbp+3Fh]

  if ( (unsigned int)dword_1800320E8 > 5 && tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v5 = v1;
    v10 = &v5;
    v11 = 2LL;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v3 = *(_QWORD *)(v0 + 2200) - *(_QWORD *)(v0 + 2192);
    v6 = v2;
    v12 = &v6;
    v4 = *(_BYTE *)(v0 + 2188);
    v14 = &v4;
    v7 = *(_DWORD *)(v0 + 1808);
    v16 = &v7;
    v18 = &v8;
    v8 = v3;
    v13 = 2LL;
    v15 = 1LL;
    v17 = 4LL;
    v19 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002D5BF, 0LL, 0LL, 7u, &v9);
  }
}
