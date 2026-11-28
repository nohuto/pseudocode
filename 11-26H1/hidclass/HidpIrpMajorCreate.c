/*
 * XREFs of HidpIrpMajorCreate @ 0x18000AFC0
 * Callers:
 *     HidpMajorHandler @ 0x1800059F0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x180001E2C (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     HidpFdoUpdateOpenCounts @ 0x18000C098 (HidpFdoUpdateOpenCounts.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqLLLDL @ 0x18000C390 (WPP_RECORDER_AND_TRACE_SF_qdqqLLLDL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqdd @ 0x18000C5E8 (WPP_RECORDER_AND_TRACE_SF_qdqqdd.c)
 *     TraceLoggingIrpCreateFailed @ 0x18000C764 (TraceLoggingIrpCreateFailed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqd @ 0x18000C844 (WPP_RECORDER_AND_TRACE_SF_qdqqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqqq @ 0x18000CAFC (WPP_RECORDER_AND_TRACE_SF_qdqqqq.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x18001EAA4 (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     TraceLoggingUnreadKeyboardReportsFlushed @ 0x18001EBE0 (TraceLoggingUnreadKeyboardReportsFlushed.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqLd @ 0x1800207E8 (WPP_RECORDER_AND_TRACE_SF_qdqqLd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqqqlllllL @ 0x180020E98 (WPP_RECORDER_AND_TRACE_SF_qdqqqlllllL.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x18002327C (TraceLoggingGetClassCollectionFailed.c)
 *     memmove @ 0x180028140 (memmove.c)
 */

__int64 __fastcall HidpIrpMajorCreate(__int64 a1, _IRP *a2, char *a3)
{
  char v3; // bl
  __int64 v4; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 v7; // r12
  int v8; // edx
  int v9; // r8d
  NTSTATUS RequestorSessionId; // r15d
  char *v11; // rsi
  unsigned int v12; // r10d
  unsigned int i; // edx
  char *v14; // rax
  _IO_STACK_LOCATION *v15; // rdi
  KPROCESSOR_MODE RequestorMode; // dl
  int v17; // edx
  _UNKNOWN **v18; // r8
  int v19; // edx
  _QWORD *Pool2; // rdi
  int v21; // r8d
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  unsigned __int16 ShareAccess; // r11
  unsigned int DesiredAccess; // ebx
  __int64 v25; // r8
  int v26; // ecx
  char *v27; // rbx
  bool v28; // zf
  int v29; // eax
  _QWORD *v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  void *v34; // rcx
  int v35; // eax
  char *v36; // rcx
  char *v37; // rax
  __int64 v38; // rdx
  char **v39; // rdx
  __int64 v40; // rcx
  __int64 InitiatorProcess; // rax
  PEPROCESS RequestorProcess; // rcx
  HANDLE CurrentThreadId; // rax
  int v44; // edx
  int v45; // r8d
  char v46; // r13
  int v47; // ebx
  __int64 ProcessImageFileName; // rax
  const void *v50; // rsi
  __int64 v51; // rbx
  void *v52; // rax
  const char *v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  char v56; // dl
  int v57; // [rsp+20h] [rbp-D8h]
  int v58; // [rsp+20h] [rbp-D8h]
  int v59; // [rsp+28h] [rbp-D0h]
  int v60; // [rsp+28h] [rbp-D0h]
  int v61; // [rsp+30h] [rbp-C8h]
  ULONG SessionId; // [rsp+A0h] [rbp-58h] BYREF
  unsigned int v63; // [rsp+A4h] [rbp-54h]
  int v64; // [rsp+A8h] [rbp-50h]
  char *v65; // [rsp+B0h] [rbp-48h]
  _FILE_OBJECT *FileObject; // [rsp+B8h] [rbp-40h]
  char PrivilegeValue; // [rsp+100h] [rbp+8h]
  BOOLEAN v68; // [rsp+110h] [rbp+18h]
  KIRQL v69; // [rsp+118h] [rbp+20h]

  v3 = 0;
  v4 = a1 + 32;
  SessionId = 0;
  if ( !*(_BYTE *)(a1 + 24) )
  {
    RequestorSessionId = -1073741823;
    v56 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v56 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qqd(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v56,
        (char)a3,
        *(_QWORD *)(a1 + 704),
        3u,
        4u,
        0x18u,
        (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
        *(_QWORD *)(a1 + 32),
        a2,
        -1073741823);
    v53 = "Receive unexpected Open for FDO";
    v54 = v4;
    goto LABEL_208;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7 = *(_QWORD *)(a1 + 96) + 32LL;
  FileObject = CurrentStackLocation->FileObject;
  RequestorSessionId = IoGetRequestorSessionId(a2, &SessionId);
  if ( RequestorSessionId < 0 )
  {
    LOBYTE(v8) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v9,
        *(_QWORD *)(v7 + 672),
        2,
        4,
        25,
        (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        (char)a2,
        RequestorSessionId);
    }
    goto LABEL_105;
  }
  if ( !SessionId )
  {
    v33 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
    v34 = *(void **)(v33 + 32);
    if ( !v34 )
      v34 = *(void **)(v33 + 48);
    RequestorSessionId = SeQuerySessionIdToken(v34, &SessionId);
  }
  a2->IoStatus.Information = 0LL;
  v11 = 0LL;
  a3 = *(char **)(v7 + 152);
  v12 = *(_DWORD *)(v4 + 8);
  v65 = 0LL;
  if ( a3 && a3 != MmBadPointer )
  {
    for ( i = 0; i < *(_DWORD *)(v7 + 168); ++i )
    {
      v14 = &a3[424 * i];
      if ( *(_DWORD *)v14 == v12 )
      {
        v65 = &a3[424 * i];
        v11 = v65;
        if ( !v14 )
          break;
        goto LABEL_10;
      }
    }
  }
  TraceLoggingGetClassCollectionFailed(v7, v12);
LABEL_10:
  if ( !v11 )
  {
    RequestorSessionId = -1073741667;
    LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    LOBYTE(a3) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdqqLd(WPP_GLOBAL_Control->AttachedDevice, i, (_DWORD)a3, *(_QWORD *)(v7 + 672));
    v53 = "Fail to find collection";
    v54 = v7;
LABEL_208:
    TraceLoggingIrpCreateFailed(v54, v53, a3);
    goto LABEL_105;
  }
  v15 = a2->Tail.Overlay.CurrentStackLocation;
  if ( (v15->Flags & 1) != 0 )
  {
    v3 = 1;
    RequestorMode = 1;
  }
  else
  {
    RequestorMode = a2->RequestorMode;
  }
  v68 = SeSinglePrivilegeCheck((LUID)7LL, RequestorMode);
  v18 = &WPP_RECORDER_INITIALIZED;
  if ( !v68 )
  {
    LOBYTE(v17) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v18) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqdd(
        WPP_GLOBAL_Control->AttachedDevice,
        v17,
        (_DWORD)v18,
        *(_QWORD *)(v7 + 672),
        4,
        4,
        46);
    }
    if ( v3 )
    {
      v55 = *(_QWORD *)(v7 + 152) + 424LL * *(unsigned int *)(v4 + 12);
      TraceLoggingPrivilegeNotFoundForCreateWithSFAC(
        v7,
        *(unsigned __int16 *)(v55 + 8),
        *(unsigned __int16 *)(v55 + 10),
        (unsigned __int8)a2->RequestorMode,
        *(_DWORD *)(v15->Parameters.WMI.ProviderId + 16));
    }
  }
  Pool2 = (_QWORD *)ExAllocatePool2(65LL, 192LL, 1130654024LL);
  if ( !Pool2 )
  {
    RequestorSessionId = -1073741670;
    LOBYTE(v19) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v21,
        *(_QWORD *)(v7 + 672),
        2,
        4,
        27,
        (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        (char)a2,
        154);
    }
    goto LABEL_105;
  }
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  ShareAccess = CurrentStackLocation->Parameters.Create.ShareAccess;
  v64 = ShareAccess;
  DesiredAccess = SecurityContext->DesiredAccess;
  v63 = DesiredAccess;
  LOBYTE(v19) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdqqLLLDL(
      WPP_GLOBAL_Control->AttachedDevice,
      v19,
      v21,
      *(_QWORD *)(v7 + 672),
      v57,
      v59,
      v61);
    ShareAccess = v64;
  }
  if ( *(_DWORD *)(v4 + 156) )
  {
    LOBYTE(v19) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v21,
        *(_QWORD *)(v7 + 672),
        v57,
        v59,
        29);
    }
LABEL_30:
    RequestorSessionId = -1073741757;
    LOBYTE(v19) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v21,
        *(_QWORD *)(v7 + 672),
        3,
        4,
        35,
        (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        (char)a2,
        67);
    }
    goto LABEL_104;
  }
  if ( *(_DWORD *)(v4 + 136) && !ShareAccess )
  {
    LOBYTE(v19) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v21,
        *(_QWORD *)(v7 + 672),
        v57,
        v59,
        30);
    }
    goto LABEL_30;
  }
  if ( *(_DWORD *)(v4 + 148) && (DesiredAccess & 1) != 0 )
  {
    LOBYTE(v19) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v21,
        *(_QWORD *)(v7 + 672),
        v57,
        v59,
        31);
    }
    goto LABEL_30;
  }
  if ( *(_DWORD *)(v4 + 152) && (DesiredAccess & 2) != 0 )
  {
    LOBYTE(v19) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v21,
        *(_QWORD *)(v7 + 672),
        v57,
        v59,
        32);
    }
    goto LABEL_30;
  }
  if ( *(_DWORD *)(v4 + 140) && (ShareAccess & 1) == 0 )
  {
    LOBYTE(v19) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v21,
        *(_QWORD *)(v7 + 672),
        v57,
        v59,
        33);
    }
    goto LABEL_30;
  }
  if ( *(_DWORD *)(v4 + 144) && (ShareAccess & 2) == 0 )
  {
    LOBYTE(v19) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqqq(
        WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v21,
        *(_QWORD *)(v7 + 672),
        v57,
        v59,
        34);
    }
    goto LABEL_30;
  }
  if ( (CurrentStackLocation->Parameters.Create.Options & 1) != 0 )
  {
    RequestorSessionId = -1073741565;
    LOBYTE(v19) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v21) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdqqd(
        WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v21,
        *(_QWORD *)(v7 + 672),
        3,
        4,
        36,
        (__int64)&WPP_2f9c40c9c9063f8ea7bc5042662303be_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v4 + 64) + 32LL),
        *(_DWORD *)(v4 + 8),
        *(_QWORD *)(v4 + 48),
        (char)a2,
        3);
    }
    goto LABEL_104;
  }
  v69 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v11 + 5);
  if ( !*(_DWORD *)(v7 + 1720) || (v26 = *(_DWORD *)(v4 + 4), v26 != 3) && (unsigned int)(v26 - 4) > 1 )
  {
    RequestorSessionId = -1073741667;
    TraceLoggingIrpCreateFailed(v7, "Device not started", v25);
    goto LABEL_103;
  }
  v27 = (char *)(Pool2 + 5);
  *(_DWORD *)Pool2 = *(_DWORD *)(v4 + 8);
  Pool2[1] = v7;
  Pool2[2] = v4;
  Pool2[12] = CurrentStackLocation->FileObject;
  *((_BYTE *)Pool2 + 117) = 0;
  Pool2[6] = Pool2 + 5;
  Pool2[5] = Pool2 + 5;
  Pool2[4] = Pool2 + 3;
  Pool2[3] = Pool2 + 3;
  KeInitializeSpinLock(Pool2 + 9);
  v28 = (v63 & 1) == 0;
  *((_BYTE *)Pool2 + 114) = 0;
  if ( !v28 && *((_DWORD *)v11 + 3) == 2 )
  {
    v35 = *((_DWORD *)v11 + 16);
    if ( v35 )
    {
      *((_DWORD *)Pool2 + 22) = v35;
      if ( *((_DWORD *)v11 + 16) )
      {
        v36 = v11 + 48;
        while ( 1 )
        {
          v37 = *(char **)v36;
          if ( *(char **)(*(_QWORD *)v36 + 8LL) != v36 )
            break;
          v38 = *(_QWORD *)v37;
          if ( *(char **)(*(_QWORD *)v37 + 8LL) != v37 )
            break;
          *(_QWORD *)v36 = v38;
          *(_QWORD *)(v38 + 8) = v36;
          v39 = (char **)Pool2[6];
          if ( *v39 != v27 )
            break;
          *(_QWORD *)v37 = v27;
          *((_QWORD *)v37 + 1) = v39;
          *v39 = v37;
          Pool2[6] = v37;
          v28 = (*((_DWORD *)v11 + 16))-- == 1;
          if ( v28 )
            goto LABEL_74;
        }
LABEL_57:
        __fastfail(3u);
      }
LABEL_74:
      TraceLoggingUnreadKeyboardReportsFlushed(
        v7,
        *((unsigned int *)Pool2 + 22),
        (MEMORY[0xFFFFF78000000014] - *((_QWORD *)v11 + 9) + 5000LL) / 10000);
    }
  }
  *((_DWORD *)Pool2 + 37) = 1;
  v29 = *(_DWORD *)(v7 + 1764);
  if ( !v29 || (PrivilegeValue = 1, (v29 & 1) != 0) && *((_WORD *)v11 + 4) == 13 && *((_WORD *)v11 + 5) == 4 )
    PrivilegeValue = 0;
  *((_DWORD *)Pool2 + 23) = 32;
  v30 = v11 + 24;
  *((_DWORD *)Pool2 + 32) = 0;
  v31 = *((_QWORD *)v11 + 3);
  v32 = Pool2 + 7;
  if ( *(char **)(v31 + 8) != v11 + 24 )
    goto LABEL_57;
  Pool2[8] = v30;
  *v32 = v31;
  *(_QWORD *)(v31 + 8) = v32;
  *v30 = v32;
  *((_WORD *)Pool2 + 52) = CurrentStackLocation->Parameters.Create.FileAttributes;
  *((_DWORD *)Pool2 + 27) = *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16);
  v40 = Pool2[12];
  *((_WORD *)Pool2 + 56) = CurrentStackLocation->Parameters.Create.ShareAccess;
  *((_BYTE *)Pool2 + 118) = v68;
  *((_DWORD *)Pool2 + 30) = 0;
  *((_DWORD *)Pool2 + 31) = SessionId;
  InitiatorProcess = IoGetInitiatorProcess(v40);
  Pool2[17] = InitiatorProcess;
  RequestorProcess = (PEPROCESS)InitiatorProcess;
  *((_DWORD *)Pool2 + 36) = 0;
  if ( (a2->RequestorMode == 1 || (CurrentStackLocation->Flags & 1) != 0)
    && (InitiatorProcess || (RequestorProcess = IoGetRequestorProcess(a2)) != 0LL) )
  {
    ProcessImageFileName = PsGetProcessImageFileName(RequestorProcess);
    v50 = (const void *)ProcessImageFileName;
    if ( ProcessImageFileName )
    {
      v51 = -1LL;
      do
        ++v51;
      while ( *(_BYTE *)(ProcessImageFileName + v51) );
      v52 = (void *)ExAllocatePool2(64LL, (unsigned int)(v51 + 1), 1130654024LL);
      Pool2[19] = v52;
      if ( v52 )
        memmove(v52, v50, (unsigned int)v51);
    }
    v11 = v65;
  }
  CurrentStackLocation->FileObject->FsContext = Pool2;
  *((_BYTE *)Pool2 + 160) = a2->RequestorMode;
  HidpFdoUpdateOpenCounts(v7, (_DWORD)v11, v4, (_DWORD)Pool2, 1, PrivilegeValue);
  *(_QWORD *)(v4 + 160) = PsGetCurrentProcessId();
  CurrentThreadId = PsGetCurrentThreadId();
  v46 = v63;
  *(_QWORD *)(v4 + 168) = CurrentThreadId;
  if ( (v46 & 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 140));
    if ( _InterlockedIncrement((volatile signed __int32 *)v11 + 89) == 1 )
      _InterlockedExchange64((volatile __int64 *)v11 + 51, 0LL);
    *(_QWORD *)(v4 + 176) = PsGetCurrentProcessId();
    *(_QWORD *)(v4 + 184) = PsGetCurrentThreadId();
  }
  if ( (v46 & 2) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 144));
    *(_QWORD *)(v4 + 192) = PsGetCurrentProcessId();
    *(_QWORD *)(v4 + 200) = PsGetCurrentThreadId();
  }
  v47 = v64;
  if ( (v64 & 1) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 148));
    *(_QWORD *)(v4 + 208) = PsGetCurrentProcessId();
    *(_QWORD *)(v4 + 216) = PsGetCurrentThreadId();
  }
  if ( (v47 & 2) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 152));
    *(_QWORD *)(v4 + 224) = PsGetCurrentProcessId();
    *(_QWORD *)(v4 + 232) = PsGetCurrentThreadId();
  }
  if ( !v47 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 156));
    *(_QWORD *)(v4 + 240) = PsGetCurrentProcessId();
    *(_QWORD *)(v4 + 248) = PsGetCurrentThreadId();
  }
  LOBYTE(v44) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
  if ( (_BYTE)v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v45) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    WPP_RECORDER_AND_TRACE_SF_qdqqqlllllL(
      WPP_GLOBAL_Control->AttachedDevice,
      v44,
      v45,
      *(_QWORD *)(v7 + 672),
      v58,
      v60,
      v61);
  }
  Pool2 = 0LL;
LABEL_103:
  KeReleaseSpinLock((PKSPIN_LOCK)v11 + 5, v69);
  if ( Pool2 )
LABEL_104:
    ExFreePoolWithTag(Pool2, 0);
LABEL_105:
  a2->IoStatus.Status = RequestorSessionId;
  IofCompleteRequest(a2, 0);
  return (unsigned int)RequestorSessionId;
}
