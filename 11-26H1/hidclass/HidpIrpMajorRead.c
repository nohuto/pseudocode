/*
 * XREFs of HidpIrpMajorRead @ 0x1800061C0
 * Callers:
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdq @ 0x18000A740 (WPP_RECORDER_AND_TRACE_SF_qdq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000C844 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x18000F464 (TraceLoggingGetReportIdentifierFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqq @ 0x180013578 (WPP_RECORDER_AND_TRACE_SF_qdqq.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     EnqueuePolledReadIrp @ 0x180018928 (EnqueuePolledReadIrp.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001DD34 (TraceLoggingGetCollectionDescFailed.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     ReadPolledDevice @ 0x18001E638 (ReadPolledDevice.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1800222DC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x18002327C (TraceLoggingGetClassCollectionFailed.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpIrpMajorRead(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  __int64 v4; // rax
  char *v5; // r8
  unsigned int v6; // ebx
  char *v7; // rbp
  unsigned int i; // eax
  char *v9; // rcx
  __int64 v10; // r9
  unsigned __int16 *v11; // rdi
  unsigned int j; // edx
  unsigned __int16 *v13; // r12
  unsigned __int16 *v14; // r13
  unsigned __int16 *v15; // rcx
  unsigned __int16 *v16; // rdx
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rbx
  int v20; // ecx
  int v21; // edx
  bool v22; // dl
  unsigned int v23; // ecx
  _UNKNOWN **v24; // r8
  int v25; // ecx
  __int64 v26; // rdi
  int v27; // ebx
  KIRQL v28; // al
  char v29; // cl
  __int64 *v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  char *v33; // rax
  char *v34; // rcx
  unsigned int v35; // r10d
  int Irp; // ebx
  _QWORD *v37; // rdx
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  _QWORD *v40; // rcx
  __int64 v41; // rbp
  unsigned __int32 v43; // eax
  CCHAR v44; // dl
  __int64 *v45; // rax
  __int64 v46; // r9
  __int64 v47; // r11
  unsigned int v48; // r9d
  __int64 v49; // r8
  unsigned int k; // ecx
  unsigned __int8 *v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // r10
  unsigned int m; // edx
  unsigned int *v56; // r9
  __int64 v57; // r11
  __int64 v58; // rax
  char *v59; // r8
  unsigned int v60; // r10d
  unsigned int v61; // r9d
  unsigned int n; // edx
  char *v63; // rax
  char *v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  PVOID v67; // r13
  KIRQL v68; // bl
  int v69; // edx
  int v70; // r8d
  int v71; // edx
  int v72; // r8d
  __int64 Pool2; // r15
  PIO_WORKITEM WorkItem; // rax
  __int64 v75; // rdx
  __int64 v76; // r8
  PDEVICE_OBJECT v77; // rcx
  __int64 v78; // [rsp+70h] [rbp-98h]
  __int64 v79; // [rsp+78h] [rbp-90h]
  char *v80; // [rsp+78h] [rbp-90h]
  __int64 v81; // [rsp+80h] [rbp-88h]
  char *v82; // [rsp+88h] [rbp-80h]
  __int64 v83; // [rsp+90h] [rbp-78h]
  void *Src; // [rsp+A0h] [rbp-68h]
  __int64 *P; // [rsp+A8h] [rbp-60h]
  int v86; // [rsp+B0h] [rbp-58h]
  char v87; // [rsp+110h] [rbp+8h]
  unsigned int v88; // [rsp+110h] [rbp+8h]
  __int64 v89; // [rsp+118h] [rbp+10h]
  KIRQL v90; // [rsp+118h] [rbp+10h]
  __int64 v91; // [rsp+120h] [rbp+18h]
  unsigned int v92; // [rsp+120h] [rbp+18h]
  unsigned int v93; // [rsp+128h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 96);
  v3 = a2;
  v91 = *(_QWORD *)(a2 + 184);
  v78 = a1 + 32;
  v4 = *(_QWORD *)(v91 + 48);
  if ( v4 )
  {
    v89 = *(_QWORD *)(v4 + 24);
    if ( v89 )
    {
      v5 = *(char **)(v2 + 184);
      v6 = *(_DWORD *)(a1 + 40);
      v7 = 0LL;
      if ( !v5 || v5 == MmBadPointer )
        goto LABEL_82;
      for ( i = 0; ; ++i )
      {
        if ( i >= *(_DWORD *)(v2 + 200) )
          goto LABEL_82;
        v9 = &v5[424 * i];
        if ( *(_DWORD *)v9 == v6 )
          break;
      }
      v7 = &v5[424 * i];
      if ( !v9 )
LABEL_82:
        TraceLoggingGetClassCollectionFailed(v2 + 32, v6);
      v10 = *(_QWORD *)(v2 + 192);
      v11 = 0LL;
      if ( !v10 )
        goto LABEL_116;
      for ( j = 0; ; ++j )
      {
        if ( j >= *(_DWORD *)(v2 + 200) )
          goto LABEL_116;
        if ( *(unsigned __int8 *)(v10 + 40LL * j + 4) == v6 )
          break;
      }
      v11 = (unsigned __int16 *)(v10 + 40LL * j);
      if ( !v11 )
LABEL_116:
        TraceLoggingGetCollectionDescFailed(v2 + 32, v6);
      if ( v11 )
      {
        if ( v7 )
        {
          v13 = (unsigned __int16 *)(v2 + 140);
          v14 = (unsigned __int16 *)(v2 + 142);
          v15 = (unsigned __int16 *)(v2 + 140);
          v16 = (unsigned __int16 *)(v2 + 142);
          goto LABEL_19;
        }
        v17 = v11[1];
        v18 = *v11;
      }
      else
      {
        v17 = 0LL;
        v18 = 0;
      }
      v13 = (unsigned __int16 *)(v2 + 140);
      v14 = (unsigned __int16 *)(v2 + 142);
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        v17,
        (unsigned int)v17 | (v18 << 16),
        *(unsigned __int16 *)(v2 + 142) | (*(unsigned __int16 *)(v2 + 140) << 16),
        "Client reading after FDO cleanup");
      v16 = (unsigned __int16 *)(v2 + 142);
      v15 = (unsigned __int16 *)(v2 + 140);
      if ( !v7 )
      {
        v19 = v89;
        goto LABEL_20;
      }
LABEL_19:
      v19 = v89;
      if ( *((_DWORD *)v7 + 3) == 2 && (*(_DWORD *)(v89 + 108) & 1) == 0 )
        MicrosoftTelemetryAssertTriggeredArgsMsgKM(
          v15,
          *((unsigned __int16 *)v7 + 5) | (*((unsigned __int16 *)v7 + 4) << 16),
          *v16 | (*v15 << 16),
          "Reading kbd using a non-read file handle");
LABEL_20:
      *(_BYTE *)(v19 + 184) = 1;
      v20 = *(_DWORD *)(v2 + 1752);
      if ( (v20 == 2 || v20 == 1) && ((v21 = *(_DWORD *)(v78 + 4), v21 == 3) || (unsigned int)(v21 - 4) <= 1) )
      {
        v22 = v20 == 2 || (unsigned int)(v21 - 4) <= 1;
        v87 = v22;
        *(_QWORD *)(v3 + 56) = 0LL;
        if ( v7 && v11 )
        {
          v23 = *(_DWORD *)(v91 + 8);
          if ( v23 >= v11[10] )
          {
            v24 = &WPP_RECORDER_INITIALIZED;
            if ( v7[292] )
            {
              if ( v22 )
              {
                v26 = v89;
                Irp = EnqueuePolledReadIrp(v7, v3, &WPP_RECORDER_INITIALIZED);
              }
              else
              {
                v26 = v89;
                if ( *(_BYTE *)(v89 + 117) && !v7[252] && v23 >= *((_DWORD *)v7 + 62) )
                {
                  v66 = *(_QWORD *)(v3 + 8);
                  if ( v66
                    && ((*(_BYTE *)(v66 + 10) & 5) == 0
                      ? (v67 = MmMapLockedPagesSpecifyCache((PMDL)v66, 0, MmCached, 0LL, 0, 0x40000010u))
                      : (v67 = *(PVOID *)(v66 + 24)),
                        v67) )
                  {
                    v68 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7 + 29);
                    memmove(v67, *((const void **)v7 + 30), *((unsigned int *)v7 + 62));
                    *(_QWORD *)(v3 + 56) = *((unsigned int *)v7 + 62);
                    KeReleaseSpinLock((PKSPIN_LOCK)v7 + 29, v68);
                    Irp = 0;
                    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) == 0
                      || BYTE1(WPP_GLOBAL_Control->Timer) < 5u )
                    {
                      LOBYTE(v69) = 0;
                    }
                    else
                    {
                      v69 = 1;
                    }
                    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                      || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
                    {
                      LOBYTE(v70) = 0;
                    }
                    else
                    {
                      v70 = 1;
                    }
                    if ( (_BYTE)v69 || (_BYTE)v70 )
                    {
                      v41 = v78;
                      WPP_RECORDER_AND_TRACE_SF_qdqqd(
                        WPP_GLOBAL_Control->AttachedDevice,
                        v69,
                        v70,
                        *(_QWORD *)(v2 + 704),
                        5,
                        5,
                        12,
                        (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v78 + 64) + 32LL),
                        *(_DWORD *)(v78 + 8),
                        *(_QWORD *)(v78 + 48),
                        v3,
                        0);
                    }
                    else
                    {
                      v41 = v78;
                    }
                  }
                  else
                  {
                    v41 = v78;
                    Irp = -1073741592;
                  }
                  goto LABEL_60;
                }
                Irp = EnqueuePolledReadIrp(v7, v3, &WPP_RECORDER_INITIALIZED);
                if ( Irp >= 0 )
                {
                  v41 = v78;
                  if ( *(_BYTE *)(v89 + 117) )
                    ReadPolledDevice(v78, 0LL);
                  goto LABEL_52;
                }
              }
              v41 = v78;
              goto LABEL_52;
            }
            v25 = *(_DWORD *)(v2 + 396);
            if ( v25 != 1 )
            {
              LOBYTE(v21) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
              if ( (_BYTE)v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v24) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                WPP_RECORDER_AND_TRACE_SF_qdqL(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v21,
                  (_DWORD)v24,
                  *(_QWORD *)(v2 + 704),
                  4,
                  5,
                  13,
                  (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v78 + 64) + 32LL),
                  *(_DWORD *)(v78 + 8),
                  *(_QWORD *)(v78 + 48),
                  v25);
              }
            }
            v26 = v89;
            v27 = *(_DWORD *)(v2 + 396);
            v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v89 + 72));
            v29 = v87;
            LODWORD(v30) = 1;
            v90 = v28;
            if ( v27 != 1 )
              v29 = 1;
            if ( v29 )
            {
              _InterlockedExchange64((volatile __int64 *)(v3 + 104), (__int64)&HidpCancelReadIrp);
              if ( *(_BYTE *)(v3 + 68) )
              {
                if ( _InterlockedExchange64((volatile __int64 *)(v3 + 104), 0LL) )
                {
                  Irp = -1073741536;
                  goto LABEL_50;
                }
                *(_QWORD *)(v3 + 176) = v3 + 168;
                *(_QWORD *)(v3 + 168) = v3 + 168;
              }
              else
              {
                v39 = *(_QWORD **)(v26 + 32);
                v40 = (_QWORD *)(v3 + 168);
                if ( *v39 != v26 + 24 )
                  goto LABEL_72;
                *v40 = v26 + 24;
                *(_QWORD *)(v3 + 176) = v39;
                *v39 = v40;
                *(_QWORD *)(v26 + 32) = v40;
              }
            }
            else
            {
              v31 = *(_QWORD *)(v3 + 8);
              LODWORD(v32) = *(_DWORD *)(v91 + 8);
              v88 = v32;
              if ( !v31
                || ((*(_BYTE *)(v31 + 10) & 5) != 0
                  ? (v34 = *(char **)(v31 + 24), v82 = v34)
                  : (v33 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v31, 0, MmCached, 0LL, 0, 0x40000010u),
                     LODWORD(v32) = v88,
                     v34 = v33,
                     v82 = v33),
                    !v34) )
              {
                Irp = -1073741592;
                goto LABEL_50;
              }
              v35 = 0;
              v92 = 0;
              Irp = 0;
              v86 = (int)v34;
              while ( 1 )
              {
                if ( !(_DWORD)v32 )
                  goto LABEL_40;
                v30 = *(__int64 **)(v26 + 40);
                v45 = (__int64 *)(v26 + 40);
                v93 = v32;
                P = v30;
                if ( v30 == (__int64 *)(v26 + 40) )
                  goto LABEL_40;
                if ( (__int64 *)v30[1] != v45 )
                  goto LABEL_72;
                v46 = *v30;
                if ( *(__int64 **)(*v30 + 8) != v30 )
                  goto LABEL_72;
                *v45 = v46;
                *(_QWORD *)(v46 + 8) = v45;
                if ( (int)v32 > 0 && *((_DWORD *)v30 + 4) > (unsigned int)v32 )
                  break;
                v30[1] = (__int64)v30;
                *v30 = (__int64)v30;
                Irp = -1073741668;
                v47 = *(_QWORD *)(v26 + 8);
                --*(_DWORD *)(v26 + 88);
                v48 = *((unsigned __int8 *)v30 + 20);
                v81 = v47;
                Src = (char *)v30 + 20;
                _InterlockedIncrement((volatile signed __int32 *)(v26 + 164));
                v49 = *(_QWORD *)(v47 + 176);
                v79 = 0LL;
                if ( v49 )
                {
                  for ( k = 0; k < *(_DWORD *)(v47 + 184); ++k )
                  {
                    v51 = (unsigned __int8 *)(v49 + 8LL * k);
                    if ( *v51 == v48 )
                    {
                      v79 = v49 + 8LL * k;
                      v52 = v79;
                      if ( !v51 )
                        break;
                      goto LABEL_89;
                    }
                  }
                }
                TraceLoggingGetReportIdentifierFailed(v47, v48);
                v52 = v79;
LABEL_89:
                if ( v52 )
                {
                  v53 = v81;
                  v83 = 0LL;
                  v54 = *(_QWORD *)(v81 + 160);
                  if ( v54 )
                  {
                    for ( m = 0; m < *(_DWORD *)(v81 + 168); ++m )
                    {
                      if ( *(unsigned __int8 *)(v54 + 40LL * m + 4) == *(unsigned __int8 *)(v52 + 1) )
                      {
                        v83 = v54 + 40LL * m;
                        if ( v83 )
                        {
                          v56 = (unsigned int *)(v81 + 168);
                          v57 = v81;
                          goto LABEL_96;
                        }
                        break;
                      }
                    }
                    v53 = v81;
                  }
                  TraceLoggingGetCollectionDescFailed(v53, *(unsigned __int8 *)(v52 + 1));
                  v57 = v81;
                  v56 = (unsigned int *)(v81 + 168);
LABEL_96:
                  v58 = v79;
                  v59 = *(char **)(v57 + 152);
                  v80 = 0LL;
                  v60 = *(unsigned __int8 *)(v58 + 1);
                  if ( v59 && v59 != MmBadPointer )
                  {
                    v61 = *v56;
                    for ( n = 0; n < v61; ++n )
                    {
                      v63 = &v59[424 * n];
                      if ( *(_DWORD *)v63 == v60 )
                      {
                        v80 = &v59[424 * n];
                        v64 = v80;
                        if ( !v63 )
                          break;
                        goto LABEL_102;
                      }
                    }
                  }
                  TraceLoggingGetClassCollectionFailed(v57, v60);
                  v64 = v80;
LABEL_102:
                  if ( v83 && v64 )
                  {
                    v93 = *(unsigned __int16 *)(v83 + 20);
                    if ( v88 < v93 )
                    {
                      Irp = -1073741306;
                    }
                    else
                    {
                      memmove(v82, Src, *(unsigned __int16 *)(v83 + 20));
                      Irp = 0;
                    }
                  }
                }
                ExFreePoolWithTag(P, 0);
                if ( Irp < 0 )
                {
                  if ( *((_DWORD *)v7 + 3) == 2 )
                    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                      v65,
                      v92,
                      *v14 | (*v13 << 16),
                      "Keyboard report dropped due to failed buffer copy.");
LABEL_50:
                  v41 = v78;
LABEL_51:
                  KeReleaseSpinLock((PKSPIN_LOCK)(v26 + 72), v90);
LABEL_52:
                  if ( Irp == 259 )
                    return (unsigned int)Irp;
LABEL_60:
                  v43 = _InterlockedIncrement((volatile signed __int32 *)(v26 + 128));
                  *(_DWORD *)(v3 + 48) = Irp;
                  if ( v43 <= 4 )
                  {
                    v44 = 6;
                    goto LABEL_62;
                  }
                  Pool2 = ExAllocatePool2(64LL, 24LL, 1130654024LL);
                  if ( Pool2 )
                  {
                    LOBYTE(v71) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
                    if ( (_BYTE)v71 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v72) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                      WPP_RECORDER_AND_TRACE_SF_qdqqd(
                        WPP_GLOBAL_Control->AttachedDevice,
                        v71,
                        v72,
                        *(_QWORD *)(v2 + 704),
                        3,
                        5,
                        15,
                        (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v41 + 64) + 32LL),
                        *(_DWORD *)(v41 + 8),
                        *(_QWORD *)(v41 + 48),
                        v3,
                        Irp);
                    }
                    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v41 + 48));
                    *(_QWORD *)(Pool2 + 8) = WorkItem;
                    if ( WorkItem )
                    {
                      *(_DWORD *)Pool2 = 1668182849;
                      *(_QWORD *)(Pool2 + 16) = v3;
                      *(_BYTE *)(*(_QWORD *)(v3 + 184) + 3LL) |= 1u;
                      IoQueueWorkItem(
                        *(PIO_WORKITEM *)(Pool2 + 8),
                        AynchronousReadCompletionWorker,
                        DelayedWorkQueue,
                        (PVOID)Pool2);
                      Irp = 259;
                    }
                    else
                    {
                      v77 = WPP_GLOBAL_Control;
                      LOBYTE(v75) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
                      LOBYTE(v76) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                      if ( (_BYTE)v75 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        WPP_RECORDER_AND_TRACE_SF_qdqq(
                          WPP_GLOBAL_Control->AttachedDevice,
                          v75,
                          v76,
                          *(_QWORD *)(v2 + 704),
                          2,
                          5,
                          16,
                          (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                          *(_QWORD *)(*(_QWORD *)(v41 + 64) + 32LL),
                          *(_DWORD *)(v41 + 8),
                          *(_QWORD *)(v41 + 48),
                          v3);
                      TraceLoggingIoAllocateWorkItemFailed(v77, v75, v76);
                      IofCompleteRequest((PIRP)v3, 0);
                      ExFreePoolWithTag((PVOID)Pool2, 0);
                    }
                  }
                  else
                  {
                    LOBYTE(v71) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
                    if ( (_BYTE)v71 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LOBYTE(v72) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                      WPP_RECORDER_AND_TRACE_SF_qdqq(
                        WPP_GLOBAL_Control->AttachedDevice,
                        v71,
                        v72,
                        *(_QWORD *)(v2 + 704),
                        2,
                        5,
                        17,
                        (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                        *(_QWORD *)(*(_QWORD *)(v41 + 64) + 32LL),
                        *(_DWORD *)(v41 + 8),
                        *(_QWORD *)(v41 + 48),
                        v3);
                    }
                    v44 = 0;
LABEL_62:
                    IofCompleteRequest((PIRP)v3, v44);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)(v26 + 128));
                  return (unsigned int)Irp;
                }
                LODWORD(v30) = v93;
                v35 = v92 + 1;
                LODWORD(v34) = v93 + (_DWORD)v82;
                LODWORD(v32) = v88 - v93;
                ++v92;
                v88 -= v93;
                v82 += v93;
              }
              v32 = *v45;
              if ( *(__int64 **)(*v45 + 8) != v45 )
LABEL_72:
                __fastfail(3u);
              *v30 = v32;
              v30[1] = (__int64)v45;
              *(_QWORD *)(v32 + 8) = v30;
              *v45 = (__int64)v30;
LABEL_40:
              if ( v35 )
              {
                *(_QWORD *)(v3 + 56) = (unsigned int)((_DWORD)v34 - v86);
                LOBYTE(v32) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                           && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
                LOBYTE(v30) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                           && LOWORD(WPP_GLOBAL_Control->DeviceType);
                if ( !(_BYTE)v32 && !(_BYTE)v30 )
                  goto LABEL_50;
                v41 = v78;
                WPP_RECORDER_AND_TRACE_SF_qdqqd(
                  WPP_GLOBAL_Control->AttachedDevice,
                  v32,
                  (_DWORD)v30,
                  *(_QWORD *)(v2 + 704),
                  5,
                  5,
                  14,
                  (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
                  *(_QWORD *)(*(_QWORD *)(v78 + 64) + 32LL),
                  *(_DWORD *)(v78 + 8),
                  *(_QWORD *)(v78 + 48),
                  v3,
                  Irp);
                goto LABEL_51;
              }
              _InterlockedExchange64((volatile __int64 *)(v3 + 104), (__int64)&HidpCancelReadIrp);
              if ( *(_BYTE *)(v3 + 68) )
              {
                if ( _InterlockedExchange64((volatile __int64 *)(v3 + 104), 0LL) )
                {
                  Irp = -1073741536;
                  goto LABEL_50;
                }
                *(_QWORD *)(v3 + 176) = v3 + 168;
                *(_QWORD *)(v3 + 168) = v3 + 168;
              }
              else
              {
                v37 = *(_QWORD **)(v26 + 32);
                v38 = (_QWORD *)(v3 + 168);
                if ( *v37 != v26 + 24 )
                  goto LABEL_72;
                *v38 = v26 + 24;
                *(_QWORD *)(v3 + 176) = v37;
                *v37 = v38;
                *(_QWORD *)(v26 + 32) = v38;
              }
            }
            _InterlockedIncrement((volatile signed __int32 *)v7 + 4);
            Irp = 259;
            *(_BYTE *)(*(_QWORD *)(v3 + 184) + 3LL) |= 1u;
            goto LABEL_50;
          }
          Irp = -1073741306;
          v41 = v78;
LABEL_59:
          v26 = v89;
          goto LABEL_60;
        }
        v41 = v78;
      }
      else
      {
        v41 = v78;
      }
      Irp = -1073741667;
      goto LABEL_59;
    }
  }
  LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
  if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qdq(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(v2 + 704),
      3,
      5,
      11,
      (__int64)&WPP_b08aa2f1596330b7c5021a9af125d8ba_Traceguids,
      *(_QWORD *)(v2 + 32),
      *(_DWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 80));
  *(_DWORD *)(v3 + 48) = -1073741727;
  IofCompleteRequest((PIRP)v3, 0);
  return 3221225569LL;
}
