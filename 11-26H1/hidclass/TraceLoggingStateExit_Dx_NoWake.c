/*
 * XREFs of TraceLoggingStateExit_Dx_NoWake @ 0x1800122CC
 * Callers:
 *     HIDSM_FindAndSetTargetState @ 0x180011790 (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x180011C10 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingStateExit_Dx_NoWake(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // r10d
  char v5; // r11
  __int16 v6; // ax
  __int16 v7; // ax
  __int64 v8; // rdx
  char v9; // [rsp+30h] [rbp-59h] BYREF
  __int16 v10; // [rsp+34h] [rbp-55h] BYREF
  __int16 v11; // [rsp+38h] [rbp-51h] BYREF
  int v12; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v13; // [rsp+40h] [rbp-49h] BYREF
  __int64 v14; // [rsp+48h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp-39h] BYREF
  __int16 *v16; // [rsp+70h] [rbp-19h]
  __int64 v17; // [rsp+78h] [rbp-11h]
  __int16 *v18; // [rsp+80h] [rbp-9h]
  __int64 v19; // [rsp+88h] [rbp-1h]
  char *v20; // [rsp+90h] [rbp+7h]
  __int64 v21; // [rsp+98h] [rbp+Fh]
  int *v22; // [rsp+A0h] [rbp+17h]
  __int64 v23; // [rsp+A8h] [rbp+1Fh]
  int *v24; // [rsp+B0h] [rbp+27h]
  __int64 v25; // [rsp+B8h] [rbp+2Fh]
  __int64 *v26; // [rsp+C0h] [rbp+37h]
  __int64 v27; // [rsp+C8h] [rbp+3Fh]

  if ( (unsigned int)dword_1800320E8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800320E8, 0x400000000000LL, a3, a1) )
  {
    if ( v3 )
      v6 = *(_WORD *)(v3 + 108);
    else
      v6 = 0;
    v10 = v6;
    v16 = &v10;
    v17 = 2LL;
    if ( v3 )
      v7 = *(_WORD *)(v3 + 110);
    else
      v7 = 0;
    v8 = *(_QWORD *)(v3 + 2216) - *(_QWORD *)(v3 + 2208);
    v11 = v7;
    v18 = &v11;
    v20 = &v9;
    v22 = &v12;
    v13 = *(_DWORD *)(v3 + 1808);
    v24 = &v13;
    v14 = v8;
    v26 = &v14;
    v27 = 8LL;
    v19 = 2LL;
    v9 = v5;
    v21 = 1LL;
    v12 = v4;
    v23 = 4LL;
    v25 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002D54E, 0LL, 0LL, 8u, &v15);
  }
}
