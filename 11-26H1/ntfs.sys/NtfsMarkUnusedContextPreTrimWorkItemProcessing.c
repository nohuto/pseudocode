/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0pdpi_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     McTemplateU0ppdii_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     memset
 *     NtfsAllocateSmallMarkUnusedContext
 *     NtfsCleanupIrpContext
 *     NtfsDeviceIoControlAsync3
 *     NtfsEvalSmartTrimState
 *     NtfsFreeMarkUnusedContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsIoPerfCollectTrimData
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTransferMaxDataSetRanges
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsUpdateSmartTrimState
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
  ULONG_PTR v8; // rbx
  GUID *v9; // rsi
  KIRQL v10; // al
  GUID *v11; // rdx
  GUID *v12; // rcx
  GUID **v13; // r8
  GUID **v14; // r9
  __int64 v15; // r9
  __int64 *v16; // rbx
  _OWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 *v22; // rsi
  __int64 *SmallMarkUnusedContext; // rax
  __int64 v24; // rcx
  __int64 v25; // r15
  char *v26; // rbx
  char *v27; // r14
  int v28; // r12d
  LARGE_INTEGER v29; // rbx
  __int64 v30; // r9
  unsigned int v31; // eax
  __int64 v32; // rcx
  int v33; // r14d
  LARGE_INTEGER v34; // rax
  char v35; // cl
  __int64 v36; // r9
  _IRP *v37; // r13
  __int64 v38; // r12
  __int64 v39; // r15
  __m128i v40; // xmm0
  HANDLE CurrentProcessId; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 **v44; // rax
  __int64 v45; // rdx
  __int64 *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  BOOLEAN v53; // dl
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v55; // rax
  unsigned int v56; // et2
  __int64 v57; // rcx
  PLARGE_INTEGER Timeout; // [rsp+28h] [rbp-E0h]
  char v59; // [rsp+68h] [rbp-A0h]
  char v60; // [rsp+69h] [rbp-9Fh]
  unsigned int v61; // [rsp+6Ch] [rbp-9Ch]
  _QWORD *v62; // [rsp+70h] [rbp-98h] BYREF
  __int64 *v63; // [rsp+78h] [rbp-90h]
  __int64 v64; // [rsp+80h] [rbp-88h]
  NTSTATUS v65; // [rsp+88h] [rbp-80h] BYREF
  GUID *v66; // [rsp+90h] [rbp-78h] BYREF
  __int128 v67; // [rsp+98h] [rbp-70h] BYREF
  __int64 v68[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v69; // [rsp+B8h] [rbp-50h]
  PIRP Irp; // [rsp+C0h] [rbp-48h] BYREF
  LPCGUID OriginalId; // [rsp+C8h] [rbp-40h]
  __int64 v72; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v73; // [rsp+D8h] [rbp-30h]
  _KEVENT Event; // [rsp+E0h] [rbp-28h] BYREF
  _OWORD v75[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v76; // [rsp+118h] [rbp+10h]
  LPCGUID ActivityId[3]; // [rsp+120h] [rbp+18h] BYREF
  _QWORD v78[82]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v79[528]; // [rsp+3C8h] [rbp+2C0h] BYREF

  v1 = *(_DWORD *)(a1 + 480);
  v65 = 0;
  Irp = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)(a1 + 488);
  v64 = 0LL;
  v4 = (unsigned int)(v1 + 0x40000000) >> v3;
  v69 = v4;
  OriginalId = 0LL;
  v67 = 0LL;
  v5 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v76 = 0LL;
  memset(ActivityId, 0, sizeof(ActivityId));
  memset(v75, 0, sizeof(v75));
  memset(v79, 0, 0x204uLL);
  v61 = 0;
  v6 = 0;
  v59 = 1;
  if ( (dword_1400998BC & 1) != 0 || !*(_QWORD *)(v2 + 8144) || (v7 = 1, (*(_DWORD *)(v2 + 8164) & 2) == 0) )
  {
    v7 = 0;
  }
  v60 = v7;
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
  {
    McTemplateU0p_EtwWriteTransfer(1LL, &delnotify_c1600, v2);
  }
  v63 = (__int64 *)&v62;
  v62 = &v62;
  v68[1] = (__int64)v68;
  v68[0] = (__int64)v68;
  *((_QWORD *)&v67 + 1) = &v67;
  *(_QWORD *)&v67 = &v67;
  v8 = NtfsInitializeTopLevelIrp((__int64)v75, 0, v2);
  v66 = (GUID *)v78;
  memset(v78, 0, sizeof(v78));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v66) )
  {
    HIWORD(v66->Data1) = 656;
  }
  NtfsSetIrpContextVcb((__int64)v78, v2);
  NtfsUpdateIrpContextWithTopLevel((__int64)v78, v8);
  HIDWORD(v78[1]) |= 0x10001u;
  v9 = (GUID *)v68;
  if ( !v7 )
  {
    v9 = (GUID *)&v67;
  }
  v66 = v9;
LABEL_12:
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1752));
  v11 = (GUID *)(v2 + 1760);
  v12 = *(GUID **)(v2 + 1760);
  if ( v12 != (GUID *)(v2 + 1760) )
  {
    if ( *(GUID **)v12->Data4 != v11
      || (v13 = *(GUID ***)(v2 + 1768), *v13 != v11)
      || (*v13 = v12, *(_QWORD *)v12->Data4 = v13, *(GUID **)(*(_QWORD *)&v9->Data1 + 8LL) != v9)
      || (v14 = *(GUID ***)v9->Data4, *v14 != v9)
      || *(GUID **)(*(_QWORD *)&v12->Data1 + 8LL) != v12
      || *v13 != v12 )
    {
LABEL_151:
      __fastfail(3u);
    }
    *v14 = v12;
    *(_QWORD *)v9->Data4 = *(_QWORD *)v12->Data4;
    **(_QWORD **)v12->Data4 = v9;
    *(_QWORD *)v12->Data4 = v14;
    *(_QWORD *)(v2 + 1768) = v11;
    *(_QWORD *)&v11->Data1 = v11;
  }
  if ( (__int64 *)v68[0] != v68 || (__int128 *)v67 != &v67 || v62 != &v62 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1752), v10);
    if ( (__int64 *)v68[0] != v68 )
    {
      NtfsUpdateSmartTrimState((__int64)v78, v68, (__int64 *)&v67, (__int64)v79);
    }
    while ( 1 )
    {
      v16 = (__int64 *)v67;
      if ( (__int128 *)v67 == &v67 )
      {
        if ( v62 != &v62 )
        {
          v59 = NtfsMarkUnusedContextPostTrimProcessing((__int64)&v62, 1u);
          v6 = 0;
          v61 = 0;
          v5 = 0LL;
          v64 = 0LL;
        }
        v9 = v66;
        if ( v60 )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          NtfsEvalSmartTrimState(v78, (__int64)v79);
          v55 = KeQueryPerformanceCounter(0LL);
          v56 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
          *(_QWORD *)(704LL * v56 + *(_QWORD *)(v2 + 808) + 632) += v55.QuadPart - PerformanceCounter.QuadPart;
          memset(v79, 0, 0x204uLL);
        }
        goto LABEL_12;
      }
      v2 = *(_QWORD *)(v67 + 16);
      if ( *(_QWORD *)(v67 + 40) == *(_QWORD *)(*(_QWORD *)(v67 + 24) + 48LL) )
      {
        v17 = *(_OWORD **)(v67 + 48);
        if ( v17 )
        {
          *(_OWORD *)&ActivityId[1] = *v17;
          ActivityId[0] = (LPCGUID)&ActivityId[1];
        }
        else
        {
          ActivityId[0] = 0LL;
        }
        OriginalId = IoSetActivityIdThread(ActivityId[0]);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
        {
          LODWORD(Timeout) = 24;
          McTemplateK0pq_EtwWriteTransfer(v18, &WORKITEM_START, ActivityId[0], v15, (__int64)Timeout);
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v2 + 1536), 1u);
      if ( !*(_BYTE *)(v2 + 5521)
        && ((dword_1400998B8 & 0x20000) != 0 || !*(_DWORD *)(v2 + 1516))
        && (*(_DWORD *)(v2 + 4) & 0x21) == 1
        && (*(_BYTE *)(v2 + 1545)
         || !*(_QWORD *)(v2 + 1584)
         || (__int64)SharedUserData.TickCountQuad < *(_QWORD *)(v2 + 1584)) )
      {
        v19 = *(unsigned int *)(v2 + 1532);
        if ( v16[5] <= v19 && *(_DWORD *)(v16[4] + 24) <= *(_DWORD *)(v2 + 1528) )
        {
          v20 = *v16;
          if ( *(__int64 **)(*v16 + 8) != v16 )
          {
            goto LABEL_151;
          }
          v21 = (__int64 *)v16[1];
          if ( (__int64 *)*v21 != v16 )
          {
            goto LABEL_151;
          }
          *v21 = v20;
          v22 = v16;
          *(_QWORD *)(v20 + 8) = v21;
LABEL_47:
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0pp_EtwWriteTransfer(v20, &delnotify_c1845, v2, v22);
          }
          goto LABEL_49;
        }
        SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext();
        v22 = SmallMarkUnusedContext;
        if ( SmallMarkUnusedContext )
        {
          NtfsTransferMaxDataSetRanges(v19, v16, (__int64)SmallMarkUnusedContext);
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0ppp_EtwWriteTransfer(v20, &delnotify_c1807, v2, v22, v16);
            goto LABEL_47;
          }
LABEL_49:
          v25 = v22[4];
          if ( dword_140096174
            && (unsigned __int8)(byte_140096178 - 1) > 3u
            && (qword_140096160 & 0x100000) != 0
            && (qword_140096168 & 0x100000) == qword_140096168 )
          {
            v26 = (char *)(v25 + *(unsigned int *)(v25 + 20));
            v27 = &v26[*(unsigned int *)(v25 + 24)];
            v28 = 0;
            while ( v26 < v27 )
            {
              if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
              {
                LODWORD(Timeout) = v28;
                McTemplateU0ppdii_EtwWriteTransfer(
                  v20,
                  &delnotify_c1886,
                  v2,
                  v22,
                  Timeout,
                  *(_QWORD *)v26,
                  *((_QWORD *)v26 + 1));
                ++v28;
              }
              v26 += 16;
            }
            v5 = v64;
          }
          KeInitializeEvent(&Event, NotificationEvent, 0);
          v29 = KeQueryPerformanceCounter(0LL);
          v31 = NtfsDeviceIoControlAsync3(
                  0LL,
                  *(_DEVICE_OBJECT **)(v2 + 224),
                  v2,
                  v30,
                  (IO_COMPLETION_ROUTINE *)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                  &Event,
                  (_IRP *)v25,
                  *(_DWORD *)(v25 + 24) + *(_DWORD *)(v25 + 20),
                  0,
                  3,
                  &v65,
                  &Irp);
          LOBYTE(v32) = NtfsStatusDebugFlags;
          v33 = v31;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_71;
          }
          if ( !v31 || v31 == 294 || (v32 = v31 - 298, (unsigned int)v32 <= 1) )
          {
LABEL_72:
            if ( v65 == STATUS_PENDING )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            }
            v34 = KeQueryPerformanceCounter(0LL);
            v35 = *(_BYTE *)(v2 + 488);
            v36 = v22[5];
            v37 = Irp;
            v73 = (unsigned __int64)*(unsigned int *)(v25 + 24) >> 4;
            v38 = *(_QWORD *)(v2 + 808);
            v39 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
            v72 = v36 << v35;
            v40 = _mm_loadu_si128((const __m128i *)(v39 + v38 + 512));
            *(_QWORD *)(v39 + v38 + 528) += v36 << v35;
            *(__m128i *)(v39 + v38 + 512) = _mm_add_epi64(
                                              _mm_unpacklo_epi64(
                                                (__m128i)1uLL,
                                                (__m128i)(unsigned __int64)(v34.QuadPart - v29.QuadPart)),
                                              v40);
            if ( *(_BYTE *)(v2 + 10496) )
            {
              CurrentProcessId = PsGetCurrentProcessId();
              NtfsIoPerfCollectTrimData(v2, v37, (__int64)CurrentProcessId, 20, v29.QuadPart, v73, v72);
            }
            v42 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
            v43 = *(_QWORD *)(v2 + 808);
            if ( *(__int64 *)(v39 + v38 + 528) < 0
              || *(__int64 *)(v39 + v38 + 520) < 0
              || *(__int64 *)(v39 + v38 + 512) < 0
              || *(__int64 *)(v42 + v43 + 600) < 0
              || *(__int64 *)(v42 + v43 + 616) < 0
              || *(__int64 *)(v42 + v43 + 624) < 0
              || *(__int64 *)(v42 + v43 + 632) < 0
              || *(__int64 *)(v42 + v43 + 640) < 0 )
            {
              ++*(_DWORD *)(v42 + v43 + 612);
              *(_QWORD *)(v39 + v38 + 528) = 0LL;
              *(_QWORD *)(v39 + v38 + 520) = 0LL;
              *(_QWORD *)(v39 + v38 + 512) = 0LL;
              *(_QWORD *)(v42 + v43 + 600) = 0LL;
              *(_DWORD *)(v42 + v43 + 608) = 0;
              *(_QWORD *)(v42 + v43 + 616) = 0LL;
              *(_QWORD *)(v42 + v43 + 624) = 0LL;
              *(_QWORD *)(v42 + v43 + 632) = 0LL;
              *(_QWORD *)(v42 + v43 + 640) = 0LL;
            }
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
            {
              McTemplateU0ppp_EtwWriteTransfer(v43, &delnotify_c2005, v2, v22, v37);
            }
            IoFreeIrp(v37);
            v5 = v64;
            v6 = v61;
            v4 = v69;
            Irp = 0LL;
            goto LABEL_91;
          }
          if ( v31 < 0xFFFFFFED )
          {
            if ( v31 != -1073741802 && v31 != -2147483642 && v31 != -1073741807 )
            {
              if ( v31 == 259 )
              {
                goto LABEL_72;
              }
              if ( v31 != -2147483643 && v31 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v31, 0x39077Fu);
                goto LABEL_71;
              }
            }
          }
          else
          {
LABEL_71:
            if ( v33 >= 0 )
            {
              goto LABEL_72;
            }
          }
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            LODWORD(Timeout) = v33;
            McTemplateU0ppd_EtwWriteTransfer(v32, &delnotify_c2018, v2, v22, Timeout);
          }
          v6 = v61;
          goto LABEL_91;
        }
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v24, &delnotify_c1822, v2, v16);
        }
      }
      v32 = *v16;
      if ( *(__int64 **)(*v16 + 8) != v16 )
      {
        goto LABEL_151;
      }
      v46 = (__int64 *)v16[1];
      if ( (__int64 *)*v46 != v16 )
      {
        goto LABEL_151;
      }
      *v46 = v32;
      *(_QWORD *)(v32 + 8) = v46;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x3907FFu);
      }
      v33 = -1073741823;
      v22 = v16;
      if ( !*(_BYTE *)(v2 + 5521) )
      {
        v32 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v47 = *(_QWORD *)(v2 + 808);
        v48 = 704 * v32;
        LOBYTE(v32) = *(_BYTE *)(v2 + 488);
        *(_QWORD *)(v48 + v47 + 568) += v16[5] << v32;
        ++*(_QWORD *)(v48 + v47 + 560);
      }
LABEL_91:
      v5 += v22[5];
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 1536));
      v64 = v5;
      if ( v22[3] )
      {
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v32, &delnotify_c2066, v2, v22);
        }
        v44 = (__int64 **)v63;
        if ( (_QWORD **)*v63 != &v62 )
        {
          goto LABEL_151;
        }
        v22[1] = (__int64)v63;
        *v22 = (__int64)&v62;
        *v44 = v22;
        v63 = v22;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
        {
          LODWORD(Timeout) = 24;
          McTemplateK0pq_EtwWriteTransfer((__int64)&v62, &WORKITEM_COMPLETE, ActivityId[0], v15, (__int64)Timeout);
        }
        IoClearActivityIdThread(OriginalId);
      }
      else
      {
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v32, &delnotify_c2083, v2, v22);
        }
        NtfsFreeMarkUnusedContext(v22);
        v22 = 0LL;
      }
      if ( v33 < 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x100000) != 0 )
      {
        if ( v22 && (v49 = v22[3]) != 0 )
        {
          v50 = *(_QWORD *)(v49 + 48);
        }
        else
        {
          v50 = -1LL;
        }
        McTemplateU0pdpi_EtwWriteTransfer(v50, v45, v2, v33, (char)v22, v50);
      }
      if ( !*(_DWORD *)(v2 + 1536) && _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 1540), 0, 1) == 1 )
      {
        KeSetEvent((PRKEVENT)(v2 + 1552), 0, 0);
      }
      v61 = ++v6;
      if ( !v59
        || v62 != &v62
        && (*(_BYTE *)(v2 + 1545)
         || v6 >= 0x200
         || v5 >= v4
         || ((__int64)(*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328)) <= 0
           ? (v51 = 0LL)
           : (v51 = *(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328)),
             (v15 = 4LL, v5 > v51 / 4) || v22 && (*(_DWORD *)(v22[3] + 56) & 4) != 0)) )
      {
        v53 = 1;
        if ( !*(_BYTE *)(v2 + 1545) && v6 < 0x400 && v5 < 2 * v4 )
        {
          v52 = (__int64)(*(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328)) <= 0
              ? 0LL
              : *(_QWORD *)(v2 + 304) - *(_QWORD *)(v2 + 6368) - *(_QWORD *)(v2 + 328);
          if ( v5 <= v52 / 2 && (!v22 || (*(_DWORD *)(v22[3] + 56) & 4) == 0) )
          {
            v53 = 0;
          }
        }
        v59 = NtfsMarkUnusedContextPostTrimProcessing((__int64)&v62, v53);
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
  HIDWORD(v78[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v78, 0);
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000) != 0 )
  {
    McTemplateU0_EtwWriteTransfer(v57, &delnotify_c2236);
  }
}
