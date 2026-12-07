/*
 * XREFs of PpmPerfTelemetryWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PopOkayToQueueNextWorkItem
 *     PpmAcquireLock
 *     PpmPerfUpdateQosDisableReasons
 *     PpmReleaseLock
 */

__int64 PpmPerfTelemetryWorker()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rdi
  __int64 v2; // r9
  unsigned __int128 v3; // rax
  int v5; // [rsp+30h] [rbp-69h] BYREF
  int v6; // [rsp+34h] [rbp-65h] BYREF
  __int64 v7; // [rsp+38h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-59h] BYREF
  int *v9; // [rsp+60h] [rbp-39h]
  __int64 v10; // [rsp+68h] [rbp-31h]
  int *v11; // [rsp+70h] [rbp-29h]
  __int64 v12; // [rsp+78h] [rbp-21h]
  _DWORD *v13; // [rsp+80h] [rbp-19h]
  __int64 v14; // [rsp+88h] [rbp-11h]
  __int64 *v15; // [rsp+90h] [rbp-9h]
  __int64 v16; // [rsp+98h] [rbp-1h]
  _DWORD v17[10]; // [rsp+A0h] [rbp+7h] BYREF

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PpmPerfUpdateQosDisableReasons(0LL);
  v0 = qword_140FC2818 - qword_140FC2820;
  qword_140FC2820 = qword_140FC2818;
  v1 = qword_140FC2828 - qword_140FC2830;
  v2 = 0LL;
  qword_140FC2830 = qword_140FC2828;
  do
  {
    v3 = (unsigned __int64)(PpmPerfQosDisableAccounting[v2 + 5] - PpmPerfQosDisableAccounting[v2 + 14])
       * (unsigned __int128)0xD6BF94D5E57A42BDuLL;
    PpmPerfQosDisableAccounting[v2 + 14] = PpmPerfQosDisableAccounting[v2 + 5];
    v17[v2++] = *((_QWORD *)&v3 + 1) >> 23;
  }
  while ( v2 != 9 );
  PpmReleaseLock(&PpmPerfPolicyLock);
  if ( (unsigned int)dword_140E075F8 > 5
    && (qword_140E07608 & 0x400000000000LL) != 0
    && (qword_140E07610 & 0x400000000000LL) == qword_140E07610 )
  {
    v5 = v0 / 0x989680;
    v9 = &v5;
    v10 = 4LL;
    v11 = &v6;
    v13 = v17;
    v6 = v1 / 0x989680;
    v15 = &v7;
    v12 = 4LL;
    v14 = 36LL;
    v7 = 0x1000000LL;
    v16 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)&word_14004B336, 0LL, 0LL, 6u, &v8);
  }
  return PopOkayToQueueNextWorkItem((__int64)&unk_140F13628);
}
