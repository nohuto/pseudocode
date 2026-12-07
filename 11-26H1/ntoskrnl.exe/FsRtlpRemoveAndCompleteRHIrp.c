/*
 * XREFs of FsRtlpRemoveAndCompleteRHIrp
 * Callers:
 *     FsRtlpBreakRHOplocksForNonCachedIo
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockCleanup
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlUninitializeOplock
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsRtlpClearOwner
 *     FsRtlpFillOutputBuffer
 *     FsRtlpFreeRHOpContext
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockDequeueRH
 *     FsRtlpOplockEnqueueRH
 *     FsRtlpOplockSendModernAppTermination
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

char __fastcall FsRtlpRemoveAndCompleteRHIrp(
        _QWORD *P,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        unsigned __int16 a7,
        char a8)
{
  int v9; // r14d
  __int64 v12; // rsi
  char v13; // r13
  char v15; // r9
  int v16; // [rsp+30h] [rbp-B9h] BYREF
  int v17; // [rsp+34h] [rbp-B5h] BYREF
  int v18; // [rsp+38h] [rbp-B1h] BYREF
  int v19; // [rsp+3Ch] [rbp-ADh] BYREF
  int v20; // [rsp+40h] [rbp-A9h] BYREF
  int v21; // [rsp+44h] [rbp-A5h] BYREF
  __int64 v22; // [rsp+48h] [rbp-A1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23[2]; // [rsp+50h] [rbp-99h] BYREF
  int *v24; // [rsp+70h] [rbp-79h]
  __int64 v25; // [rsp+78h] [rbp-71h]
  __int64 *v26; // [rsp+80h] [rbp-69h]
  __int64 v27; // [rsp+88h] [rbp-61h]
  int *v28; // [rsp+90h] [rbp-59h]
  __int64 v29; // [rsp+98h] [rbp-51h]
  int *v30; // [rsp+A0h] [rbp-49h]
  __int64 v31; // [rsp+A8h] [rbp-41h]
  int *v32; // [rsp+B0h] [rbp-39h]
  __int64 v33; // [rsp+B8h] [rbp-31h]
  __int64 *v34; // [rsp+C0h] [rbp-29h]
  __int64 v35; // [rsp+C8h] [rbp-21h]
  int *v36; // [rsp+D0h] [rbp-19h]
  __int64 v37; // [rsp+D8h] [rbp-11h]

  v9 = a3;
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v24 = &v18;
    v18 = a3;
    v26 = (__int64 *)&v19;
    v20 = a5;
    v28 = &v20;
    v21 = a6;
    v30 = &v21;
    v32 = &v16;
    v34 = &v22;
    v17 = *(_DWORD *)(a2 + 144);
    v36 = &v17;
    v25 = 4LL;
    v19 = a4;
    v27 = 4LL;
    v29 = 4LL;
    v31 = 4LL;
    v16 = a7;
    v33 = 4LL;
    v22 = a2;
    v35 = 8LL;
    v37 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)byte_140046EF3, 0LL, 0LL, 9u, v23);
  }
  v12 = P[2];
  P[2] = 0LL;
  *(_BYTE *)(v12 + 69) = KeAcquireQueuedSpinLock(7uLL);
  _InterlockedExchange64((volatile __int64 *)(v12 + 104), 0LL);
  KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v12 + 69));
  FsRtlpOplockDequeueRH(P);
  if ( *(_BYTE *)(v12 + 68) )
  {
    v13 = 0;
    v9 = -1073741536;
    ObfDereferenceObjectWithTag((PVOID)P[3], 'tlfD');
    if ( P[5] )
    {
      FsRtlpClearOwner(a2, (__int64)P);
    }
    *(_QWORD *)(v12 + 56) = 0LL;
  }
  else
  {
    v13 = 1;
    FsRtlpFillOutputBuffer(
      v12,
      3,
      ((a4 & 0x1000) != 0) | ((a4 & 0x4000) != 0 ? 4 : 0) | ((a4 & 0x2000) != 0 ? 2 : 0),
      a5,
      (a5 & 2) != 0 ? a6 : 0,
      (a5 & 2) != 0 ? a7 : 0);
    if ( (v15 & 1) != 0 )
    {
      *((_DWORD *)P + 12) = P[6] & 0xFF0FFFFF | (a4 != 0 ? 0x100000 : 0x800000);
      FsRtlpOplockEnqueueRH((__int64 *)(a2 + 72), P);
      FsRtlpModifyThreadPriorities(a2, (__int64)P, 1);
      FsRtlpOplockSendModernAppTermination(a2, (__int64)P);
      goto LABEL_10;
    }
    ObfDereferenceObjectWithTag((PVOID)P[3], 'tlfD');
    if ( P[5] )
    {
      FsRtlpClearOwner(a2, (__int64)P);
    }
  }
  if ( a8 )
  {
    P[11] = 0LL;
  }
  FsRtlpFreeRHOpContext((PVOID *)P, a8 == 0);
LABEL_10:
  *(_DWORD *)(v12 + 48) = v9;
  IofCompleteRequest((PIRP)v12, 1);
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v17 = v9;
    v24 = &v17;
    v25 = 4LL;
    v26 = &v22;
    v16 = *(_DWORD *)(a2 + 144);
    v22 = a2;
    v28 = &v16;
    v27 = 8LL;
    v29 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)&qword_140046E98, 0LL, 0LL, 5u, v23);
  }
  return v13;
}
