/*
 * XREFs of NtfsPrepareBitmapCacheForKSR @ 0x1400DDE0C
 * Callers:
 *     NtfsPnpCallbackRoutineForKSR @ 0x1400DDD70 (NtfsPnpCallbackRoutineForKSR.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateK0phzr1jhqq_EtwWriteTransfer @ 0x140043370 (McTemplateK0phzr1jhqq_EtwWriteTransfer.c)
 *     McTemplateK0phzr1jhzr4dq_EtwWriteTransfer @ 0x14004343C (McTemplateK0phzr1jhzr4dq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsGetStrippedMessageText @ 0x1401BEC24 (NtfsGetStrippedMessageText.c)
 */

void __fastcall NtfsPrepareBitmapCacheForKSR(__int64 a1)
{
  _BYTE *v2; // r15
  _DWORD *v3; // r12
  ULONG v4; // esi
  char v5; // di
  __int64 v6; // r14
  __int128 *ActivityIdThread; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  signed int v9; // r15d
  bool v10; // sf
  int v11; // r9d
  unsigned int v12; // r8d
  __int64 v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // r15
  _DWORD *PoolWithTag; // rax
  ULONG v17; // r11d
  _DWORD *v18; // r8
  unsigned int v19; // r9d
  _WORD *v20; // r10
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // eax
  __int64 v24; // rax
  int v25; // ecx
  int v26; // eax
  int v27; // r15d
  __int64 v28; // rcx
  int v29; // edx
  unsigned int v30; // eax
  _DWORD *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int16 v34; // cx
  char v35; // dl
  __int64 v36; // rcx
  __int64 v37; // rax
  __int16 v38; // ax
  struct _MDL *v39; // rax
  struct _MDL *v40; // r15
  __int64 v41; // r8
  _BYTE *v42; // rax
  signed int v43; // eax
  _BYTE *v44; // rdx
  signed int v45; // eax
  char v46; // r15
  LONGLONG v47; // rax
  __int64 v48; // r9
  char v49; // [rsp+C8h] [rbp-128h]
  __int16 v50; // [rsp+D4h] [rbp-11Ch]
  unsigned int v51; // [rsp+D8h] [rbp-118h] BYREF
  _BYTE *v52; // [rsp+E0h] [rbp-110h]
  int v53; // [rsp+E8h] [rbp-108h]
  __int64 v54; // [rsp+F0h] [rbp-100h]
  int i; // [rsp+F8h] [rbp-F8h]
  unsigned int v56; // [rsp+FCh] [rbp-F4h] BYREF
  ULONG Length[2]; // [rsp+100h] [rbp-F0h]
  int v58; // [rsp+108h] [rbp-E8h]
  int v59; // [rsp+10Ch] [rbp-E4h]
  ULONG v60; // [rsp+110h] [rbp-E0h]
  int v61; // [rsp+114h] [rbp-DCh]
  PMDL Mdl; // [rsp+118h] [rbp-D8h]
  _DWORD *v63; // [rsp+120h] [rbp-D0h]
  _QWORD v64[2]; // [rsp+128h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+138h] [rbp-B8h] BYREF
  _DWORD *v66; // [rsp+148h] [rbp-A8h]
  char *v67; // [rsp+150h] [rbp-A0h]
  LARGE_INTEGER v68; // [rsp+158h] [rbp-98h]
  const GUID *v69; // [rsp+160h] [rbp-90h]
  __int128 v70; // [rsp+168h] [rbp-88h] BYREF
  _BYTE v71[16]; // [rsp+178h] [rbp-78h] BYREF

  v64[1] = a1;
  v53 = dword_140099DEC;
  v61 = dword_140099DEC;
  Length[0] = 0;
  v51 = 0;
  v64[0] = 0LL;
  v2 = 0LL;
  v52 = 0LL;
  v56 = 0;
  v3 = 0LL;
  v63 = 0LL;
  Mdl = 0LL;
  v70 = 0LL;
  v4 = 0;
  v5 = 0;
  LOBYTE(v6) = 88;
  v54 = 4456536LL;
  v49 = 0;
  v50 = 0;
  ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
  if ( ActivityIdThread )
  {
    v70 = *ActivityIdThread;
    v69 = (const GUID *)&v70;
  }
  else
  {
    v69 = 0LL;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v68 = PerformanceCounter;
  if ( (unsigned int)(v53 - 1) > 1 )
  {
    v4 = 27306;
    LOBYTE(v6) = 113;
    v54 = 0x25800440071LL;
    goto LABEL_109;
  }
  v67 = (char *)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)(v53 - 1);
  v9 = KsrEnumeratePersistedMemory(v67, NtfsGetBlockIdForKSR, v64);
  if ( NtfsStatusDebugFlags && v9 != 294 )
  {
    v10 = v9 < 0;
    if ( !v9 )
      goto LABEL_18;
    if ( (unsigned int)(v9 - 298) > 1
      && (unsigned int)v9 < 0xFFFFFFED
      && v9 != -1073741608
      && v9 != -1073741802
      && v9 != -1073741807
      && (unsigned int)(v9 + 2147483643) > 1
      && v9 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v9, 0x440084u);
    }
  }
  v10 = v9 < 0;
LABEL_18:
  if ( v10 )
  {
    v4 = 27307;
    v6 = 0x2590044008ALL;
LABEL_20:
    v5 = v9;
    goto LABEL_21;
  }
  if ( v64[0] )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Ntfs-KSR: Somebody claimed KSR-Persisted Memory for Ntfs before we c"
                                                    "ould, this is unexpected");
    v4 = 27308;
    LOBYTE(v6) = -109;
    v54 = 0x25A00440093LL;
    goto LABEL_108;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 72) + 8LL), 1u);
  if ( v53 == 2 )
  {
    v66 = 0LL;
    v11 = 56;
    v60 = 56;
    v12 = 1;
    for ( i = 1; ; i = v12 )
    {
      if ( v12 > 2 )
      {
        v15 = Length[0];
        *(_QWORD *)Length = (Length[0] + v51 + 4151) & 0xFFFFF000;
        v60 = Length[0];
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, Length[0], 0x3066744Eu);
        v3 = PoolWithTag;
        v63 = PoolWithTag;
        if ( !PoolWithTag )
        {
          v5 = -102;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x4400D1u);
          v4 = 27309;
          v6 = 0x25B004400D4LL;
          goto LABEL_21;
        }
        *PoolWithTag = 0;
        PoolWithTag[1] = 2;
        v17 = Length[0];
        PoolWithTag[2] = Length[0];
        v18 = PoolWithTag + 14;
        v66 = PoolWithTag + 14;
        v19 = 1;
        while ( 2 )
        {
          i = v19;
          if ( v19 > 2 )
            goto LABEL_68;
          if ( v19 == 1 )
          {
            v20 = *(_WORD **)(a1 + 536);
            if ( v20 )
            {
              *v18 = 2;
              v18[1] = v15;
              goto LABEL_47;
            }
          }
          else
          {
            v20 = *(_WORD **)(a1 + 528);
            v18 = (_DWORD *)((char *)v18 + v15);
            v66 = v18;
            *(_QWORD *)v18 = 1LL;
LABEL_47:
            *((_WORD *)v18 + 4) = v20[74];
            *((_WORD *)v18 + 6) = v20[78];
            v18[5] = 40;
            v21 = ((24 * (unsigned __int16)v20[74] + 7) & 0xFFFFFFF8) + 40;
            v18[6] = v21;
            v22 = v21 + ((2 * (unsigned __int16)v20[74] + 7) & 0xFFFFFFF8);
            v18[7] = v22;
            v23 = v22 + ((2 * (unsigned __int16)v20[78] + 7) & 0xFFFFFFF8);
            v18[8] = v23;
            v18[9] = v23 + 256;
            LOWORD(v23) = v20[74];
            v20[72] = v23;
            v20[82] = v23;
            v50 += *((_WORD *)v18 + 4);
          }
          ++v19;
          continue;
        }
      }
      if ( v12 == 1 )
      {
        v13 = *(_QWORD *)(a1 + 536);
        if ( !v13 )
          goto LABEL_35;
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 528);
      }
      v14 = ((24 * *(unsigned __int16 *)(v13 + 148) + 7) & 0xFFFFFFF8)
          + ((2 * *(unsigned __int16 *)(v13 + 156) + 7) & 0xFFFFFFF8)
          + ((2 * *(unsigned __int16 *)(v13 + 148) + 7) & 0xFFFFFFF8)
          + 552;
      if ( v12 == 1 )
      {
        Length[0] = ((24 * *(unsigned __int16 *)(v13 + 148) + 7) & 0xFFFFFFF8)
                  + ((2 * *(unsigned __int16 *)(v13 + 156) + 7) & 0xFFFFFFF8)
                  + ((2 * *(unsigned __int16 *)(v13 + 148) + 7) & 0xFFFFFFF8)
                  + 552;
        v58 = v14;
      }
      else
      {
        v51 = ((24 * *(unsigned __int16 *)(v13 + 148) + 7) & 0xFFFFFFF8)
            + ((2 * *(unsigned __int16 *)(v13 + 156) + 7) & 0xFFFFFFF8)
            + ((2 * *(unsigned __int16 *)(v13 + 148) + 7) & 0xFFFFFFF8)
            + 552;
        v59 = v14;
      }
      v11 += v14;
      v60 = v11;
LABEL_35:
      ++v12;
    }
  }
  v24 = *(_QWORD *)(a1 + 536);
  if ( v24 && (v25 = *(unsigned __int16 *)(v24 + 150), (_WORD)v25) )
  {
    v58 = 16;
    v26 = 16 * (v25 + 1);
    v27 = 32;
  }
  else
  {
    v27 = 32;
    v26 = 32;
  }
  v58 = v26;
  v51 = v26;
  v28 = *(_QWORD *)(a1 + 528);
  if ( v28 )
  {
    v29 = *(unsigned __int16 *)(v28 + 150);
    if ( (_WORD)v29 )
    {
      v59 = 16;
      v27 = 16 * (v29 + 1);
    }
  }
  v59 = v27;
  v30 = (v27 + v26 + 4143) & 0xFFFFF000;
  *(_QWORD *)Length = v30;
  v60 = v30;
  v31 = ExAllocatePoolWithTag((POOL_TYPE)512, v30, 0x3066744Eu);
  v3 = v31;
  v63 = v31;
  if ( !v31 )
  {
    v5 = -102;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x440130u);
    v4 = 27309;
    v6 = 0x25C00440133LL;
    goto LABEL_21;
  }
  *v31 = 0;
  v31[1] = 1;
  *((_QWORD *)v31 + 6) = 2LL;
  v32 = v51;
  v3[14] = v51;
  v33 = *(_QWORD *)(a1 + 536);
  if ( v33 && (v34 = *(_WORD *)(v33 + 150)) != 0 )
  {
    *((_WORD *)v3 + 26) = v34;
    v35 = v34;
    LOBYTE(v50) = v34;
  }
  else
  {
    v35 = 0;
  }
  v36 = v32;
  *(_QWORD *)((char *)v3 + v32 + 48) = 1LL;
  *(_DWORD *)((char *)v3 + v32 + 56) = v27;
  v37 = *(_QWORD *)(a1 + 528);
  if ( v37 )
  {
    v38 = *(_WORD *)(v37 + 150);
    if ( v38 )
    {
      *(_WORD *)((char *)v3 + v36 + 52) = v38;
      LOBYTE(v50) = v38 + v35;
    }
  }
  v17 = Length[0];
LABEL_68:
  v39 = IoAllocateMdl(v3, v17, 0, 0, 0LL);
  v40 = v39;
  Mdl = v39;
  if ( !v39 )
  {
    v5 = -102;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x44015Bu);
    v4 = 27310;
    v6 = 0x25D0044015ELL;
LABEL_21:
    v54 = v6;
LABEL_108:
    v2 = v52;
    goto LABEL_109;
  }
  MmBuildMdlForNonPagedPool(v39);
  v9 = KsrMdlToMemoryRuns(v40, v71, 8LL, &v56);
  if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147483643 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v9 < 0xFFFFFFED
      && v9 != -1073741802
      && v9 != -2147483642
      && v9 != -1073741807
      && v9 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v9, 0x440167u);
    }
    v4 = 27311;
    v6 = 0x25E0044016ALL;
    goto LABEL_20;
  }
  v41 = v56;
  if ( v56 <= 8 )
  {
    v44 = v71;
    v52 = v71;
LABEL_98:
    v45 = KsrPersistMemory(v67, v44, v41, v64);
    LOBYTE(v9) = v45;
    if ( v45 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v45 < 0xFFFFFFED
        && v45 != -1073741802
        && v45 != -1073741807
        && (unsigned int)(v45 + 2147483643) > 1
        && v45 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v45, 0x440195u);
      }
      v4 = 27313;
      v6 = 0x26100440198LL;
      goto LABEL_20;
    }
    v49 = 1;
    goto LABEL_108;
  }
  v51 = 0;
  v42 = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v56, 0x3066744Eu);
  v2 = v42;
  v52 = v42;
  if ( v42 )
  {
    v43 = KsrMdlToMemoryRuns(Mdl, v42, v56, &v51);
    LOBYTE(v9) = v43;
    if ( v43 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v43 < 0xFFFFFFED
        && v43 != -1073741802
        && v43 != -1073741807
        && (unsigned int)(v43 + 2147483643) > 1
        && v43 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v43, 0x440183u);
      }
      v4 = 27311;
      v6 = 0x26000440186LL;
      goto LABEL_20;
    }
    v41 = v51;
    v56 = v51;
    v44 = v52;
    goto LABEL_98;
  }
  v5 = -102;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x440178u);
  v4 = 27312;
  LOBYTE(v6) = 123;
  v54 = 0x25F0044017BLL;
LABEL_109:
  if ( Mdl )
    IoFreeMdl(Mdl);
  if ( v2 && v2 != v71 )
    ExFreePoolWithTag(v2, 0);
  if ( v49 )
  {
    v46 = v53;
    dword_140099DF0 = v53;
    *(_QWORD *)(a1 + 544) = v3;
  }
  else
  {
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
    v46 = v53;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 72) + 8LL));
  if ( v49 )
  {
    v47 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200) != 0 )
      McTemplateK0phzr1jhqq_EtwWriteTransfer(
        a1 + 7792,
        &NTFS_KSR_PREPARE_SUCCEEDED,
        v69,
        v48,
        *(_WORD *)(a1 + 7856) >> 1,
        *(_QWORD *)(a1 + 7864),
        a1 + 7792,
        v46,
        v50,
        v47);
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
  {
    if ( v4 )
    {
      DestinationString = 0LL;
      NtfsGetStrippedMessageText(v4, &DestinationString);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
        McTemplateK0phzr1jhzr4dq_EtwWriteTransfer(
          a1 + 7792,
          &NTFS_KSR_PREPARE_FAILED,
          v69,
          *(_WORD *)(a1 + 7856) >> 1,
          *(_WORD *)(a1 + 7856) >> 1,
          *(_QWORD *)(a1 + 7864),
          a1 + 7792,
          DestinationString.Length >> 1,
          (__int64)DestinationString.Buffer,
          v5,
          v6);
    }
  }
}
