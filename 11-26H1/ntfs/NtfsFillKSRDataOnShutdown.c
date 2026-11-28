/*
 * XREFs of NtfsFillKSRDataOnShutdown @ 0x14022D358
 * Callers:
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     McTemplateK0phzr1jhqq_EtwWriteTransfer @ 0x140043370 (McTemplateK0phzr1jhqq_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhzr4dq_EtwWriteTransfer @ 0x14004343C (McTemplateK0phzr1jhzr4dq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsGetStrippedMessageText @ 0x1401BEC24 (NtfsGetStrippedMessageText.c)
 */

int __fastcall NtfsFillKSRDataOnShutdown(__int64 a1, __int64 a2)
{
  LONGLONG v4; // rax
  ULONG v5; // esi
  char v6; // r12
  __int16 v7; // r13
  unsigned __int16 *v8; // r14
  __int64 v9; // rcx
  int ActivityIdIrp; // eax
  const GUID *v11; // rcx
  _OWORD *ActivityIdThread; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  int v14; // eax
  unsigned __int16 *v15; // rsi
  __int64 v16; // r13
  __int64 v17; // rcx
  char v18; // r15
  __int64 j; // rdx
  __int64 v20; // rcx
  __int64 k; // rcx
  __int64 v22; // rax
  unsigned __int16 *v23; // r8
  unsigned int m; // esi
  unsigned __int16 v25; // r11
  __int64 v26; // r10
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // cx
  unsigned int n; // r9d
  __int64 v30; // rax
  __int64 v31; // rdx
  int v33; // [rsp+C0h] [rbp-C0h]
  char v34; // [rsp+D8h] [rbp-A8h]
  char *v35; // [rsp+E0h] [rbp-A0h]
  char *v36; // [rsp+E0h] [rbp-A0h]
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-98h] BYREF
  unsigned __int16 *i; // [rsp+F8h] [rbp-88h]
  unsigned __int16 *v39; // [rsp+100h] [rbp-80h]
  __int64 v40; // [rsp+108h] [rbp-78h]
  __int64 v41; // [rsp+110h] [rbp-70h]
  __int64 v42; // [rsp+118h] [rbp-68h]
  unsigned __int16 *v43; // [rsp+120h] [rbp-60h]
  LARGE_INTEGER v44; // [rsp+128h] [rbp-58h]
  const GUID *v45[3]; // [rsp+130h] [rbp-50h] BYREF

  v40 = a1;
  v42 = a1;
  v41 = a2;
  LODWORD(v4) = 0;
  memset(v45, 0, sizeof(v45));
  v5 = 0;
  v34 = -32;
  v6 = 0;
  v7 = 0;
  v33 = 0;
  v8 = *(unsigned __int16 **)(a2 + 544);
  v43 = v8;
  if ( !v8 )
    return v4;
  v9 = *(_QWORD *)(a1 + 112);
  if ( v9 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(v9, &v45[1]);
    v11 = (const GUID *)&v45[1];
    if ( ActivityIdIrp < 0 )
      v11 = 0LL;
    v45[0] = v11;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v45[1] = *ActivityIdThread;
      v45[0] = (const GUID *)&v45[1];
    }
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v44 = PerformanceCounter;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  v14 = *((_DWORD *)v8 + 1);
  if ( v14 == 2 )
  {
    i = 0LL;
    *((_QWORD *)v8 + 2) = *(_QWORD *)(a2 + 296);
    *((_QWORD *)v8 + 3) = *(_QWORD *)(a2 + 304);
    *((_QWORD *)v8 + 4) = *(_QWORD *)(a2 + 1488);
    *((_QWORD *)v8 + 5) = *(_QWORD *)(a2 + 1496);
    *((_QWORD *)v8 + 6) = *(_QWORD *)(a2 + 4960);
    v15 = v8 + 28;
    for ( i = v8 + 28; ; i = v15 )
    {
      if ( *(_DWORD *)v15 == 2 )
      {
        v16 = *(_QWORD *)(a2 + 536);
      }
      else
      {
        if ( *(_DWORD *)v15 != 1 )
          break;
        v16 = *(_QWORD *)(a2 + 528);
      }
      v17 = *(unsigned __int16 *)(v16 + 150);
      if ( (unsigned __int16)v17 > v15[4] )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"CachedRuns->Used <= CachedRunsKSR->LcnArrayCount");
        v5 = 27305;
        v18 = -125;
        v34 = 46;
        LOBYTE(v7) = v33;
        goto LABEL_48;
      }
      v15[5] = v17;
      v15[7] = *(_WORD *)(v16 + 152);
      v15[8] = *(_WORD *)(v16 + 154);
      v35 = (char *)v15 + *((unsigned int *)v15 + 5);
      memmove(v35, *(const void **)(v16 + 96), 24 * v17);
      for ( j = v15[5]; (unsigned int)j < v15[4]; j = (unsigned int)(j + 1) )
      {
        v20 = 3 * j;
        *(_QWORD *)&v35[8 * v20 + 8] = 0LL;
        *(_WORD *)&v35[8 * v20 + 16] = -1;
      }
      v36 = (char *)v15 + *((unsigned int *)v15 + 6);
      memmove(v36, *(const void **)(v16 + 104), 2LL * v15[5]);
      for ( k = v15[5]; (unsigned int)k < v15[4]; k = (unsigned int)(k + 1) )
        *(_WORD *)&v36[2 * k] = -1;
      memmove((char *)v15 + *((unsigned int *)v15 + 7), *(const void **)(v16 + 112), 2LL * v15[6]);
      memmove((char *)v15 + *((unsigned int *)v15 + 8), *(const void **)(v16 + 120), 4LL * v15[7]);
      memmove((char *)v15 + *((unsigned int *)v15 + 9), *(const void **)(v16 + 128), 4LL * v15[8]);
      v7 = v15[5] + v33;
      v33 += v15[5];
      v22 = *((unsigned int *)v15 + 1);
      if ( !(_DWORD)v22 )
        break;
      v15 = (unsigned __int16 *)((char *)v15 + v22);
    }
    *(_DWORD *)v8 = 2;
  }
  else
  {
    if ( v14 != 1 )
      goto LABEL_47;
    v39 = 0LL;
    *((_QWORD *)v8 + 1) = *(_QWORD *)(a2 + 296);
    *((_QWORD *)v8 + 2) = *(_QWORD *)(a2 + 304);
    *((_QWORD *)v8 + 3) = *(_QWORD *)(a2 + 1488);
    *((_QWORD *)v8 + 4) = *(_QWORD *)(a2 + 1496);
    *((_QWORD *)v8 + 5) = *(_QWORD *)(a2 + 4960);
    v23 = v8 + 24;
    v39 = v8 + 24;
    for ( m = 0; m < 2; ++m )
    {
      v25 = 0;
      v26 = 0LL;
      if ( *(_DWORD *)v23 == 1 )
      {
        v26 = *(_QWORD *)(a2 + 528);
      }
      else if ( *(_DWORD *)v23 == 2 )
      {
        v26 = *(_QWORD *)(a2 + 536);
      }
      if ( v26 )
      {
        v27 = *(_WORD *)(v26 + 150);
        if ( v27 )
        {
          v28 = v23[2];
          if ( v28 > v27 )
          {
            v23[2] = v27;
            v28 = v27;
          }
          if ( v28 )
          {
            for ( n = 0; n < v28; ++n )
            {
              v30 = *(_QWORD *)(v26 + 96);
              if ( *(_QWORD *)(v30 + 24LL * n + 8) )
              {
                v31 = 2LL * v25;
                *(_QWORD *)&v23[4 * v31 + 8] = *(_QWORD *)(v30 + 24LL * n);
                *(_QWORD *)&v23[4 * v31 + 12] = *(_QWORD *)(*(_QWORD *)(v26 + 96) + 24LL * n + 8);
                ++v25;
                v28 = v23[2];
              }
            }
            v23[2] = v25;
            if ( v25 )
              v23[3] |= 1u;
          }
        }
      }
      v7 += v23[2];
      v23 = (unsigned __int16 *)((char *)v23 + *((unsigned int *)v23 + 2));
      v39 = v23;
    }
    *(_DWORD *)v8 = 1;
  }
  v5 = 0;
  v6 = 1;
LABEL_47:
  v18 = 0;
LABEL_48:
  NtfsReleaseFcbEx(v40, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  LODWORD(v4) = IoUnregisterPlugPlayNotificationEx(NotificationEntry);
  if ( v6 )
  {
    v4 = 1000
       * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
       / NtfsPerformanceFrequency.QuadPart;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
      LODWORD(v4) = McTemplateK0phzr1jhqq_EtwWriteTransfer(
                      a2 + 7792,
                      &NTFS_KSR_FILL_SUCCEEDED,
                      v45[0],
                      *v8,
                      *(_WORD *)(a2 + 7856) >> 1,
                      *(_QWORD *)(a2 + 7864),
                      a2 + 7792,
                      *v8,
                      v7,
                      v4);
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
  {
    if ( v5 )
    {
      DestinationString = 0LL;
      LODWORD(v4) = NtfsGetStrippedMessageText(v5, &DestinationString);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
        LODWORD(v4) = McTemplateK0phzr1jhzr4dq_EtwWriteTransfer(
                        a2 + 7792,
                        &NTFS_KSR_FILL_FAILED,
                        v45[0],
                        *(_WORD *)(a2 + 7856) >> 1,
                        *(_WORD *)(a2 + 7856) >> 1,
                        *(_QWORD *)(a2 + 7864),
                        a2 + 7792,
                        DestinationString.Length >> 1,
                        (__int64)DestinationString.Buffer,
                        v18,
                        v34);
    }
  }
  return v4;
}
