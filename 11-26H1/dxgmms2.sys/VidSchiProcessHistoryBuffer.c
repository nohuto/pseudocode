/*
 * XREFs of ?VidSchiProcessHistoryBuffer@@YAXPEAU_VIDSCH_DMA_PACKET@@PEAU_VIDSCH_HISTORY_BUFFER_DATA@@@Z
 * Callers:
 *     VidSchiProcessDpcCompletedPacket
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqUR4_EtwWriteTransfer
 */

void __fastcall VidSchiProcessHistoryBuffer(struct _VIDSCH_DMA_PACKET *a1, struct _VIDSCH_HISTORY_BUFFER_DATA *a2)
{
  struct _VIDSCH_DMA_PACKET *v2; // r11
  unsigned __int64 v3; // r12
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rbx
  __int64 v12; // r10
  unsigned int v13; // ecx
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // r8
  unsigned __int64 v17; // r12
  int v18; // r13d
  unsigned __int64 v19; // r15
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r14
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r8
  int v30; // edx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // [rsp+20h] [rbp-69h]
  __int64 v39; // [rsp+28h] [rbp-61h]
  __int64 v40; // [rsp+30h] [rbp-59h]
  __int64 v41; // [rsp+38h] [rbp-51h]
  unsigned int v42; // [rsp+50h] [rbp-39h]
  _QWORD *v43; // [rsp+58h] [rbp-31h]
  __int128 v44; // [rsp+60h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-19h] BYREF
  unsigned __int64 v46; // [rsp+88h] [rbp-1h] BYREF
  int v47; // [rsp+90h] [rbp+7h]
  int v48; // [rsp+94h] [rbp+Bh]
  __int64 v49; // [rsp+98h] [rbp+Fh]
  __int64 v50; // [rsp+A0h] [rbp+17h]
  unsigned int v51; // [rsp+A8h] [rbp+1Fh]
  int v52; // [rsp+ACh] [rbp+23h]
  unsigned int v54; // [rsp+100h] [rbp+77h]
  int v55; // [rsp+108h] [rbp+7Fh]
  unsigned int v56; // [rsp+108h] [rbp+7Fh]

  v2 = a1;
  if ( (qword_14008C010 & 0x461C8ED7) != 0
    && (qword_14008C018 & 0xFFFFFFFFB9E37128uLL) == 0
    && (qword_14008C010 & 0x4000) != 0 )
  {
    v3 = *(_QWORD *)a2;
    v43 = (_QWORD *)*((_QWORD *)a1 + 6);
    v4 = v43[12];
    v55 = *((_DWORD *)a2 + 2);
    v5 = *(_QWORD *)(v4 + 24);
    v6 = *(unsigned __int16 *)(v4 + 4);
    v7 = *(_QWORD *)(v5 + 696);
    v8 = v7 + 8 * v6;
    if ( (unsigned int)v6 < *(_DWORD *)(v5 + 768) )
    {
      v7 += 8 * v6;
    }
    else
    {
      v8 = *(_QWORD *)(v5 + 696);
    }
    v9 = *(unsigned int *)(v3 + 8);
    v10 = v3 + *((unsigned int *)a2 + 2);
    v11 = v3 + (unsigned int)(v9 + 16);
    v44 = *(_OWORD *)v3;
    if ( v11 < v3 || v11 > v10 )
    {
      v22 = *(unsigned int *)(v3 + 8);
      WdLogSingleEntry1(1LL, v9);
      WdLogGlobalForLineNumber = 11856;
      DxgkLogInternalTriageEvent(
        v23,
        0x40000LL,
        v24,
        (__int64)L"Invalid history buffer private data size. PrivateDataSize=%d",
        v22,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v12 = *(_QWORD *)(v5 + 8);
      v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 3104LL)
                                  + 352LL * *(unsigned __int16 *)(*(_QWORD *)v8 + 6LL)
                                  + 40)
                      + 4LL * *(unsigned __int16 *)(*(_QWORD *)v7 + 8LL));
      v54 = v13;
      if ( v13 )
      {
        v14 = 8LL;
        if ( v13 <= 0x20 )
        {
          v14 = 4LL;
        }
        v15 = 8064;
        if ( v13 <= 0x20 )
        {
          v15 = 16128;
        }
        v56 = v14;
        v16 = *(_QWORD *)v3;
        v42 = v15;
        v17 = DWORD1(v44);
        while ( 1 )
        {
          v18 = v17;
          if ( v15 < (unsigned int)v17 )
          {
            v18 = v15;
          }
          v19 = (unsigned int)(v18 * v14);
          if ( v19 > v10 - v11 )
          {
            break;
          }
          if ( (byte_14008C2C2 & 1) != 0 )
          {
            LODWORD(v41) = v18 * v14;
            LODWORD(v40) = v13;
            LODWORD(v39) = *((_DWORD *)v2 + 24);
            LODWORD(v38) = v16;
            McTemplateK0pqqqqUR4_EtwWriteTransfer(&DxgkControlGuid_Context, v14, v16, v43[7], v38, v39, v40, v41, v11);
            v13 = v54;
            v14 = v56;
            v16 = v44;
            v2 = a1;
          }
          v15 = v42;
          v11 += v19;
          LODWORD(v17) = v17 - v18;
          if ( !(_DWORD)v17 )
          {
            return;
          }
        }
        WdLogSingleEntry3(1LL, v11, v10, v19);
        WdLogGlobalForLineNumber = 11897;
        DxgkLogInternalTriageEvent(
          v20,
          0x40000LL,
          v21,
          (__int64)L"Attempting to read memory outside the bounds of the history buffer. TimestampsStart=%I64X, Timestamps"
                    "End=%I64X, BytesAccessed=%d",
          v11,
          v10,
          v19,
          0LL);
      }
      else
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 1256), &LockHandle);
        v25 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 1248LL);
        if ( v25 )
        {
          v48 = 0;
          v52 = 0;
          while ( 1 )
          {
            v47 = v55;
            v46 = v3;
            v26 = v43[8];
            v27 = *(_QWORD *)(v5 + 8);
            v49 = v25;
            v50 = 64512LL;
            v51 = 0;
            v28 = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int64 *))DxgCoreInterface[50])(v27, v26, &v46);
            if ( v28 < 0 )
            {
              break;
            }
            if ( HIDWORD(v50) )
            {
              if ( v51 == 32 )
              {
                v30 = 4;
              }
              else
              {
                if ( v51 != 64 )
                {
                  WdLogSingleEntry1(1LL, v51);
                  WdLogGlobalForLineNumber = 11986;
                  DxgkLogInternalTriageEvent(
                    v33,
                    0x40000LL,
                    v34,
                    (__int64)L"Driver returned invalid precision in formatting DDI. Precision=%d",
                    v51,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_25;
                }
                v30 = 8;
              }
              v31 = (unsigned int)(HIDWORD(v50) * v30);
              if ( (unsigned int)v31 > 0xFC00 )
              {
                WdLogSingleEntry3(1LL, HIDWORD(v50), v51, 64512LL);
                WdLogGlobalForLineNumber = 11996;
                DxgkLogInternalTriageEvent(
                  HIDWORD(v50),
                  0x40000LL,
                  v32,
                  (__int64)L"Driver reporting more timestamps than will fit in formatting buffer. NumTimestamps=%d, Precis"
                            "ion=%d, BufferSize=%d",
                  HIDWORD(v50),
                  v51,
                  64512LL,
                  0LL);
                goto LABEL_25;
              }
              if ( (byte_14008C2C2 & 1) != 0 )
              {
                LODWORD(v41) = v31;
                LODWORD(v40) = v51;
                LODWORD(v39) = *((_DWORD *)a1 + 24);
                LODWORD(v38) = v44;
                McTemplateK0pqqqqUR4_EtwWriteTransfer(
                  &DxgkControlGuid_Context,
                  v31,
                  v29,
                  v43[7],
                  v38,
                  v39,
                  v40,
                  v41,
                  v25);
              }
            }
            if ( !v52 )
            {
              goto LABEL_25;
            }
          }
          v35 = v28;
          WdLogSingleEntry1(1LL, v28);
          WdLogGlobalForLineNumber = 11958;
          DxgkLogInternalTriageEvent(
            v36,
            0x40000LL,
            v37,
            (__int64)L"Call to formatting DDI failed. Status=%d",
            v35,
            0LL,
            0LL,
            0LL);
        }
LABEL_25:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
  }
}
