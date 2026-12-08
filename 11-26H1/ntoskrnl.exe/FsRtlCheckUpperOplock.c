/*
 * XREFs of FsRtlCheckUpperOplock
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     memset_0
 */

NTSTATUS FsRtlCheckUpperOplock(
        POPLOCK Oplock,
        ULONG NewLowerOplockState,
        PVOID CompletionRoutineContext,
        POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine,
        POPLOCK_FS_PREPOST_IRP PrePendRoutine,
        ULONG Flags)
{
  char *v6; // rdi
  ULONG v7; // r14d
  bool v8; // r12
  int v9; // esi
  unsigned __int8 v10; // r13
  NTSTATUS v11; // ebx
  int v12; // r10d
  char *i; // rbx
  __int16 v14; // r10
  char v15; // r14
  int v16; // eax
  NTSTATUS v17; // eax
  int v19; // [rsp+20h] [rbp-1A8h]
  char v20; // [rsp+60h] [rbp-168h] BYREF
  char v21; // [rsp+61h] [rbp-167h] BYREF
  int v22; // [rsp+64h] [rbp-164h]
  NTSTATUS v23; // [rsp+68h] [rbp-160h] BYREF
  POPLOCK_FS_PREPOST_IRP v24; // [rsp+70h] [rbp-158h] BYREF
  POPLOCK_WAIT_COMPLETE_ROUTINE v25; // [rsp+78h] [rbp-150h] BYREF
  PVOID v26; // [rsp+80h] [rbp-148h] BYREF
  __int64 v27[3]; // [rsp+88h] [rbp-140h] BYREF
  _QWORD v28[2]; // [rsp+A0h] [rbp-128h] BYREF
  struct _IO_STACK_LOCATION v29; // [rsp+B0h] [rbp-118h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+100h] [rbp-C8h] BYREF
  NTSTATUS *v31; // [rsp+120h] [rbp-A8h]
  __int64 v32; // [rsp+128h] [rbp-A0h]
  char *v33; // [rsp+130h] [rbp-98h]
  __int64 v34; // [rsp+138h] [rbp-90h]
  POPLOCK_FS_PREPOST_IRP *v35; // [rsp+140h] [rbp-88h]
  __int64 v36; // [rsp+148h] [rbp-80h]
  POPLOCK_WAIT_COMPLETE_ROUTINE *v37; // [rsp+150h] [rbp-78h]
  __int64 v38; // [rsp+158h] [rbp-70h]
  _QWORD *v39; // [rsp+160h] [rbp-68h]
  __int64 v40; // [rsp+168h] [rbp-60h]
  PVOID *v41; // [rsp+170h] [rbp-58h]
  __int64 v42; // [rsp+178h] [rbp-50h]

  v25 = CompletionRoutine;
  v26 = CompletionRoutineContext;
  v6 = (char *)*Oplock;
  v24 = PrePendRoutine;
  v7 = ((NewLowerOplockState & 1) << 12) | ((NewLowerOplockState & 4) != 0 ? 0x4000 : 0) | ((NewLowerOplockState & 2) != 0
                                                                                          ? 0x2000
                                                                                          : 0);
  v28[1] = v6;
  v20 = 0;
  v8 = 0;
  v21 = 0;
  v9 = 0;
  v10 = 0;
  memset_0(&v29, 0, sizeof(v29));
  v11 = 0;
  if ( !v6 )
  {
    return v11;
  }
  ExAcquireFastMutexUnsafe(*((PFAST_MUTEX *)v6 + 19));
  v20 = 1;
  v12 = *((_DWORD *)v6 + 36);
  if ( v12 != 1 )
  {
    if ( (Flags & 0x20000) != 0 )
    {
      if ( ((v12 - 4096) & 0xFFFFFFEF) != 0 )
      {
        v11 = STATUS_CANNOT_BREAK_OPLOCK;
        v22 = -1073739511;
      }
      else
      {
        for ( i = (char *)*((_QWORD *)v6 + 5); i != v6 + 40; i = *(char **)i )
        {
          if ( *(_DWORD *)(*((_QWORD *)i + 2) + 24LL) == 590400 )
          {
            i = (char *)*((_QWORD *)i + 1);
            FsRtlpRemoveAndCompleteReadOnlyIrp(*(_QWORD **)i, 0, 4096, (__int64)v6);
          }
        }
        FsRtlpComputeShareableOplockState((__int64)v6);
        v11 = 0;
      }
      goto LABEL_38;
    }
    if ( !FsRtlpOplockUpperLowerCompatible(v12, v7) )
    {
      switch ( v7 )
      {
        case 0u:
          v15 = 1;
          v9 = 28672;
LABEL_20:
          memset_0(&v29, 0, sizeof(v29));
          v29.MajorFunction = 3;
          v27[0] = (__int64)v26;
          v27[1] = (__int64)v25;
          v27[2] = (__int64)v24;
          if ( v8 )
          {
            v16 = FsRtlpOplockBreakToII((__int64)v6, &v29, 0LL, Flags, v19, v27, 0LL, &v20, 0LL);
          }
          else
          {
            if ( !v15 )
            {
LABEL_32:
              if ( !v11 && (*((_DWORD *)v6 + 36) & v9) != 0 )
              {
                v17 = FsRtlpOplockBreakByCacheFlags(
                        (__int64)v6,
                        (__int64)&v29,
                        0LL,
                        Flags | v10,
                        0,
                        v9,
                        0LL,
                        0LL,
                        v27,
                        0LL,
                        &v20,
                        0LL);
                v11 = v17;
                v22 = v17;
                if ( v10 )
                {
                  if ( (unsigned int)dword_140E06B20 > 5 )
                  {
                    v23 = v17;
                    v31 = &v23;
                    v32 = 4LL;
                    v21 = v20;
                    v33 = &v21;
                    v34 = 1LL;
                    LODWORD(v24) = Flags;
                    v35 = &v24;
                    v36 = 4LL;
                    LODWORD(v25) = v9;
                    v37 = &v25;
                    v38 = 4LL;
                    v28[0] = v6;
                    v39 = v28;
                    v40 = 8LL;
                    LODWORD(v26) = *((_DWORD *)v6 + 36);
                    v41 = &v26;
                    v42 = 4LL;
                    tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_140E06B20,
                      (unsigned __int8 *)byte_1400480E0,
                      0LL,
                      0LL,
                      8u,
                      &v30);
                  }
                  v11 = FsRtlpOplockBreakByCacheFlags(
                          (__int64)v6,
                          (__int64)&v29,
                          0LL,
                          Flags,
                          0,
                          0x2000,
                          0LL,
                          0LL,
                          v27,
                          0LL,
                          &v20,
                          0LL);
                  v22 = v11;
                }
              }
              goto LABEL_38;
            }
            v16 = FsRtlpOplockBreakToNone((__int64)v6, &v29, 0LL, Flags, v19, v27, 0LL, &v20, 0LL);
          }
          v22 = v16;
          v11 = v16;
          goto LABEL_32;
        case 0x1000u:
          v8 = 1;
          if ( (v14 & 0x5000) != 0x5000 )
          {
            if ( (*((_DWORD *)v6 + 36) & 0x5000) != 0 )
            {
              v9 = *((_DWORD *)v6 + 36) & 0x5000;
              v10 = 0;
            }
            goto LABEL_19;
          }
          v10 = 1;
          break;
        case 0x3000u:
          v8 = 1;
          break;
        case 0x5000u:
          v9 = 0x2000;
          v8 = (*((_DWORD *)v6 + 36) & 4) != 0;
          goto LABEL_19;
        default:
          v11 = STATUS_INVALID_OPLOCK_PROTOCOL;
          v22 = -1073741597;
          goto LABEL_38;
      }
      v9 = 0x4000;
LABEL_19:
      v15 = v21;
      goto LABEL_20;
    }
  }
LABEL_38:
  if ( v20 )
  {
    ExReleaseFastMutexUnsafe(*((PFAST_MUTEX *)v6 + 19));
  }
  return v11;
}
