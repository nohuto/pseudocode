/*
 * XREFs of NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0010170
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C0010768 (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0011E80 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeMarkUnusedContext @ 0x1C0012264 (NtfsFreeMarkUnusedContext.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0021780 (NtfsTransferMaxDataSetRanges.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C002191C (NtfsAllocateSmallMarkUnusedContext.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C00337EC (WPP_SF_qqq.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     WPP_SF_qDqx @ 0x1C0033EC4 (WPP_SF_qDqx.c)
 *     WPP_SF_qqD @ 0x1C0033F30 (WPP_SF_qqD.c)
 *     WPP_SF_qqDxx @ 0x1C0033F90 (WPP_SF_qqDxx.c)
 *     WPP_SF_qq @ 0x1C0038DCC (WPP_SF_qq.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00DA6D4 (NtfsDeviceIoControlAsync3.c)
 */

_QWORD **__fastcall NtfsMarkUnusedContextPreTrimWorkItemProcessing(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // r13d
  int v3; // r12d
  __int64 v4; // r14
  unsigned int v5; // r15d
  KIRQL v6; // al
  __int128 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rsi
  _QWORD **result; // rax
  __int64 v13; // rcx
  __int128 *v14; // rax
  __int128 *v15; // rcx
  __int64 v16; // r14
  __int64 v17; // rcx
  _QWORD *v18; // rax
  PDEVICE_OBJECT v19; // rcx
  __int64 v20; // r15
  LARGE_INTEGER PerformanceCounter; // rbx
  int v22; // edx
  unsigned int v23; // eax
  int v24; // r12d
  LONGLONG v25; // r13
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // r15
  ULONG v28; // eax
  __int64 v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rbx
  _IRP *v33; // rbx
  _QWORD **v34; // rax
  __int64 SmallMarkUnusedContext; // rax
  _QWORD *v36; // rbx
  char *v37; // rbx
  char *v38; // r14
  __int64 v39; // rcx
  _QWORD *v40; // rax
  ULONG CurrentProcessorNumber; // eax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // [rsp+30h] [rbp-81h]
  char v45; // [rsp+58h] [rbp-59h]
  unsigned int v46; // [rsp+5Ch] [rbp-55h]
  __int64 v47; // [rsp+60h] [rbp-51h]
  _QWORD *v48; // [rsp+68h] [rbp-49h] BYREF
  _QWORD **v49; // [rsp+70h] [rbp-41h]
  __int128 v50; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v51; // [rsp+88h] [rbp-29h]
  int v52; // [rsp+8Ch] [rbp-25h] BYREF
  PIRP Irp; // [rsp+90h] [rbp-21h] BYREF
  __int64 v54; // [rsp+98h] [rbp-19h]
  __int64 v55; // [rsp+A0h] [rbp-11h]
  struct _KEVENT Event; // [rsp+A8h] [rbp-9h] BYREF
  __int128 *v57; // [rsp+C0h] [rbp+Fh]
  __int128 v58; // [rsp+C8h] [rbp+17h] BYREF

  v1 = a1;
  v2 = (unsigned int)(*(_DWORD *)(a1 + 464) + 0x40000000) >> *(_DWORD *)(a1 + 472);
  v3 = 0;
  v51 = v2;
  v4 = 0LL;
  v47 = 0LL;
  v5 = 0;
  v46 = 0;
  v45 = 1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 26LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, a1);
  }
  v49 = &v48;
  v48 = &v48;
  *((_QWORD *)&v50 + 1) = &v50;
  *(_QWORD *)&v50 = &v50;
  while ( 1 )
  {
LABEL_4:
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1760));
    v7 = (__int128 *)(v1 + 1768);
    if ( *(__int128 **)v7 == v7 )
    {
      *((_QWORD *)&v50 + 1) = &v50;
      *(_QWORD *)&v50 = &v50;
      if ( v48 == &v48 )
        *(_BYTE *)(v1 + 1816) = 0;
    }
    else
    {
      v50 = *v7;
      *(_QWORD *)(v50 + 8) = &v50;
      **((_QWORD **)&v50 + 1) = &v50;
      *(_QWORD *)(v1 + 1776) = v1 + 1768;
      *(_QWORD *)v7 = v7;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1760), v6);
    v11 = (_QWORD *)v50;
    if ( (__int128 *)v50 != &v50 )
    {
      while ( 1 )
      {
        v1 = v11[2];
        v13 = *(_QWORD *)(v11[3] + 48LL);
        if ( v11[5] == v13 )
        {
          v14 = (__int128 *)v11[6];
          if ( v14 )
          {
            v15 = &v58;
            v58 = *v14;
          }
          else
          {
            v15 = 0LL;
          }
          v57 = v15;
          v54 = IoSetActivityIdThread(v15);
          if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
            Template_pq(v13, &WORKITEM_START, v57);
        }
        _InterlockedIncrement((volatile signed __int32 *)(v1 + 1544));
        if ( *(_BYTE *)(v1 + 5569)
          || (dword_1C0070F70 & 0x20000) == 0 && *(_DWORD *)(v1 + 1524)
          || (*(_DWORD *)(v1 + 4) & 0x21) != 1
          || !*(_BYTE *)(v1 + 1553) && *(_QWORD *)(v1 + 1592) && MEMORY[0xFFFFF78000000320] >= *(_QWORD *)(v1 + 1592) )
        {
          goto LABEL_111;
        }
        v16 = *(unsigned int *)(v1 + 1540);
        if ( v11[5] > v16 || (v13 = v11[4], *(_DWORD *)(v13 + 24) > *(_DWORD *)(v1 + 1536)) )
        {
          SmallMarkUnusedContext = NtfsAllocateSmallMarkUnusedContext(v13);
          v36 = (_QWORD *)SmallMarkUnusedContext;
          if ( !SmallMarkUnusedContext )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                28LL,
                &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
                v1,
                v11);
            }
            v4 = v47;
LABEL_111:
            v39 = *v11;
            v40 = (_QWORD *)v11[1];
            if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v40 != v11 )
              __fastfail(3u);
            *v40 = v39;
            *(_QWORD *)(v39 + 8) = v40;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3737456LL);
            v24 = -1073741823;
            if ( !*(_BYTE *)(v1 + 5569) )
            {
              CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
              v8 = *(_QWORD *)(v1 + 816);
              v9 = 576LL * (CurrentProcessorNumber % NtfsNumberProcessors);
              *(_QWORD *)(v9 + v8 + 568) += v11[5] << *(_BYTE *)(v1 + 472);
              ++*(_QWORD *)(v9 + v8 + 560);
            }
            goto LABEL_42;
          }
          NtfsTransferMaxDataSetRanges((unsigned int)v16, v11, SmallMarkUnusedContext);
          v19 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              27LL,
              &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
              v1,
              v36,
              v11);
            v19 = WPP_GLOBAL_Control;
          }
          v11 = v36;
        }
        else
        {
          v17 = *v11;
          v18 = (_QWORD *)v11[1];
          if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v18 != v11 )
            __fastfail(3u);
          *v18 = v17;
          *(_QWORD *)(v17 + 8) = v18;
          v19 = WPP_GLOBAL_Control;
        }
        if ( v19 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)v19 + 11) & 0x100000) != 0
          && *((_BYTE *)v19 + 41) >= 4u )
        {
          WPP_SF_qq(*((_QWORD *)v19 + 3), 29LL, &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids, v1, v11);
          v19 = WPP_GLOBAL_Control;
        }
        v20 = v11[4];
        if ( (*((_DWORD *)v19 + 11) & 0x100000) != 0 && *((_BYTE *)v19 + 41) >= 5u )
        {
          v37 = (char *)(v20 + *(unsigned int *)(v20 + 20));
          v38 = &v37[*(unsigned int *)(v20 + 24)];
          while ( v37 < v38 )
          {
            if ( v19 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)v19 + 11) & 0x100000) != 0
              && *((_BYTE *)v19 + 41) >= 5u )
            {
              LODWORD(v44) = v3;
              WPP_SF_qqDxx(
                *((_QWORD *)v19 + 3),
                &WPP_GLOBAL_Control,
                v9,
                v1,
                v11,
                v44,
                *(_QWORD *)v37,
                *((_QWORD *)v37 + 1));
              v19 = WPP_GLOBAL_Control;
              ++v3;
            }
            v37 += 16;
          }
        }
        KeInitializeEvent(&Event, NotificationEvent, 0);
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v23 = NtfsDeviceIoControlAsync3(
                *(_QWORD *)(v1 + 208),
                v22,
                (unsigned int)&NtfsAsyncSendUnusedClustersHintCompletionRoutine,
                (unsigned int)&Event,
                v20,
                *(_DWORD *)(v20 + 24) + *(_DWORD *)(v20 + 20),
                0,
                3,
                (__int64)&v52,
                (__int64)&Irp);
        v24 = v23;
        if ( (_BYTE)NtfsStatusDebugFlags && v23 )
          NtfsStatusTraceAndDebugInternal(0LL, v23, 3737360LL);
        if ( v24 < 0 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
          {
            v4 = v47;
            v5 = v46;
          }
          else
          {
            if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
              WPP_SF_qqD(*((_QWORD *)WPP_GLOBAL_Control + 3), v8, v9, v1, v11, v24);
            v4 = v47;
            v5 = v46;
          }
        }
        else
        {
          if ( v52 == 259 )
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v25 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart;
          v26 = *(unsigned int *)(v20 + 24);
          v55 = v11[5] << *(_BYTE *)(v1 + 472);
          v27 = v26 >> 4;
          v28 = KeGetCurrentProcessorNumberEx(0LL);
          v29 = *(_QWORD *)(v1 + 816);
          v30 = v28 % NtfsNumberProcessors;
          v31 = v55;
          v32 = 576 * v30;
          *(_QWORD *)(v32 + v29 + 520) += v25;
          *(_QWORD *)(v32 + v29 + 528) += v31;
          ++*(_QWORD *)(v32 + v29 + 512);
          if ( *(_QWORD *)(v1 + 8424) )
            NtfsTelemetryCollectTrimPerfData(v1, 0, v25, v27, v31);
          if ( *(__int64 *)(v32 + v29 + 528) < 0
            || *(__int64 *)(v32 + v29 + 520) < 0
            || *(__int64 *)(v32 + v29 + 512) < 0 )
          {
            *(_QWORD *)(v32 + v29 + 528) = 0LL;
            *(_QWORD *)(v32 + v29 + 520) = 0LL;
            *(_QWORD *)(v32 + v29 + 512) = 0LL;
          }
          v33 = Irp;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              31LL,
              &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
              v1,
              v11,
              Irp);
          }
          IoFreeIrp(v33);
          v4 = v47;
          v2 = v51;
          Irp = 0LL;
          v5 = v46;
        }
LABEL_42:
        v4 += v11[5];
        _InterlockedDecrement((volatile signed __int32 *)(v1 + 1544));
        v47 = v4;
        if ( v11[3] )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              33LL,
              &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
              v1,
              v11);
          }
          v34 = v49;
          *v11 = &v48;
          v11[1] = v34;
          if ( *v34 != &v48 )
            __fastfail(3u);
          *v34 = v11;
          v49 = (_QWORD **)v11;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
            Template_pq(&v48, &WORKITEM_COMPLETE, v57);
          IoClearActivityIdThread(v54);
          v8 = 0LL;
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              34LL,
              &WPP_42c00d1a1a4469de325092c3afa20696_Traceguids,
              v1,
              v11);
          }
          NtfsFreeMarkUnusedContext(v11, v8, v9, v10);
          v8 = 0LL;
          v11 = 0LL;
        }
        if ( v24 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
        {
          if ( v11 && (v42 = v11[3]) != 0 )
            v43 = *(_QWORD *)(v42 + 48);
          else
            v43 = -1LL;
          WPP_SF_qDqx(*((_QWORD *)WPP_GLOBAL_Control + 3), v43, v9, v1, v24, v11, v43);
        }
        v3 = 0;
        if ( !*(_DWORD *)(v1 + 1544) && _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1548), 0, 1) == 1 )
          KeSetEvent((PRKEVENT)(v1 + 1560), 0, 0);
        v46 = ++v5;
        if ( !v45 )
          goto LABEL_132;
        if ( v48 != &v48 )
        {
          if ( *(_BYTE *)(v1 + 1553) )
            goto LABEL_69;
          if ( v5 >= 0x200
            || v4 >= v2
            || (v8 = (*(_QWORD *)(v1 + 288) - *(_QWORD *)(v1 + 6432) - *(_QWORD *)(v1 + 312)) % 4LL,
                v4 > (*(_QWORD *)(v1 + 288) - *(_QWORD *)(v1 + 6432) - *(_QWORD *)(v1 + 312)) / 4LL)
            || v11 && (*(_DWORD *)(v11[3] + 56LL) & 4) != 0 )
          {
LABEL_132:
            if ( *(_BYTE *)(v1 + 1553)
              || v5 >= 0x400
              || v4 >= 2 * v2
              || (v8 = (*(_QWORD *)(v1 + 288) - *(_QWORD *)(v1 + 6432) - *(_QWORD *)(v1 + 312)) % 2LL,
                  v4 > (*(_QWORD *)(v1 + 288) - *(_QWORD *)(v1 + 6432) - *(_QWORD *)(v1 + 312)) / 2LL)
              || v11 && (*(_DWORD *)(v11[3] + 56LL) & 4) != 0 )
            {
LABEL_69:
              LOBYTE(v8) = 1;
            }
            else
            {
              LOBYTE(v8) = 0;
            }
            v45 = NtfsMarkUnusedContextPostTrimProcessing(&v48, v8);
            v3 = 0;
            if ( v45 )
            {
              v5 = 0;
              v46 = 0;
              v4 = 0LL;
              v47 = 0LL;
            }
            goto LABEL_62;
          }
        }
        *(_BYTE *)(v1 + 1553) = 0;
LABEL_62:
        v11 = (_QWORD *)v50;
        if ( (__int128 *)v50 == &v50 )
          goto LABEL_4;
      }
    }
    result = &v48;
    if ( v48 == &v48 )
      return result;
    LOBYTE(v8) = 1;
    v45 = NtfsMarkUnusedContextPostTrimProcessing(&v48, v8);
    v5 = 0;
    v46 = 0;
    v4 = 0LL;
    v47 = 0LL;
  }
}
