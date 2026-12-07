/*
 * XREFs of PopBatteryPublishChargeLimitStatus
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopBatteryPublishChargeLimitStatus(int a1, int a2)
{
  unsigned int updated; // ebx
  int v6; // [rsp+40h] [rbp-69h] BYREF
  int v7; // [rsp+44h] [rbp-65h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-61h] BYREF
  __int64 v9; // [rsp+50h] [rbp-59h] BYREF
  __int16 Buffer; // [rsp+58h] [rbp-51h] BYREF
  bool v11; // [rsp+5Ah] [rbp-4Fh]
  char v12; // [rsp+5Bh] [rbp-4Eh]
  bool v13; // [rsp+5Ch] [rbp-4Dh]
  bool v14; // [rsp+5Dh] [rbp-4Ch]
  bool v15; // [rsp+5Eh] [rbp-4Bh]
  bool v16; // [rsp+5Fh] [rbp-4Ah]
  int v17; // [rsp+60h] [rbp-49h]
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+70h] [rbp-39h] BYREF
  int *v19; // [rsp+90h] [rbp-19h]
  __int64 v20; // [rsp+98h] [rbp-11h]
  int *v21; // [rsp+A0h] [rbp-9h]
  __int64 v22; // [rsp+A8h] [rbp-1h]
  unsigned int *v23; // [rsp+B0h] [rbp+7h]
  __int64 v24; // [rsp+B8h] [rbp+Fh]
  __int64 *v25; // [rsp+C0h] [rbp+17h]
  __int64 v26; // [rsp+C8h] [rbp+1Fh]

  v17 = a2;
  Buffer = 1;
  v12 = a1 & 1;
  v13 = (a1 & 2) != 0;
  v14 = (a1 & 4) != 0;
  v16 = (a1 & 0x10) != 0;
  v15 = (a1 & 8) != 0;
  v11 = (a1 & 0x20) != 0;
  updated = ZwUpdateWnfStateData(&WNF_PO_BATTERY_CHARGE_LIMIT_STATUS, &Buffer, 0xCu, 0LL, 0LL, 0, 0);
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v6 = a1;
    v19 = &v6;
    v20 = 4LL;
    v21 = &v7;
    v7 = a2;
    v23 = &v8;
    v22 = 4LL;
    v25 = &v9;
    v8 = updated;
    v24 = 4LL;
    v9 = 0x1000000LL;
    v26 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)&byte_1400501FF, 0LL, 0LL, 6u, &v18);
  }
  return updated;
}
