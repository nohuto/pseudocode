/*
 * XREFs of RtlpHpSegFreeRangeRemove
 * Callers:
 *     RtlpHpSegContextCompact
 *     RtlpHpSegLargeRangeAllocate
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCoalesce
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     RtlRbRemoveNode
 */

char __fastcall RtlpHpSegFreeRangeRemove(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned __int16 v6; // ax
  char result; // al
  __int64 *v8; // rcx
  __int64 v9; // [rsp+30h] [rbp-59h] BYREF
  __int64 v10; // [rsp+38h] [rbp-51h] BYREF
  __int64 v11; // [rsp+40h] [rbp-49h] BYREF
  __int64 v12; // [rsp+48h] [rbp-41h] BYREF
  __int64 v13; // [rsp+50h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v15; // [rsp+80h] [rbp-9h]
  __int64 v16; // [rsp+88h] [rbp-1h]
  __int64 *v17; // [rsp+90h] [rbp+7h]
  __int64 v18; // [rsp+98h] [rbp+Fh]
  __int64 *v19; // [rsp+A0h] [rbp+17h]
  __int64 v20; // [rsp+A8h] [rbp+1Fh]
  __int64 *v21; // [rsp+B0h] [rbp+27h]
  __int64 v22; // [rsp+B8h] [rbp+2Fh]
  __int64 *v23; // [rsp+C0h] [rbp+37h]
  __int64 v24; // [rsp+C8h] [rbp+3Fh]

  RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 96), (PRTL_BALANCED_NODE)a2);
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v6 = ~(unsigned __int16)*(_DWORD *)(a2 + 28);
  *(_DWORD *)a2 = -857879331;
  _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 16), -(__int64)v6);
  result = (unsigned __int8)RtlpHpHeapFeatures >> 4;
  if ( (RtlpHpHeapFeatures & 0x10) != 0 && (unsigned int)dword_1801C2670 > 5 )
  {
    v8 = (__int64 *)(a1 + *(__int16 *)(a1 + 22));
    v9 = *(_QWORD *)(a1 + 56);
    v15 = &v9;
    v10 = *v8;
    v17 = &v10;
    v11 = v8[1];
    v19 = &v11;
    v12 = v8[2];
    v21 = &v12;
    v13 = v8[3];
    v23 = &v13;
    v16 = 8LL;
    v18 = 8LL;
    v20 = 8LL;
    v22 = 8LL;
    v24 = 8LL;
    return tlgWriteTransfer_EtwEventWriteTransfer(
             (__int64)&dword_1801C2670,
             (unsigned __int8 *)dword_1801981D5,
             v4,
             v5,
             7u,
             &v14);
  }
  return result;
}
