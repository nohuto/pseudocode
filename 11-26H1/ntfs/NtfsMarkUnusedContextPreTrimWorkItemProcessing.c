/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsIoPerfCollectTrimData @ 0x14000BE9C (NtfsIoPerfCollectTrimData.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x14002F940 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0ppdii_EtwWriteTransfer @ 0x140039D20 (McTemplateU0ppdii_EtwWriteTransfer.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140039FD4 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdpi_EtwWriteTransfer @ 0x1400450E4 (McTemplateU0pdpi_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsEvalSmartTrimState @ 0x1400CC338 (NtfsEvalSmartTrimState.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CC86C (NtfsUpdateSmartTrimState.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeMarkUnusedContext @ 0x14021CCA4 (NtfsFreeMarkUnusedContext.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1402282EC (NtfsDeviceIoControlAsync3.c)
 *     NtfsTransferMaxDataSetRanges @ 0x14023813C (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x14024F380 (NtfsAllocateSmallMarkUnusedContext.c)
 */

void __fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  int v1; // r13d
  __int64 v2; // rdi
  int v3; // ecx
  unsigned int v4; // r13d
  __int64 v5; // r12
  unsigned int v6; // r15d
  char v7; // r14
  __int64 v8; // rbx
  __int128 *v9; // rsi
  KIRQL v10; // al
  __int128 *v11; // rdx
  __int128 *v12; // rcx
  __int128 **v13; // r8
  __int128 **v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r9
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  _OWORD *v19; // rax
  __int64 v20; // r14
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rsi
  __int64 SmallMarkUnusedContext; // rax
  __int64 v25; // rcx
  unsigned int *Src; // r15
  char *v27; // rbx
  char *v28; // r14
  int v29; // r12d
  LARGE_INTEGER v30; // rbx
  int v31; // r9d
  unsigned int v32; // eax
  __int64 v33; // rcx
  int v34; // r14d
  LARGE_INTEGER v35; // rax
  char v36; // cl
  __int64 v37; // r9
  _IRP *v38; // r13
  __int64 v39; // r12
  __int64 v40; // r15
  __m128i v41; // xmm0
  HANDLE CurrentProcessId; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v54; // rax
  unsigned int v55; // et2
  __int64 v56; // rcx
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-E0h]
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp-C8h]
  char v59; // [rsp+68h] [rbp-A0h]
  char v60; // [rsp+69h] [rbp-9Fh]
  unsigned int v61; // [rsp+6Ch] [rbp-9Ch]
  _QWORD *v62; // [rsp+70h] [rbp-98h] BYREF
  _QWORD **v63; // [rsp+78h] [rbp-90h]
  __int64 v64; // [rsp+80h] [rbp-88h]
  __int64 v65; // [rsp+88h] [rbp-80h] BYREF
  __int128 *v66; // [rsp+90h] [rbp-78h]
  __int128 v67; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v68[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v69; // [rsp+B8h] [rbp-50h]
  PIRP Irp; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v71; // [rsp+C8h] [rbp-40h]
  __int64 v72; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v73; // [rsp+D8h] [rbp-30h]
  struct _KEVENT Event; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v75[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v76; // [rsp+118h] [rbp+10h]
  _BYTE v77[24]; // [rsp+120h] [rbp+18h] BYREF
  _DWORD v78[164]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v79[528]; // [rsp+3C8h] [rbp+2C0h] BYREF

  v1 = *(_DWORD *)(a1 + 480);
  LODWORD(v65) = 0;
  Irp = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)(a1 + 488);
  v64 = 0LL;
  v4 = (unsigned int)(v1 + 0x40000000) >> v3;
  v69 = v4;
  v71 = 0LL;
  v67 = 0LL;
  v5 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v76 = 0LL;
  memset(v77, 0, sizeof(v77));
  memset(v75, 0, sizeof(v75));
  memset(v79, 0, 0x204uLL);
  v61 = 0;
  v6 = 0;
  v59 = 1;
  if ( (dword_1400998BC & 1) != 0 || !*(_QWORD *)(v2 + 8144) || (v7 = 1, (*(_DWORD *)(v2 + 8164) & 2) == 0) )
    v7 = 0;
  v60 = v7;
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(1LL, &delnotify_c1600, v2);
  v63 = &v62;
  v62 = &v62;
  v68[1] = v68;
  v68[0] = v68;
  *((_QWORD *)&v67 + 1) = &v67;
  *(_QWORD *)&v67 = &v67;
  v8 = NtfsInitializeTopLevelIrp(v75, 0LL, v2);
  v66 = (__int128 *)v78;
  memset(v78, 0, sizeof(v78));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL) )
    *((_WORD *)v66 + 1) = 656;
  NtfsSetIrpContextVcb(v78, v2);
  NtfsUpdateIrpContextWithTopLevel(v78, v8);
  v78[3] |= 0x10001u;
  v9 = (__int128 *)v68;
  if ( !v7 )
    v9 = &v67;
  v66 = v9;
LABEL_12:
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1752));
  v11 = (__int128 *)(v2 + 1760);
  v12 = *(__int128 **)(v2 + 1760);
  if ( v12 != (__int128 *)(v2 + 1760) )
  {
    if ( *((__int128 **)v12 + 1) != v11
      || (v13 = *(__int128 ***)(v2 + 1768), *v13 != v11)
      || (*v13 = v12, *((_QWORD *)v12 + 1) = v13, *(__int128 **)(*(_QWORD *)v9 + 8LL) != v9)
      || (v14 = (__int128 **)*((_QWORD *)v9 + 1), *v14 != v9)
      || *(__int128 **)(*(_QWORD *)v12 + 8LL) != v12
      || *v13 != v12 )
    {
LABEL_151:
      __fastfail(3u);
    }
    *v14 = v12;
    *((_QWORD *)v9 + 1) = *((_QWORD *)v12 + 1);
    **((_QWORD **)v12 + 1) = v9;
    *((_QWORD *)v12 + 1) = v14;
    *(_QWORD *)(v2 + 1768) = v11;
    *(_QWORD *)v11 = v11;
  }
  if ( (_QWORD *)v68[0] != v68 || (__int128 *)v67 != &v67 || v62 != &v62 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
    if ( (_QWORD *)v68[0] != v68 )
      NtfsUpdateSmartTrimState(v78, v68, &v67, v79);
    while ( 1 )
    {
      v17 = (_QWORD *)v67;
      if ( (__int128 *)v67 == &v67 )
      {
        if ( v62 != &v62 )
        {
          LOBYTE(v15) = 1;
          v59 = NtfsMarkUnusedContextPostTrimProcessing(&v62, v15);
          v6 = 0;
          v61 = 0;
          v5 = 0LL;
          v64 = 0LL;
        }
        v9 = v66;
        if ( v60 )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          NtfsEvalSmartTrimState(v78, v79);
          v54 = KeQueryPerformanceCounter(0LL);
          v55 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
          *(_QWORD *)(704LL * v55 + *(_QWORD *)(v2 + 808) + 632) += v54.QuadPart - PerformanceCounter.QuadPart;
          memset(v79, 0, 0x204uLL);
        }
        goto LABEL_12;
      }
      v2 = *(_QWORD *)(v67 + 16);
      v18 = *(_QWORD *)(*(_QWORD *)(v67 + 24) + 48LL);
      if ( *(_QWORD *)(v67 + 40) == v18 )
      {
        v19 = *(_OWORD **)(v67 + 48);
        if ( v19 )
        {
          *(_OWORD *)&v77[8] = *v19;
          *(_QWORD *)v77 = &v77[8];
        }
        else
        {
          *(_QWORD *)v77 = 0LL;
        }
        v71 = IoSetActivityIdThread(*(_QWORD *)v77);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
        {
          LODWORD(Timeout) = 24;
          McTemplateK0pq_EtwWriteTransfer(v18, (__int64)&WORKITEM_START, *(__int64 *)v77, v16, (__int64)Timeout);
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v2 + 1536), 1u);
      if ( !*(_BYTE *)(v2 + 5521)
        && ((dword_1400998B8 & 0x20000) != 0 || !*(_DWORD *)(v2 + 1516))
        && (*(_DWORD *)(v2 + 4) & 0x21) == 1
        && (*(_BYTE *)(v2 + 1545) || !*(_QWORD *)(v2 + 1584) || MEMORY[0xFFFFF78000000320] < *(_QWORD *)(v2 + 1584)) )
      {
        v20 = *(unsigned int *)(v2 + 1532);
        if ( v17[5] <= v20 )
        {
          v18 = v17[4];
          if ( *(_DWORD *)(v18 + 24) <= *(_DWORD *)(v2 + 1528) )
          {
            v21 = *v17;
            if ( *(_QWORD **)(*v17 + 8LL) != v17 )
              goto LABEL_151;
            v22 = (_QWORD *)v17[1];
            if ( (_QWORD *)*v22 != v17 )
              goto LABEL_151;
            *v22 = v21;
            v23 = v17;
            *(_QWORD *)(v21 + 8) = v22;
LABEL_47:
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
              McTemplateU0pp_EtwWriteTransfer(v21, &delnotify_c1845, v2);
            goto LABEL_49;
          }
        }
        SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext(v18, v15, 1LL);
        v23 = (_QWORD *)SmallMarkUnusedContext;
        if ( SmallMarkUnusedContext )
        {
          NtfsTransferMaxDataSetRanges((unsigned int)v20, v17, SmallMarkUnusedContext);
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0ppp_EtwWriteTransfer(v21, (unsigned int)&delnotify_c1807, v2, (_DWORD)v23, (char)v17);
            goto LABEL_47;
          }
LABEL_49:
          Src = (unsigned int *)v23[4];
          if ( dword_140096174
            && (unsigned __int8)(byte_140096178 - 1) > 3u
            && (qword_140096160 & 0x100000) != 0
            && (qword_140096168 & 0x100000) == qword_140096168 )
          {
            v27 = (char *)Src + Src[5];
            v28 = &v27[Src[6]];
            v29 = 0;
            while ( v27 < v28 )
            {
              if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
                McTemplateU0ppdii_EtwWriteTransfer(
                  v21,
                  (unsigned int)&delnotify_c1886,
                  v2,
                  (_DWORD)v23,
                  v29++,
                  *(_QWORD *)v27,
                  *((_QWORD *)v27 + 1));
              v27 += 16;
            }
            v5 = v64;
          }
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v30 = KeQueryPerformanceCounter(0LL);
          LODWORD(NumberOfBytes) = Src[6] + Src[5];
          v32 = NtfsDeviceIoControlAsync3(
                  0,
                  *(_QWORD *)(v2 + 224),
                  v2,
                  v31,
                  (__int64)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                  (__int64)&Event,
                  Src,
                  NumberOfBytes,
                  0,
                  3,
                  (__int64)&v65,
                  (__int64)&Irp);
          LOBYTE(v33) = NtfsStatusDebugFlags;
          v34 = v32;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_71;
          if ( !v32 || v32 == 294 || (v33 = v32 - 298, (unsigned int)v33 <= 1) )
          {
LABEL_72:
            if ( (_DWORD)v65 == 259 )
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v35 = KeQueryPerformanceCounter(0LL);
            v36 = *(_BYTE *)(v2 + 488);
            v37 = v23[5];
            v38 = Irp;
            v73 = (unsigned __int64)Src[6] >> 4;
            v39 = *(_QWORD *)(v2 + 808);
            v40 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
            v72 = v37 << v36;
            v41 = _mm_loadu_si128((const __m128i *)(v40 + v39 + 512));
            *(_QWORD *)(v40 + v39 + 528) += v37 << v36;
            *(__m128i *)(v40 + v39 + 512) = _mm_add_epi64(
                                              _mm_unpacklo_epi64(
                                                (__m128i)1uLL,
                                                (__m128i)(unsigned __int64)(v35.QuadPart - v30.QuadPart)),
                                              v41);
            if ( *(_BYTE *)(v2 + 10496) )
            {
              CurrentProcessId = PsGetCurrentProcessId();
              NtfsIoPerfCollectTrimData(v2, (__int64)v38, (__int64)CurrentProcessId, 20, v30.QuadPart, v73, v72);
            }
            v43 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
            v44 = *(_QWORD *)(v2 + 808);
            if ( *(__int64 *)(v40 + v39 + 528) < 0
              || *(__int64 *)(v40 + v39 + 520) < 0
              || *(__int64 *)(v40 + v39 + 512) < 0
              || *(__int64 *)(v43 + v44 + 600) < 0
              || *(__int64 *)(v43 + v44 + 616) < 0
              || *(__int64 *)(v43 + v44 + 624) < 0
              || *(__int64 *)(v43 + v44 + 632) < 0
              || *(__int64 *)(v43 + v44 + 640) < 0 )
            {
              ++*(_DWORD *)(v43 + v44 + 612);
              *(_QWORD *)(v40 + v39 + 528) = 0LL;
              *(_QWORD *)(v40 + v39 + 520) = 0LL;
              *(_QWORD *)(v40 + v39 + 512) = 0LL;
              *(_QWORD *)(v43 + v44 + 600) = 0LL;
              *(_DWORD *)(v43 + v44 + 608) = 0;
              *(_QWORD *)(v43 + v44 + 616) = 0LL;
              *(_QWORD *)(v43 + v44 + 624) = 0LL;
              *(_QWORD *)(v43 + v44 + 632) = 0LL;
              *(_QWORD *)(v43 + v44 + 640) = 0LL;
            }
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
              McTemplateU0ppp_EtwWriteTransfer(v44, (unsigned int)&delnotify_c2005, v2, (_DWORD)v23, (char)v38);
            IoFreeIrp(v38);
            v5 = v64;
            v6 = v61;
            v4 = v69;
            Irp = 0LL;
            goto LABEL_91;
          }
          if ( v32 < 0xFFFFFFED )
          {
            if ( v32 != -1073741802 && v32 != -2147483642 && v32 != -1073741807 )
            {
              if ( v32 == 259 )
                goto LABEL_72;
              if ( v32 != -2147483643 && v32 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v32, 0x39077Fu);
                goto LABEL_71;
              }
            }
          }
          else
          {
LABEL_71:
            if ( v34 >= 0 )
              goto LABEL_72;
          }
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            McTemplateU0ppd_EtwWriteTransfer(v33, (unsigned int)&delnotify_c2018, v2, (_DWORD)v23, v34);
          v6 = v61;
          goto LABEL_91;
        }
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v25, &delnotify_c1822, v2);
      }
      v33 = *v17;
      if ( *(_QWORD **)(*v17 + 8LL) != v17 )
        goto LABEL_151;
      v46 = (_QWORD *)v17[1];
      if ( (_QWORD *)*v46 != v17 )
        goto LABEL_151;
      *v46 = v33;
      *(_QWORD *)(v33 + 8) = v46;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x3907FFu);
      v34 = -1073741823;
      v23 = v17;
      if ( !*(_BYTE *)(v2 + 5521) )
      {
        v33 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v47 = *(_QWORD *)(v2 + 808);
        v48 = 704 * v33;
        LOBYTE(v33) = *(_BYTE *)(v2 + 488);
        *(_QWORD *)(v48 + v47 + 568) += v17[5] << v33;
        ++*(_QWORD *)(v48 + v47 + 560);
      }
LABEL_91:
      v5 += v23[5];
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 1536));
      v64 = v5;
      if ( v23[3] )
      {
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v33, &delnotify_c2066, v2);
        v45 = v63;
        if ( *v63 != &v62 )
          goto LABEL_151;
        v23[1] = v63;
        *v23 = &v62;
        *v45 = v23;
        v63 = (_QWORD **)v23;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
        {
          LODWORD(Timeout) = 24;
          McTemplateK0pq_EtwWriteTransfer(
            (__int64)&v62,
            (__int64)&WORKITEM_COMPLETE,
            *(__int64 *)v77,
            v16,
            (__int64)Timeout);
        }
        IoClearActivityIdThread(v71);
      }
      else
      {
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          McTemplateU0pp_EtwWriteTransfer(v33, &delnotify_c2083, v2);
        NtfsFreeMarkUnusedContext(v23);
        v23 = 0LL;
      }
      if ( v34 < 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000) != 0 )
      {
        if ( v23 && (v49 = v23[3]) != 0 )
          v50 = *(_QWORD *)(v49 + 48);
        else
          LODWORD(v50) = -1;
        McTemplateU0pdpi_EtwWriteTransfer(v50, v15, v2, v34, (char)v23, v50);
      }
      if ( !*(_DWORD *)(v2 + 1536) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1540), 0, 1) == 1 )
        KeSetEvent((PRKEVENT)(v2 + 1552), 0, 0);
      v61 = ++v6;
      if ( !v59
        || v62 != &v62
        && (*(_BYTE *)(v2 + 1545)
         || v6 >= 0x200
         || v5 >= v4
         || ((__int64)(*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328)) <= 0
           ? (v51 = 0LL)
           : (v51 = *(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328)),
             (v16 = 4LL, v15 = v51 % 4, v5 > v51 / 4) || v23 && (*(_DWORD *)(v23[3] + 56LL) & 4) != 0)) )
      {
        LOBYTE(v15) = *(_BYTE *)(v2 + 1545)
                   || v6 >= 0x400
                   || v5 >= 2 * v4
                   || ((__int64)(*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328)) <= 0
                     ? (v52 = 0LL)
                     : (v52 = *(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328)),
                       (v15 = v52 % 2, v5 > v52 / 2) || v23 && (*(_DWORD *)(v23[3] + 56LL) & 4) != 0);
        v59 = NtfsMarkUnusedContextPostTrimProcessing(&v62, v15);
        if ( v59 )
        {
          v6 = 0;
          v61 = 0;
          v5 = 0LL;
          v64 = 0LL;
        }
      }
      else
      {
        *(_BYTE *)(v2 + 1545) = 0;
      }
    }
  }
  *(_BYTE *)(v2 + 1808) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
  v78[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v78, 0);
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
    McTemplateU0_EtwWriteTransfer(v56, &delnotify_c2236);
}
