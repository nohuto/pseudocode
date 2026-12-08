/*
 * XREFs of PopDiagTraceBatteryTriggerFlags
 * Callers:
 *     PopBatteryApplyCompositeState
 *     PopRecalculateCBTriggerLevels
 *     PopResetCBTriggers
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall PopDiagTraceBatteryTriggerFlags(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // r10d
  __int64 v4; // rdx
  bool v5; // bl
  char v6; // r8
  int v7; // r9d
  char v8; // r11
  char v9; // r10
  char v10; // [rsp+30h] [rbp-49h] BYREF
  bool v11; // [rsp+31h] [rbp-48h] BYREF
  char v12; // [rsp+32h] [rbp-47h] BYREF
  char v13; // [rsp+33h] [rbp-46h] BYREF
  int v14; // [rsp+34h] [rbp-45h] BYREF
  char v15[32]; // [rsp+40h] [rbp-39h] BYREF
  char v16[16]; // [rsp+60h] [rbp-19h] BYREF
  char *v17; // [rsp+70h] [rbp-9h]
  __int64 v18; // [rsp+78h] [rbp-1h]
  bool *v19; // [rsp+80h] [rbp+7h]
  __int64 v20; // [rsp+88h] [rbp+Fh]
  char *v21; // [rsp+90h] [rbp+17h]
  __int64 v22; // [rsp+98h] [rbp+1Fh]
  char *v23; // [rsp+A0h] [rbp+27h]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]
  int *v25; // [rsp+B0h] [rbp+37h]
  __int64 v26; // [rsp+B8h] [rbp+3Fh]

  result = *a1;
  if ( (unsigned int)result < 2 )
  {
    v3 = *(_DWORD *)(a2 + 4);
    v4 = *a1;
    result = 0x140000000uLL;
    if ( v3 != PopBatteryTriggerCachedFlags[v4] )
    {
      PopBatteryTriggerCachedFlags[v4] = v3;
      v5 = (v3 & 2) != 0;
      if ( (unsigned int)dword_140E075F8 > 5 )
      {
        tlgCreate1Sz_char((__int64)v16, IndexToActionName[v4]);
        v13 = v6;
        v17 = &v10;
        v14 = v7;
        v19 = &v11;
        v10 = v8;
        v21 = &v12;
        v18 = 1LL;
        v23 = &v13;
        v11 = v5;
        v25 = &v14;
        v20 = 1LL;
        v12 = v9 & 1;
        v22 = 1LL;
        v24 = 1LL;
        v26 = 4LL;
        LODWORD(result) = tlgWriteTransfer_EtwWriteTransfer(
                            (__int64)&dword_140E075F8,
                            (unsigned __int8 *)byte_14004C028,
                            0LL,
                            0LL,
                            8u,
                            (PEVENT_DATA_DESCRIPTOR)v15);
      }
    }
  }
  return result;
}
