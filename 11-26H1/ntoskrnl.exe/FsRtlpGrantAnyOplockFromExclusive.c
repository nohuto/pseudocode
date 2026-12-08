/*
 * XREFs of FsRtlpGrantAnyOplockFromExclusive
 * Callers:
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpFillOutputBuffer
 *     FsRtlpOplockMoveAckTimeout
 *     FsRtlpOplockPerfMoveData
 *     FsRtlpOplockPerfSendData
 *     FsRtlpRequestShareableOplock
 *     FsRtlpSyncWithAckTimeout
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall FsRtlpGrantAnyOplockFromExclusive(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _QWORD **a5,
        char a6,
        __int64 a7,
        _BYTE *a8,
        _BYTE *a9,
        char a10,
        int a11)
{
  PVOID *v12; // r8
  unsigned int v15; // edi
  __int64 v16; // r11
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rax
  int v23; // r9d
  int v24; // edx
  char v25; // r11
  unsigned int v26; // r14d
  struct _KTHREAD *CurrentThread; // rcx
  KIRQL v28; // al
  bool v29; // zf
  _QWORD *v30; // [rsp+50h] [rbp-81h] BYREF
  int v31; // [rsp+58h] [rbp-79h] BYREF
  __int64 v32; // [rsp+60h] [rbp-71h] BYREF
  _QWORD *v33; // [rsp+68h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+70h] [rbp-61h] BYREF
  __int64 *v35; // [rsp+90h] [rbp-41h]
  __int64 v36; // [rsp+98h] [rbp-39h]
  _QWORD **v37; // [rsp+A0h] [rbp-31h]
  __int64 v38; // [rsp+A8h] [rbp-29h]
  int *v39; // [rsp+B0h] [rbp-21h]
  __int64 v40; // [rsp+B8h] [rbp-19h]

  v12 = (PVOID *)a1;
  v30 = (_QWORD *)a1;
  if ( (a10 & 0x38) != 0 && a4 != 12288 )
  {
    v15 = -1073740519;
LABEL_7:
    *(_DWORD *)(a2 + 48) = v15;
    IofCompleteRequest((PIRP)a2, 1);
    return v15;
  }
  LODWORD(v16) = 0;
  if ( *(_BYTE *)(*(_QWORD *)(a3 + 48) + 73LL) && (a4 & 0x2000) != 0 )
  {
    FsRtlpFillOutputBuffer(
      a2,
      ((*(_DWORD *)(a1 + 144) & 0x1000) != 0) | ((*(_DWORD *)(a1 + 144) & 0x4000) != 0 ? 4 : 0) | ((*(_DWORD *)(a1 + 144) & 0x2000) != 0
                                                                                                 ? 2
                                                                                                 : 0),
      ((a4 & 0x1000) != 0) | ((a4 & 0x4000) != 0 ? 4 : 0),
      1,
      0,
      0);
    v15 = -2147483602;
    goto LABEL_7;
  }
  if ( a6 )
  {
    *(_QWORD *)(*(_QWORD *)a7 + 16LL) = *(_QWORD *)(a1 + 8);
    FsRtlpOplockPerfMoveData((__int64)(v30 + 21), *(_QWORD *)a7 + 24LL);
    FsRtlpOplockMoveAckTimeout(v30 + 23, (_QWORD *)(*(_QWORD *)a7 + 40LL));
    v18 = v30 + 13;
    v19 = v30[13];
    if ( *(_QWORD **)(v19 + 8) != v30 + 13 )
    {
      __fastfail(3u);
    }
    v20 = *(_QWORD **)a7;
    *v20 = v19;
    v20[1] = v18;
    *(_QWORD *)(v19 + 8) = v20;
    *v18 = v20;
    if ( (unsigned int)dword_140E06B20 > 5 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)a7 + 16LL);
      v35 = &v32;
      v32 = v21;
      v33 = v30;
      v37 = &v33;
      v36 = 8LL;
      v38 = 8LL;
      v31 = *((_DWORD *)v30 + 36);
      v39 = &v31;
      v40 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E06B20,
        (unsigned __int8 *)byte_140047CA3,
        0LL,
        0LL,
        5u,
        &v34);
      v16 = 0LL;
    }
    v22 = v30;
    *(_QWORD *)a7 = v16;
    v22[1] = v16;
    v12 = (PVOID *)v30;
    if ( a4 )
    {
      v23 = a4 & 0x4040;
      v24 = a4 & 0x3010;
      goto LABEL_15;
    }
  }
  else
  {
    *a8 = 1;
    if ( a4 )
    {
      v23 = a4 & 0x4040;
      v24 = a4 & 0x3010;
      if ( v24 != 0 && v23 == 0 )
      {
        *(_QWORD *)(a1 + 8) = 0LL;
        v12 = (PVOID *)v30;
LABEL_16:
        if ( a5 )
        {
          FsRtlpOplockPerfMoveData((__int64)(v12 + 21), (__int64)(*a5 + 9));
          FsRtlpOplockMoveAckTimeout(v30 + 23, *a5 + 11);
        }
        else
        {
          FsRtlpSyncWithAckTimeout(v12 + 23);
          FsRtlpOplockPerfSendData((__int64)(v30 + 21));
          v25 = 0;
        }
        v26 = FsRtlpRequestShareableOplock(
                &v30,
                (struct _IO_STACK_LOCATION *)a3,
                (PIRP)a2,
                a4,
                a5,
                a6,
                1,
                a10,
                a11,
                v25);
        goto LABEL_30;
      }
LABEL_15:
      if ( v24 == 0 || v23 != 0 )
      {
        *v12 = (PVOID)a2;
        v26 = 259;
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
        *(_QWORD *)(a2 + 56) = v30;
        v30[2] = KeGetCurrentThread()->ApcState.Process;
        CurrentThread = KeGetCurrentThread();
        v30[3] = CurrentThread;
        ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
        *((_BYTE *)v30 + 32) = 0;
        if ( a6 )
        {
          ObfReferenceObjectWithTag(*(PVOID *)(a3 + 48), 'tlfD');
          v30[1] = *(_QWORD *)(a3 + 48);
        }
        *((_DWORD *)v30 + 36) = a4 | v30[18] & 0x8000020 | 0x40;
        v28 = KeAcquireQueuedSpinLock(7uLL);
        v29 = *(_BYTE *)(a2 + 68) == 0;
        *(_BYTE *)(a2 + 69) = v28;
        if ( v29 )
        {
          _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)FsRtlpExclusiveIrpCancelRoutine);
          KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a2 + 69));
        }
        else
        {
          FsRtlpCancelExclusiveIrp(a2, 1, a6 == 0);
        }
        goto LABEL_30;
      }
      goto LABEL_16;
    }
    *a9 = 1;
  }
  v26 = v16;
  *((_DWORD *)v30 + 36) = (_DWORD)v12[18] & 0x8000020 | 1;
  *(_DWORD *)(a2 + 48) = v16;
  IofCompleteRequest((PIRP)a2, 1);
  FsRtlpSyncWithAckTimeout((PVOID *)v30 + 23);
  FsRtlpOplockPerfSendData((__int64)(v30 + 21));
LABEL_30:
  if ( a6 )
  {
    *((_DWORD *)v30 + 36) |= 0x1000000u;
  }
  return v26;
}
