/*
 * XREFs of FsRtlpRemoveAndCompleteReadOnlyIrp
 * Callers:
 *     FsRtlCheckUpperOplock
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsRtlpFillOutputBuffer
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

void __fastcall FsRtlpRemoveAndCompleteReadOnlyIrp(_QWORD *a1, int a2, int a3, __int64 a4)
{
  __int16 v5; // r14
  int v6; // edi
  __int64 v8; // r13
  __int64 v9; // rcx
  _QWORD *v10; // rax
  char v11; // cl
  int v12; // eax
  int v13; // [rsp+30h] [rbp-59h] BYREF
  int v14; // [rsp+34h] [rbp-55h] BYREF
  int v15; // [rsp+38h] [rbp-51h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17[2]; // [rsp+50h] [rbp-39h] BYREF
  int *v18; // [rsp+70h] [rbp-19h]
  __int64 v19; // [rsp+78h] [rbp-11h]
  _QWORD *v20; // [rsp+80h] [rbp-9h]
  __int64 v21; // [rsp+88h] [rbp-1h]
  int *v22; // [rsp+90h] [rbp+7h]
  __int64 v23; // [rsp+98h] [rbp+Fh]
  int *v24; // [rsp+A0h] [rbp+17h]
  __int64 v25; // [rsp+A8h] [rbp+1Fh]

  v5 = a3;
  v6 = a2;
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v15 = a2;
    v18 = &v15;
    v16[0] = a4;
    v20 = v16;
    v13 = *(_DWORD *)(a4 + 144);
    v22 = &v13;
    v24 = &v14;
    v14 = a3;
    v19 = 4LL;
    v21 = 8LL;
    v23 = 4LL;
    v25 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)&byte_140046C87, 0LL, 0LL, 6u, v17);
  }
  v8 = a1[2];
  ObfDereferenceObjectWithTag(*(PVOID *)(v8 + 48), 'tlfD');
  *((_BYTE *)a1 - 99) = KeAcquireQueuedSpinLock(7uLL);
  _InterlockedExchange64(a1 - 8, 0LL);
  KeReleaseQueuedSpinLock(7uLL, *((_BYTE *)a1 - 99));
  v9 = *a1;
  if ( *(_QWORD **)(*a1 + 8LL) != a1 || (v10 = (_QWORD *)a1[1], (_QWORD *)*v10 != a1) )
  {
    __fastfail(3u);
  }
  *v10 = v9;
  *(_QWORD *)(v9 + 8) = v10;
  v11 = *((_BYTE *)a1 - 100);
  if ( *(_DWORD *)(v8 + 24) == 590400 )
  {
    if ( v11 )
    {
      *(a1 - 14) = 0LL;
      v6 = -1073741536;
    }
    else
    {
      FsRtlpFillOutputBuffer(
        (__int64)(a1 - 21),
        1,
        ((v5 & 0x1000) != 0) | ((v5 & 0x4000) != 0 ? 4 : 0) | ((v5 & 0x2000) != 0 ? 2 : 0),
        0,
        0,
        0);
    }
  }
  else
  {
    *(a1 - 14) = 8LL;
    v12 = -1073741536;
    if ( !v11 )
    {
      v12 = v6;
    }
    v6 = v12;
  }
  *((_DWORD *)a1 - 30) = v6;
  IofCompleteRequest((PIRP)(a1 - 21), 1);
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v14 = v6;
    v18 = &v14;
    v19 = 4LL;
    v20 = v16;
    v13 = *(_DWORD *)(a4 + 144);
    v16[0] = a4;
    v22 = &v13;
    v21 = 8LL;
    v23 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)byte_140046F83, 0LL, 0LL, 5u, v17);
  }
}
