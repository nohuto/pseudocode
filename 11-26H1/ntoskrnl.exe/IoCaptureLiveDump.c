/*
 * XREFs of IoCaptureLiveDump
 * Callers:
 *     DbgkCaptureLiveKernelDump
 *     DbgkpWerCaptureLiveFullDump
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetExtensionTable
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     IoCreateNotificationEvent
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpCaptureDumpStart
 *     IopLiveDumpCaptureMemoryPages
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpInitRegistrySettings
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpOpenVMMemoryPartition
 *     IopLiveDumpReleaseResources
 *     IopLiveDumpTraceDumpFileWriteEnd
 *     IopLiveDumpTraceInterfaceEnd
 *     IopLiveDumpTraceIoCaptureLiveDumpEntry
 *     IopLiveDumpTraceNoArgs
 *     IopLiveDumpValidateParameters
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     KeLeaveCriticalRegion
 *     KeQueryPerformanceCounter
 *     RtlInitUnicodeString
 *     SecureDump_GetSecureDumpSettings
 *     ZwClose
 */

__int64 __fastcall IoCaptureLiveDump(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        __int64 a6,
        _QWORD *a7)
{
  char *Pool2; // rbx
  void *v8; // r12
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v10; // r15
  int *v11; // rsi
  int inited; // edi
  PKEVENT v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rax
  int v18; // ecx
  _BYTE *v19; // rcx
  int v20; // eax
  __int64 MillisecondCounter; // r15
  int v22; // eax
  __int64 v23; // r14
  __int64 v24; // rax
  void *v25; // rcx
  void *v26; // r14
  int v27; // ecx
  __int128 *v28; // r9
  __int128 *v29; // r8
  char v31; // [rsp+30h] [rbp-D0h] BYREF
  bool v32; // [rsp+31h] [rbp-CFh] BYREF
  bool v33; // [rsp+32h] [rbp-CEh] BYREF
  char v34; // [rsp+33h] [rbp-CDh] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v37; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v38; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+58h] [rbp-A8h]
  HANDLE v40; // [rsp+60h] [rbp-A0h]
  HANDLE v41; // [rsp+68h] [rbp-98h]
  HANDLE EventHandle; // [rsp+70h] [rbp-90h] BYREF
  __int64 v43; // [rsp+78h] [rbp-88h] BYREF
  __int64 v44; // [rsp+80h] [rbp-80h] BYREF
  __int64 v45; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  __int128 v47; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v48[32]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  HANDLE *v51; // [rsp+E0h] [rbp-20h]
  __int64 v52; // [rsp+E8h] [rbp-18h]
  HANDLE *v53; // [rsp+F0h] [rbp-10h]
  __int64 v54; // [rsp+F8h] [rbp-8h]
  char v55[32]; // [rsp+100h] [rbp+0h] BYREF
  __int64 *v56; // [rsp+120h] [rbp+20h]
  __int64 v57; // [rsp+128h] [rbp+28h]
  HANDLE *p_Handle; // [rsp+130h] [rbp+30h]
  __int64 v59; // [rsp+138h] [rbp+38h]
  HANDLE *v60; // [rsp+140h] [rbp+40h]
  __int64 v61; // [rsp+148h] [rbp+48h]
  __int64 *v62; // [rsp+150h] [rbp+50h]
  __int64 v63; // [rsp+158h] [rbp+58h]
  __int64 *v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  __int64 *v66; // [rsp+170h] [rbp+70h]
  __int64 v67; // [rsp+178h] [rbp+78h]
  HANDLE *v68; // [rsp+180h] [rbp+80h]
  __int64 v69; // [rsp+188h] [rbp+88h]
  char *v70; // [rsp+190h] [rbp+90h]
  __int64 v71; // [rsp+198h] [rbp+98h]
  bool *v72; // [rsp+1A0h] [rbp+A0h]
  __int64 v73; // [rsp+1A8h] [rbp+A8h]
  bool *v74; // [rsp+1B0h] [rbp+B0h]
  __int64 v75; // [rsp+1B8h] [rbp+B8h]
  HANDLE *p_EventHandle; // [rsp+1C0h] [rbp+C0h]
  __int64 v77; // [rsp+1C8h] [rbp+C8h]
  char *v78; // [rsp+1D0h] [rbp+D0h]
  __int64 v79; // [rsp+1D8h] [rbp+D8h]

  Pool2 = 0LL;
  v45 = a4;
  v8 = 0LL;
  v44 = a3;
  v43 = a2;
  v39 = a1;
  Handle = 0LL;
  EventHandle = 0LL;
  v40 = 0LL;
  v37 = 0LL;
  v41 = 0LL;
  v38 = 0LL;
  DestinationString = 0LL;
  v47 = 0LL;
  if ( !ForceDumpDisabled && AllowLiveDump )
  {
    if ( ExtraDumpContextEnabled )
    {
      IopLiveDumpTraceIoCaptureLiveDumpEntry(a1, a2, a3, a4, (__int64)a5);
    }
    KeQueryPerformanceCounter(&PerformanceFrequency);
    IopLiveDumpGetMillisecondCounter(1);
    if ( BufferChunkSizeInBytes.LowPart != SharedUserData.LargePageMinimum )
    {
      BufferChunkSizeInBytes.LowPart = SharedUserData.LargePageMinimum;
      BufferChunkSizeInPages = SharedUserData.LargePageMinimum >> 12;
    }
    IopLiveDumpCaptureDumpStart(a6);
    if ( a7 )
    {
      *a7 = 0LL;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v31 = ExAcquireResourceExclusiveLite(&IopLiveDumpLock, 0);
    if ( v31 == 1 )
    {
      v10 = KiSupervisorStateExtensionHost;
      v13 = 0LL;
      v36 = 0LL;
      if ( KiSupervisorStateExtensionHost )
      {
        IptInterface = ExGetExtensionTable((_EX_RUNDOWN_REF *)KiSupervisorStateExtensionHost);
        if ( IptInterface )
        {
          LOBYTE(v14) = 1;
          guard_dispatch_icall_no_overrides(v14);
          if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(v15) )
          {
            guard_dispatch_icall_no_overrides(0LL);
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v10 + 88));
            IptInterface = 0LL;
          }
        }
        v10 &= -(__int64)(IptInterface != 0);
      }
      v11 = (int *)(a6 + 24);
      if ( (*(_DWORD *)(a6 + 24) & 0x10) != 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\LowNonPagedPoolCondition");
        v13 = IoCreateNotificationEvent(&DestinationString, &EventHandle);
        RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\LowMemoryCondition");
        v8 = IoCreateNotificationEvent(&DestinationString, &v37);
        RtlInitUnicodeString(&DestinationString, L"\\KernelObjects\\HighCommitCondition");
        v36 = (__int64)IoCreateNotificationEvent(&DestinationString, &v38);
        Handle = EventHandle;
        v40 = v37;
        v41 = v38;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4C8uLL, 'pmdL');
      if ( Pool2 )
      {
        v16 = v39;
        *((_DWORD *)Pool2 + 20) &= 0xFFFFFFF3;
        *(_DWORD *)Pool2 = v16;
        *((_QWORD *)Pool2 + 1) = v43;
        *((_QWORD *)Pool2 + 2) = v44;
        *((_QWORD *)Pool2 + 3) = v45;
        *((_QWORD *)Pool2 + 4) = a5;
        *((_QWORD *)Pool2 + 113) = Handle;
        *((_QWORD *)Pool2 + 114) = v40;
        *((_QWORD *)Pool2 + 115) = v41;
        v17 = v36;
        Handle = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        *((_QWORD *)Pool2 + 137) = 0LL;
        *((_QWORD *)Pool2 + 138) = 0LL;
        *((_QWORD *)Pool2 + 118) = v17;
        IopLiveDumpContext = (__int64)Pool2;
        *((_QWORD *)Pool2 + 116) = v13;
        *((_QWORD *)Pool2 + 117) = v8;
        IopLiveDumpInitRegistrySettings((__int64)Pool2);
        if ( AllowLiveDump && ((*((_DWORD *)Pool2 + 20) & 0x200) == 0 || *((_QWORD *)Pool2 + 143)) )
        {
          EtwActivityIdControl(5u, (LPGUID)(Pool2 + 952));
          EtwActivityIdControl(1u, (LPGUID)(Pool2 + 968));
          if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL) )
          {
            v36 = 0x1000000LL;
            v49 = &v36;
            v50 = 8LL;
            tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, byte_140048901, Pool2 + 968, Pool2 + 952, 3, v48);
          }
          inited = IopLiveDumpValidateParameters((__int64)Pool2, a6);
          if ( inited >= 0 )
          {
            v18 = *((_DWORD *)Pool2 + 10);
            if ( (v18 & 4) != 0 )
            {
              *((_DWORD *)Pool2 + 20) |= 0x18000u;
            }
            *((_QWORD *)Pool2 + 151) = Pool2 + 1200;
            *((_QWORD *)Pool2 + 150) = Pool2 + 1200;
            if ( (v18 & 8) == 0 || a7 )
            {
              IopLiveDumpOpenVMMemoryPartition((__int64)Pool2);
              inited = IopLiveDumpAllocAndInitResources((__int64)Pool2);
              if ( inited >= 0 )
              {
                inited = IopLiveDumpCaptureMemoryPages((__int64)Pool2);
              }
            }
            else
            {
              inited = -1073741811;
            }
          }
          v8 = Handle;
          goto LABEL_37;
        }
        inited = -1073741811;
      }
      else
      {
        inited = -1073741670;
      }
      v8 = Handle;
    }
    else
    {
      v10 = 0LL;
      v11 = (int *)(a6 + 24);
      inited = -1073741267;
    }
LABEL_37:
    if ( IptInterface )
    {
      guard_dispatch_icall_no_overrides(0LL);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v10 + 88));
      IptInterface = 0LL;
    }
    if ( v8 )
    {
      ZwClose(v8);
    }
    if ( v40 )
    {
      ZwClose(v40);
    }
    if ( v41 )
    {
      ZwClose(v41);
    }
    if ( (*v11 & 0x10) != 0 && inited == -1073741248 && IopLiveDumpIsTracingEnabled() )
    {
      IopLiveDumpTraceNoArgs((__int64)LIVEDUMP_EVENT_MEMORY_PRESSURE_ABORT);
    }
    if ( v31 )
    {
      IopLiveDumpContext = 0LL;
      ExReleaseResourceLite(&IopLiveDumpLock);
    }
    KeLeaveCriticalRegion();
    if ( inited >= 0 )
    {
      inited = SecureDump_GetSecureDumpSettings((__int64)(Pool2 + 984));
      if ( inited >= 0 )
      {
        if ( !*v19
          || (v20 = *((_DWORD *)Pool2 + 248)) != 0
          && Pool2[985]
          && *((_DWORD *)Pool2 + 247) == 4096
          && (v20 & 0xFFF) == 0 )
        {
          if ( (*((_DWORD *)Pool2 + 10) & 8) != 0 )
          {
            inited = -1073741802;
            *a7 = Pool2;
          }
          else
          {
            IopLiveDumpTraceNoArgs((__int64)LIVEDUMP_EVENT_WRITE_DUMPDATA_TO_FILE_START);
            MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
            if ( *((_QWORD *)Pool2 + 24) || *((_QWORD *)Pool2 + 25) )
            {
              v22 = IopLiveDumpWriteDumpFileWithExtraPages((__int64)Pool2);
            }
            else
            {
              v22 = IopLiveDumpWriteDumpFile((__int64)Pool2);
            }
            inited = v22;
            v23 = IopLiveDumpGetMillisecondCounter(0);
            if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL) )
            {
              v36 = 0x1000000LL;
              v49 = &v36;
              v24 = *((_QWORD *)Pool2 + 70);
              v50 = 8LL;
              v52 = 8LL;
              v54 = 8LL;
              v25 = *(void **)(v24 + 4000);
              v51 = &v38;
              v38 = v25;
              v37 = (HANDLE)(v23 - MillisecondCounter);
              v53 = &v37;
              tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, &dword_140048934, Pool2 + 968, Pool2 + 952, 5, v48);
            }
            IopLiveDumpTraceDumpFileWriteEnd((__int64)Pool2, v23 - MillisecondCounter, 0LL, inited);
            if ( inited >= 0 && (*((_DWORD *)Pool2 + 20) & 2) != 0 )
            {
              inited = 261;
            }
          }
        }
        else
        {
          inited = -1073741823;
        }
      }
    }
    v26 = (void *)IopLiveDumpGetMillisecondCounter(0);
    IopLiveDumpTraceInterfaceEnd((__int64)Pool2, 0LL, inited, v26);
    if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL) )
    {
      v27 = *v11;
      v56 = &v36;
      v36 = 0x1000000LL;
      p_Handle = &Handle;
      v38 = (HANDLE)v39;
      v60 = &v38;
      v62 = &v43;
      v64 = &v44;
      v66 = &v45;
      v37 = a5;
      v68 = &v37;
      v57 = 8LL;
      v31 = (v27 & 8) != 0;
      v70 = &v31;
      v32 = (v27 & 0x10) != 0;
      LODWORD(Handle) = inited;
      v72 = &v32;
      v74 = &v33;
      p_EventHandle = &EventHandle;
      v34 = IOSpaceEnabled;
      v78 = &v34;
      v59 = 4LL;
      v61 = 8LL;
      v63 = 8LL;
      v65 = 8LL;
      v67 = 8LL;
      v69 = 8LL;
      v71 = 1LL;
      v73 = 1LL;
      v33 = (v27 & 0x20) != 0;
      v75 = 1LL;
      EventHandle = v26;
      v77 = 8LL;
      v79 = 1LL;
      if ( Pool2 )
      {
        v28 = (__int128 *)(Pool2 + 952);
        v29 = (__int128 *)(Pool2 + 968);
      }
      else
      {
        v28 = &v47;
        v29 = &v47;
      }
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, byte_14004898D, v29, v28, 14, v55);
    }
    if ( Pool2 )
    {
      if ( (*((_DWORD *)Pool2 + 10) & 8) == 0 )
      {
        EtwActivityIdControl(2u, (LPGUID)(Pool2 + 952));
      }
      if ( inited != -1073741802 )
      {
        IopLiveDumpReleaseResources((__int64)Pool2);
        ExFreePoolWithTag(Pool2, 'pmdL');
      }
    }
    return (unsigned int)inited;
  }
  if ( a7 )
  {
    *a7 = 0LL;
  }
  return 3221225659LL;
}
