/*
 * XREFs of FsRtlpCancelOplockRHIrp
 * Callers:
 *     FsRtlpOplockRHIrpCancelRoutine
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpOplockPerfSendData
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteRHIrp
 *     KeReleaseGuardedMutex
 *     KeReleaseQueuedSpinLock
 */

void __fastcall FsRtlpCancelOplockRHIrp(__int64 a1, char a2, char a3)
{
  __int64 v5; // rdi
  char v6; // r14
  _QWORD *v7; // rsi
  _QWORD *i; // rbx
  _QWORD *v9; // rax
  _QWORD **v10; // r14
  char v11; // [rsp+40h] [rbp-128h] BYREF
  char v12; // [rsp+41h] [rbp-127h] BYREF
  char v13; // [rsp+42h] [rbp-126h]
  char v14; // [rsp+43h] [rbp-125h] BYREF
  int v15; // [rsp+44h] [rbp-124h] BYREF
  int v16; // [rsp+48h] [rbp-120h] BYREF
  __int64 v17; // [rsp+50h] [rbp-118h] BYREF
  _QWORD *v18; // [rsp+58h] [rbp-110h]
  __int64 v19; // [rsp+60h] [rbp-108h]
  __int64 v20; // [rsp+68h] [rbp-100h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+70h] [rbp-F8h] BYREF
  char *v22; // [rsp+90h] [rbp-D8h]
  __int64 v23; // [rsp+98h] [rbp-D0h]
  char *v24; // [rsp+A0h] [rbp-C8h]
  __int64 v25; // [rsp+A8h] [rbp-C0h]
  __int64 *v26; // [rsp+B0h] [rbp-B8h]
  __int64 v27; // [rsp+B8h] [rbp-B0h]
  int *v28; // [rsp+C0h] [rbp-A8h]
  __int64 v29; // [rsp+C8h] [rbp-A0h]
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+D0h] [rbp-98h] BYREF
  char *v31; // [rsp+F0h] [rbp-78h]
  __int64 v32; // [rsp+F8h] [rbp-70h]
  __int64 *v33; // [rsp+100h] [rbp-68h]
  __int64 v34; // [rsp+108h] [rbp-60h]
  int *v35; // [rsp+110h] [rbp-58h]
  __int64 v36; // [rsp+118h] [rbp-50h]

  v5 = *(_QWORD *)(a1 + 56);
  v19 = v5;
  _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL);
  KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a1 + 69));
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v14 = a3;
    v31 = &v14;
    v32 = 1LL;
    v20 = v5;
    v33 = &v20;
    v34 = 8LL;
    v16 = *(_DWORD *)(v5 + 144);
    v35 = &v16;
    v36 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)byte_140046B8D, 0LL, 0LL, 5u, &v30);
  }
  v6 = 0;
  v13 = 0;
  if ( !a2 )
  {
    ExAcquireFastMutex(*(PKGUARDED_MUTEX *)(v5 + 152));
  }
  v7 = (_QWORD *)(v5 + 56);
  for ( i = *(_QWORD **)(v5 + 56); ; i = (_QWORD *)*i )
  {
    v18 = i;
    if ( i == v7 )
    {
      break;
    }
    if ( !i[7] && *(_BYTE *)(i[2] + 68LL) )
    {
      v9 = i;
      v10 = (_QWORD **)i[1];
      i = v10;
      v18 = v10;
      if ( a3 )
      {
        FsRtlpOplockPerfSendData((__int64)(v9 + 9));
      }
      else
      {
        v9[11] = 0LL;
      }
      FsRtlpRemoveAndCompleteRHIrp(*v10, v5, -1073741536, 0, 0, 0, 0, 0);
      v6 = 1;
      v13 = 1;
    }
  }
  if ( v6 )
  {
    if ( a3 )
    {
      FsRtlpReleaseIrpsWaitingForRH(v5);
    }
    if ( (_QWORD *)*v7 == v7 )
    {
      FsRtlpComputeShareableOplockState(v5);
    }
  }
  if ( !a2 )
  {
    KeReleaseGuardedMutex(*(PKGUARDED_MUTEX *)(v5 + 152));
  }
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v11 = a3;
    v22 = &v11;
    v23 = 1LL;
    v12 = v6;
    v24 = &v12;
    v25 = 1LL;
    v17 = v5;
    v26 = &v17;
    v27 = 8LL;
    v15 = *(_DWORD *)(v5 + 144);
    v28 = &v15;
    v29 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)byte_140046B23, 0LL, 0LL, 6u, &v21);
  }
}
