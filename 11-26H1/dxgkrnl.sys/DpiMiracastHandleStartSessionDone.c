/*
 * XREFs of DpiMiracastHandleStartSessionDone
 * Callers:
 *     DxgkHandleMiracastEscape
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiMiracastBroadcastDeviceStateChange
 *     DpiMiracastEtwLogStartMiracastSessionStage
 *     DpiMiracastTearDownAssociation
 *     McTemplateK0qqqz_EtwWriteTransfer
 *     McTemplateK0qqz_EtwWriteTransfer
 *     memset
 *     TraceLoggingWriteMiracastSessionStart
 */

__int64 __fastcall DpiMiracastHandleStartSessionDone(char *P, unsigned int *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  bool v7; // zf
  _KEVENT *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // ecx
  __int64 v18; // rdx
  _OWORD *v19; // rax
  _OWORD *v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  int v31; // eax
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  unsigned int v34; // eax
  __int128 v35; // xmm0
  int v36; // eax
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  _OWORD v40[56]; // [rsp+40h] [rbp-C0h] BYREF

  DpiMiracastEtwLogStartMiracastSessionStage((__int64)P, 1, a3);
  *((_DWORD *)P + 175) = a2[4];
  *((_DWORD *)P + 176) = a2[1];
  *(_OWORD *)(P + 708) = *(_OWORD *)(a2 + 193);
  *(_OWORD *)(P + 724) = *(_OWORD *)(a2 + 197);
  *(_OWORD *)(P + 740) = *(_OWORD *)(a2 + 201);
  *(_OWORD *)(P + 756) = *(_OWORD *)(a2 + 205);
  *((_WORD *)P + 386) = 0;
  *((_DWORD *)P + 194) = a2[210];
  *((_DWORD *)P + 195) = a2[2];
  if ( (a2[1] & 0x80000000) != 0 )
  {
    WdLogSingleEntry1(2LL, (int)a2[1]);
    *((_DWORD *)P + 196) = a2[4];
    WdLogGlobalForLineNumber = 2217;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000000LL) != 0 )
    {
      McTemplateK0qqqz_EtwWriteTransfer(
        v13,
        &EventMiracastStartMiracastSessionFail,
        v14,
        a2[4],
        a2[2],
        *((_DWORD *)P + 50),
        *((const wchar_t **)P + 44));
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000000LL) != 0 )
      {
        McTemplateK0qqz_EtwWriteTransfer(
          v15,
          &EventMiracastPerfTrackStartMiracastSessionFailed,
          v16,
          *((_DWORD *)P + 110),
          *((_DWORD *)P + 50),
          *((const wchar_t **)P + 44));
      }
    }
    DpiMiracastTearDownAssociation(P, *a2, a2[3], *((_BYTE *)a2 + 20) != 0 ? 1 : 128, 0);
  }
  else
  {
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(P + 32));
    v7 = *((_DWORD *)P + 102) == 1;
    *((_QWORD *)P + 11) = KeGetCurrentThread();
    if ( v7 )
    {
      *((_DWORD *)P + 103) = 1;
      *((_DWORD *)P + 102) = 2;
      *((_DWORD *)P + 104) = a2[3];
      DpiMiracastBroadcastDeviceStateChange((__int64)P, v5, v6);
      KeSetEvent(*((PRKEVENT *)P + 58), 0, 0);
      v8 = (_KEVENT *)*((_QWORD *)P + 59);
      if ( v8 )
      {
        KeSetEvent(v8, 0, 0);
        ObfDereferenceObject(*((PVOID *)P + 59));
        *((_QWORD *)P + 59) = 0LL;
      }
      v9 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v10 = *((_QWORD *)P + 80);
      *((_DWORD *)P + 162) = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)P + 79)) / 10000LL;
      if ( v10 )
      {
        v11 = a2[8];
        v9 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - v10;
        if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - v10 > 1200000000 )
        {
          v12 = v11 & 0xFFFFFFFB;
        }
        else
        {
          v12 = v11 | 4;
        }
        a2[8] = v12;
      }
      v7 = P[590] == 0;
      *(_OWORD *)(P + 600) = *((_OWORD *)a2 + 2);
      *(_OWORD *)(P + 616) = *((_OWORD *)a2 + 3);
      if ( v7 && (a2[8] & 1) == 0 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000000000LL) != 0 )
        {
          McTemplateK0qqz_EtwWriteTransfer(
            v10,
            &EventMiracastPerfTrackStartMiracastSessionDoneNoMonitor,
            v9,
            *((_DWORD *)P + 110),
            *((_DWORD *)P + 50),
            *((const wchar_t **)P + 44));
        }
        P[590] = 1;
      }
    }
    *((_QWORD *)P + 11) = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(P + 32));
  }
  TraceLoggingWriteMiracastSessionStart((__int64)P);
  memset(v40, 0, sizeof(v40));
  v17 = a2[8];
  v40[3] = *(_OWORD *)(a2 + 10);
  v18 = 5LL;
  *(_QWORD *)&v40[4] = *((_QWORD *)a2 + 7);
  v40[0] = 0x38000000018uLL;
  LODWORD(v40[5]) = a2[4];
  DWORD1(v40[5]) = a2[1];
  *((_QWORD *)&v40[5] + 1) = *((_QWORD *)a2 + 1);
  v19 = a2 + 16;
  DWORD2(v40[4]) = DWORD2(v40[4]) & 0xFFFFFFC7 | (8 * (v17 & 7));
  v20 = &v40[6];
  memset(&v40[1], 0, 28);
  do
  {
    v21 = v19[1];
    *v20 = *v19;
    v22 = v19[2];
    v20[1] = v21;
    v23 = v19[3];
    v20[2] = v22;
    v24 = v19[4];
    v20[3] = v23;
    v25 = v19[5];
    v20[4] = v24;
    v26 = v19[6];
    v20[5] = v25;
    v27 = v19[7];
    v19 += 8;
    v20[6] = v26;
    v20[7] = v27;
    v20 += 8;
    --v18;
  }
  while ( v18 );
  v28 = v19[1];
  *v20 = *v19;
  v29 = v19[2];
  v20[1] = v28;
  v30 = v19[3];
  v31 = *((_DWORD *)v19 + 16);
  v20[2] = v29;
  v32 = *(_OWORD *)(a2 + 193);
  v20[3] = v30;
  *((_DWORD *)v20 + 16) = v31;
  v33 = *(_OWORD *)(a2 + 197);
  v34 = a2[210];
  *(_OWORD *)((char *)&v40[50] + 8) = v32;
  DWORD1(v40[50]) = v34;
  v35 = *(_OWORD *)(a2 + 201);
  v36 = *((_DWORD *)P + 197);
  *(_OWORD *)((char *)&v40[51] + 8) = v33;
  HIDWORD(v40[54]) = v36;
  v37 = *(_OWORD *)(a2 + 205);
  WORD4(v40[54]) = 0;
  *(_OWORD *)((char *)&v40[52] + 8) = v35;
  v38 = *((_OWORD *)P + 7);
  *(_OWORD *)((char *)&v40[53] + 8) = v37;
  v40[55] = v38;
  return DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v40, 0x200000000LL);
}
