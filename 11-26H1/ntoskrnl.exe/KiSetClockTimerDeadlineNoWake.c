/*
 * XREFs of KiSetClockTimerDeadlineNoWake
 * Callers:
 *     ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     KiQueueReadyThread
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall KiSetClockTimerDeadlineNoWake(__int64 a1)
{
  __int64 result; // rax
  char v2; // [rsp+30h] [rbp-68h] BYREF
  int v3; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v4[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v5; // [rsp+60h] [rbp-38h]
  __int64 v6; // [rsp+68h] [rbp-30h]
  char *v7; // [rsp+70h] [rbp-28h]
  __int64 v8; // [rsp+78h] [rbp-20h]

  *(_BYTE *)(a1 + 38564) &= ~2u;
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    v8 = 1LL;
    v3 = 4;
    v6 = 4LL;
    v5 = &v3;
    v2 = 0;
    v7 = &v2;
    return tlgWriteTransfer_EtwWriteTransfer(&dword_140E06F48, byte_14004A701, 0LL, 0LL, 4, v4);
  }
  return result;
}
