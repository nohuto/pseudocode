/*
 * XREFs of NtfsRestoreCachedRunsOnKsr @ 0x14013A2DC
 * Callers:
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateK0phzr1jhqq_EtwWriteTransfer @ 0x140043370 (McTemplateK0phzr1jhqq_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhzr4dq_EtwWriteTransfer @ 0x14004343C (McTemplateK0phzr1jhzr4dq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsInsertCachedRun @ 0x14013DF50 (NtfsInsertCachedRun.c)
 *     NtfsGetStrippedMessageText @ 0x1401BEC24 (NtfsGetStrippedMessageText.c)
 */

char __fastcall NtfsRestoreCachedRunsOnKsr(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v4; // r14
  ULONG v5; // edi
  char v6; // r12
  __int64 v7; // r15
  __int64 v8; // rcx
  int ActivityIdIrp; // eax
  const GUID *v10; // rcx
  _OWORD *ActivityIdThread; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  int v13; // esi
  int v14; // eax
  unsigned int v15; // r8d
  _BYTE *PoolWithTag; // rsi
  int v17; // eax
  unsigned int v18; // r9d
  unsigned int i; // edx
  __int64 v20; // rsi
  struct _MDL *v21; // rax
  __int64 v22; // rsi
  struct _MDL *v23; // r8
  unsigned int v24; // edx
  _QWORD *v25; // r11
  __int64 v26; // r9
  unsigned int j; // ecx
  __int64 v28; // r14
  _QWORD *MappedSystemVa; // rsi
  char *v30; // r14
  char *v31; // rcx
  PVOID *v32; // rax
  PVOID v33; // rax
  PVOID v34; // rax
  PVOID v35; // rax
  PVOID v36; // rax
  PVOID v37; // rax
  __int64 v38; // rax
  PVOID *v39; // rax
  PVOID v40; // rcx
  PVOID v41; // rcx
  PVOID *v42; // r9
  PVOID v43; // rcx
  PVOID *v44; // r9
  PVOID v45; // rcx
  PVOID *v46; // r9
  PVOID v47; // rcx
  PVOID *v48; // r9
  PVOID *v49; // rdx
  PVOID v50; // rcx
  PVOID *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  int v55; // eax
  __int64 v56; // rax
  __int64 v57; // rax
  char *v58; // rsi
  unsigned int m; // ecx
  unsigned int v60; // r14d
  unsigned int v61; // eax
  __int64 v62; // rsi
  PVOID v63; // rcx
  PVOID v64; // rcx
  char *v65; // rsi
  __int64 v66; // r14
  LARGE_INTEGER v67; // rax
  LARGE_INTEGER v68; // r9
  char v70; // [rsp+60h] [rbp-1A8h]
  PVOID *v71; // [rsp+68h] [rbp-1A0h] BYREF
  PVOID P; // [rsp+70h] [rbp-198h]
  unsigned int v73; // [rsp+78h] [rbp-190h]
  __int16 v74; // [rsp+7Ch] [rbp-18Ch]
  int v75; // [rsp+80h] [rbp-188h]
  int v76; // [rsp+84h] [rbp-184h]
  unsigned int v77; // [rsp+88h] [rbp-180h] BYREF
  int v78; // [rsp+8Ch] [rbp-17Ch]
  __int64 v79; // [rsp+90h] [rbp-178h]
  PVOID *v80; // [rsp+98h] [rbp-170h]
  int v81; // [rsp+A0h] [rbp-168h]
  int v82; // [rsp+A4h] [rbp-164h]
  char *k; // [rsp+A8h] [rbp-160h]
  __int64 v84; // [rsp+B0h] [rbp-158h] BYREF
  PMDL MemoryDescriptorList; // [rsp+B8h] [rbp-150h]
  unsigned int v86; // [rsp+C0h] [rbp-148h]
  unsigned int v87; // [rsp+C4h] [rbp-144h]
  unsigned int n; // [rsp+C8h] [rbp-140h]
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-138h] BYREF
  _QWORD *v90; // [rsp+E0h] [rbp-128h]
  char *v91; // [rsp+E8h] [rbp-120h]
  __int64 v92; // [rsp+F0h] [rbp-118h]
  struct _MDL *v93; // [rsp+F8h] [rbp-110h]
  char *v94; // [rsp+100h] [rbp-108h]
  LARGE_INTEGER v95; // [rsp+108h] [rbp-100h]
  PVOID v96[2]; // [rsp+110h] [rbp-F8h] BYREF
  __int128 v97; // [rsp+120h] [rbp-E8h]
  __int64 v98; // [rsp+130h] [rbp-D8h]
  PVOID v99[2]; // [rsp+138h] [rbp-D0h] BYREF
  __int128 v100; // [rsp+148h] [rbp-C0h]
  __int64 v101; // [rsp+158h] [rbp-B0h]
  __int64 v102; // [rsp+160h] [rbp-A8h]
  const GUID *v103[3]; // [rsp+168h] [rbp-A0h] BYREF
  _BYTE v104[32]; // [rsp+180h] [rbp-88h] BYREF

  v90 = a3;
  v80 = (PVOID *)a1;
  v92 = a2;
  v84 = 0LL;
  P = 0LL;
  v77 = 0;
  v4 = 0LL;
  MemoryDescriptorList = 0LL;
  *(_OWORD *)v96 = 0LL;
  v97 = 0LL;
  v98 = 0LL;
  *(_OWORD *)v99 = 0LL;
  v100 = 0LL;
  v101 = 0LL;
  memset(v103, 0, sizeof(v103));
  v5 = 0;
  v6 = 0;
  v76 = 0;
  LOBYTE(v7) = -72;
  v79 = 266168LL;
  v70 = 0;
  v81 = 0;
  v74 = 0;
  v75 = 0;
  *a3 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x400000) == 0
    || (dword_140099DE8 & 1) == 0
    || (dword_140099DE8 & 6) != 0 )
  {
    return 0;
  }
  v8 = *(_QWORD *)(a1 + 112);
  if ( v8 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(v8, &v103[1]);
    v10 = (const GUID *)&v103[1];
    if ( ActivityIdIrp < 0 )
      v10 = 0LL;
    v103[0] = v10;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v103[1] = *ActivityIdThread;
      v103[0] = (const GUID *)&v103[1];
    }
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v95 = PerformanceCounter;
  v13 = 2;
  v14 = -1073741823;
  while ( 1 )
  {
    v82 = v13;
    if ( !v13 )
      break;
    v4 = (char *)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)--v13;
    v94 = v4;
    v84 = 0LL;
    v14 = KsrEnumeratePersistedMemory(v4, NtfsGetBlockIdForKSR, &v84);
    v78 = v14;
    if ( v14 >= 0 )
    {
      if ( v84 )
        break;
    }
  }
  if ( v14 < 0 || !v84 )
  {
    v5 = 27298;
    v7 = 0x24D00040FEFLL;
    goto LABEL_111;
  }
  if ( *(_QWORD *)(a2 + 8144) )
  {
    v5 = 27299;
    v7 = 0x24E00040FF6LL;
LABEL_112:
    v79 = v7;
LABEL_113:
    PoolWithTag = P;
    goto LABEL_114;
  }
  v14 = KsrClaimPersistedMemory(v4, v84, v104, 8LL, 0, &v77);
  v78 = v14;
  if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073741789 )
  {
    v5 = 27300;
    v7 = 0x24F00041000LL;
LABEL_111:
    v76 = v14;
    v6 = v14;
    goto LABEL_112;
  }
  v15 = v77;
  if ( v77 <= 8 )
  {
    PoolWithTag = v104;
    P = v104;
  }
  else
  {
    LODWORD(v71) = 0;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v77, 0x524B744Eu);
    P = PoolWithTag;
    if ( !PoolWithTag )
    {
      v6 = -102;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x4100Eu);
      v78 = -1073741670;
      v5 = 27301;
      v76 = -1073741670;
      v7 = 0x25000041011LL;
      goto LABEL_27;
    }
    v17 = KsrClaimPersistedMemory(v4, v84, PoolWithTag, v77, 0, &v71);
    v78 = v17;
    if ( v17 < 0 )
    {
      v5 = 27300;
      v6 = v17;
      v76 = v17;
      v7 = 0x2510004101CLL;
LABEL_27:
      v79 = v7;
LABEL_114:
      v28 = 5LL;
      goto LABEL_115;
    }
    v15 = (unsigned int)v71;
    v77 = (unsigned int)v71;
  }
  v18 = 0;
  v86 = 0;
  for ( i = 0; ; ++i )
  {
    v73 = i;
    if ( i >= v15 )
      break;
    v18 += *(_QWORD *)&PoolWithTag[8 * i] >> 40;
    v86 = v18;
  }
  v20 = v18;
  v21 = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v18 + 48, 0x4D4B744Eu);
  MemoryDescriptorList = v21;
  if ( !v21 )
  {
    v6 = -102;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x41032u);
    v78 = -1073741670;
    v5 = 27301;
    v76 = -1073741670;
    v7 = 0x25200041035LL;
    goto LABEL_112;
  }
  *(_OWORD *)&v21->Next = 0LL;
  *(_OWORD *)&v21->Process = 0LL;
  *(_OWORD *)&v21->StartVa = 0LL;
  v22 = v20 << 12;
  v102 = v22;
  v21->Size = 8 * (((unsigned __int64)(v22 + 4095) >> 12) + 6);
  v21->ByteCount = v22;
  v21->MdlFlags = 8194;
  v23 = v21 + 1;
  v93 = v21 + 1;
  v24 = 0;
  v73 = 0;
  v25 = P;
  while ( v24 < v77 )
  {
    v26 = v25[v24] & 0xFFFFFFFFFFLL;
    for ( j = 0; ; ++j )
    {
      v87 = j;
      if ( j >= (unsigned int)(v25[v24] >> 40) )
        break;
      v23->Next = (struct _MDL *)(v26 + j);
      v23 = (struct _MDL *)((char *)v23 + 8);
      v93 = v23;
    }
    v73 = ++v24;
  }
  v28 = 5LL;
  if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
  else
    MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( MappedSystemVa )
  {
    if ( *(_DWORD *)MappedSystemVa == 2 )
    {
      k = 0LL;
      if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[2] )
      {
        v30 = (char *)(MappedSystemVa + 7);
        v31 = (char *)(MappedSystemVa + 7);
        for ( k = (char *)(MappedSystemVa + 7); ; k += v38 )
        {
          if ( *(_DWORD *)v31 == 1 )
          {
            v32 = v96;
          }
          else
          {
            if ( *(_DWORD *)v31 != 2 )
              goto LABEL_113;
            v32 = v99;
          }
          v71 = v32;
          v33 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 24LL * *((unsigned __int16 *)v31 + 4), 0x414C744Eu);
          *v71 = v33;
          if ( !v33 )
            break;
          v34 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int16 *)k + 4), 0x614C744Eu);
          v71[1] = v34;
          if ( !v34 )
            break;
          v35 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int16 *)k + 6), 0x4142744Eu);
          v71[2] = v35;
          if ( !v35 )
            break;
          v36 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x444C744Eu);
          v71[3] = v36;
          if ( !v36 )
            break;
          v37 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x100uLL, 0x644C744Eu);
          v71[4] = v37;
          if ( !v37 )
            break;
          v38 = *((unsigned int *)k + 1);
          if ( !(_DWORD)v38 )
          {
            for ( k = (char *)(MappedSystemVa + 7); ; k = v30 )
            {
              if ( *(_DWORD *)v30 == 1 )
              {
                v39 = *(PVOID **)(a2 + 528);
                v80 = v96;
                v40 = v96[0];
              }
              else
              {
                if ( *(_DWORD *)v30 != 2 )
                  goto LABEL_113;
                v39 = *(PVOID **)(a2 + 536);
                v80 = v99;
                v40 = v99[0];
              }
              v71 = v39;
              memmove(v40, &v30[*((unsigned int *)v30 + 5)], 24LL * *((unsigned __int16 *)v30 + 4));
              v41 = v71[12];
              if ( v41 )
                ExFreePoolWithTag(v41, 0);
              v42 = v80;
              v71[12] = *v80;
              *v42 = 0LL;
              memmove(v42[1], &v30[*((unsigned int *)v30 + 6)], 2LL * *((unsigned __int16 *)v30 + 4));
              v43 = v71[13];
              if ( v43 )
                ExFreePoolWithTag(v43, 0);
              v44 = v80;
              v71[13] = v80[1];
              v44[1] = 0LL;
              memmove(v44[2], &v30[*((unsigned int *)v30 + 7)], 2LL * *((unsigned __int16 *)v30 + 6));
              v45 = v71[14];
              if ( v45 )
                ExFreePoolWithTag(v45, 0);
              v46 = v80;
              v71[14] = v80[2];
              v46[2] = 0LL;
              memmove(v46[3], &v30[*((unsigned int *)v30 + 8)], 4LL * *((unsigned __int16 *)v30 + 7));
              v47 = v71[15];
              if ( v47 )
                ExFreePoolWithTag(v47, 0);
              v48 = v80;
              v71[15] = v80[3];
              v48[3] = 0LL;
              memmove(v48[4], &v30[*((unsigned int *)v30 + 9)], 4LL * *((unsigned __int16 *)v30 + 8));
              v49 = v71;
              v50 = v71[16];
              if ( v50 )
              {
                ExFreePoolWithTag(v50, 0);
                v49 = v71;
              }
              v51 = v80;
              v49[16] = v80[4];
              v51[4] = 0LL;
              *((_WORD *)v49 + 74) = *((_WORD *)v30 + 4);
              LODWORD(v51) = *((unsigned __int16 *)v30 + 5);
              *((_WORD *)v49 + 75) = (_WORD)v51;
              *((_WORD *)v49 + 76) = *((_WORD *)v30 + 7);
              *((_WORD *)v49 + 77) = *((_WORD *)v30 + 8);
              *((_WORD *)v49 + 78) = *((_WORD *)v30 + 6);
              v75 += (int)v51;
              v52 = *((unsigned int *)v30 + 1);
              if ( !(_DWORD)v52 )
                break;
              v30 += v52;
            }
            *v90 = MappedSystemVa[3];
            v53 = MappedSystemVa[6];
            if ( v53 )
              *(_QWORD *)(a2 + 4960) = v53;
            v54 = MappedSystemVa[4];
            if ( v54 && MappedSystemVa[5] )
            {
              *(_QWORD *)(a2 + 1488) = v54;
              *(_QWORD *)(a2 + 1496) = MappedSystemVa[5];
            }
            v70 = 1;
            v55 = 2;
            goto LABEL_88;
          }
          v31 = &k[v38];
        }
        goto LABEL_113;
      }
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Vcb's TotalClusters did not match with KSRData's TotalClusters\"");
      v7 = 0x25400041066LL;
    }
    else
    {
      if ( *(_DWORD *)MappedSystemVa != 1 )
      {
        v5 = 27303;
        v7 = 0x256000411A5LL;
        goto LABEL_50;
      }
      v91 = 0LL;
      if ( *(_QWORD *)(a2 + 296) == MappedSystemVa[1] )
      {
        *v90 = MappedSystemVa[2];
        v56 = MappedSystemVa[5];
        if ( v56 )
          *(_QWORD *)(a2 + 4960) = v56;
        v57 = MappedSystemVa[3];
        if ( v57 && MappedSystemVa[4] )
        {
          *(_QWORD *)(a2 + 1488) = v57;
          *(_QWORD *)(a2 + 1496) = MappedSystemVa[4];
        }
        v58 = (char *)(MappedSystemVa + 6);
        v91 = v58;
        for ( m = 0; ; ++m )
        {
          v73 = m;
          if ( m >= 2 )
            break;
          if ( (v58[6] & 1) != 0 )
          {
            v60 = 0;
            for ( n = 0; ; n = v60 )
            {
              v61 = *((unsigned __int16 *)v58 + 2);
              if ( v60 >= v61 )
                break;
              NtfsInsertCachedRun((_DWORD)v80, a2, *(_QWORD *)&v58[16 * v60 + 16], *(_QWORD *)&v58[16 * v60 + 24], 0);
              ++v60;
            }
            v75 += v61;
            m = v73;
          }
          if ( !*(_DWORD *)v58 )
            break;
          v58 += *((unsigned int *)v58 + 2);
          v91 = v58;
        }
        v70 = 1;
        v55 = 1;
LABEL_88:
        v81 = v55;
        v74 = v55;
        goto LABEL_113;
      }
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Vcb's TotalClusters did not match with KSRData's TotalClusters\"");
      v7 = 0x25500041158LL;
    }
    v5 = 27304;
    v79 = v7;
    PoolWithTag = P;
    goto LABEL_115;
  }
  v5 = 27302;
  v7 = 0x25300041058LL;
LABEL_50:
  v79 = v7;
  PoolWithTag = P;
LABEL_115:
  if ( MemoryDescriptorList )
    ExFreePoolWithTag(MemoryDescriptorList, 0);
  if ( PoolWithTag && PoolWithTag != v104 )
    ExFreePoolWithTag(PoolWithTag, 0);
  v62 = 0LL;
  do
  {
    v63 = v96[v62];
    if ( v63 )
      ExFreePoolWithTag(v63, 0);
    v64 = v99[v62];
    if ( v64 )
      ExFreePoolWithTag(v64, 0);
    ++v62;
    --v28;
  }
  while ( v28 );
  v65 = (char *)&unk_14006B6F8;
  v66 = 2LL;
  do
  {
    KsrEnumeratePersistedMemory(v65, NtfsFreeBlockIdForKSR, 0LL);
    v65 -= 16;
    --v66;
  }
  while ( v66 );
  if ( v70 )
  {
    dword_140099DE8 |= 2u;
    v67 = KeQueryPerformanceCounter(0LL);
    word_140099DF4 = v81;
    dword_140099DF8 = v75;
    qword_140099E00 = 1000 * (v67.QuadPart - PerformanceCounter.QuadPart) / NtfsPerformanceFrequency.QuadPart;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
      McTemplateK0phzr1jhqq_EtwWriteTransfer(
        a2 + 7792,
        &NTFS_KSR_RESTORE_SUCCEEDED,
        v103[0],
        v68.QuadPart,
        *(_WORD *)(a2 + 7856) >> 1,
        *(_QWORD *)(a2 + 7864),
        a2 + 7792,
        word_140099DF4,
        dword_140099DF8,
        qword_140099E00);
  }
  else
  {
    dword_140099DE8 |= 4u;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
    {
      if ( v5 )
      {
        DestinationString = 0LL;
        NtfsGetStrippedMessageText(v5, &DestinationString);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
          McTemplateK0phzr1jhzr4dq_EtwWriteTransfer(
            *(_QWORD *)(a2 + 7864),
            &NTFS_KSR_RESTORE_FAILED,
            v103[0],
            DestinationString.Length >> 1,
            *(_WORD *)(a2 + 7856) >> 1,
            *(_QWORD *)(a2 + 7864),
            a2 + 7792,
            DestinationString.Length >> 1,
            (__int64)DestinationString.Buffer,
            v6,
            v7);
      }
    }
  }
  return v70;
}
