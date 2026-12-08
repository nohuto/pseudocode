/*
 * XREFs of PopSaveHiberContext
 * Callers:
 *     PopSaveHiberContextWrapper
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PopInternalError
 *     DbgUnLoadImageSymbols
 *     HalReturnToFirmware
 *     HvlConfigureMemoryZeroingOnReset
 *     HvlDisableEnlightenment
 *     HvlDiscardPagesFromHibernation
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlPrepareForHibernate
 *     HvlPrepareForSecureHibernate
 *     IoDumpStackResumeCapable
 *     IoGetDumpHiberRanges
 *     IoGetDumpStackTransferSizes
 *     IoInitializeDumpStack
 *     IoNotifyDump
 *     KdPowerTransition
 *     KeDisableInterrupts
 *     KiGetCpuVendor
 *     memmove
 *     memset_0
 *     PopCheckpointSystemSleep
 *     PopCompressHiberBlocks
 *     PopCreateDumpMdl
 *     PopHiberWriteBootFreePageMap
 *     PopInternalAddToDumpFile
 *     PopIsHvAssistedHibernation
 *     PopMarkComponentsBootPhase
 *     PopNotifyShutdownListener
 *     PopResetRangeEnum
 *     PopSetMemoryOverwriteRequestAction
 *     PopSstInvokeNotificationHandlers
 *     PopWriteChecksumPages
 *     PopWriteHeaderPages
 *     PopWriteHiberImage
 *     PopWriteImageHeader
 *     PopWriteSecurePages
 *     RtlCopyBitMap
 *     RtlNumberOfClearBits
 *     RtlSetAllBits
 *     VslNotifyShutdown
 */

__int64 __fastcall PopSaveHiberContext(ULONG_PTR BugCheckParameter3)
{
  struct _MDL *v1; // rax
  __int64 Number; // rbx
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v17; // rax
  bool v18; // zf
  __int64 v19; // r13
  __int64 v20; // rcx
  int v21; // eax
  SIZE_T v22; // r9
  int v23; // ebx
  RTL_BITMAP *v24; // r12
  unsigned int v25; // ebx
  _DWORD *v26; // rcx
  _DWORD *v27; // rdx
  __int64 v28; // rax
  _IMAGE_NT_HEADERS64 *v29; // rcx
  __int64 v30; // rdx
  unsigned __int64 v31; // rdi
  ULONG_PTR v32; // rbx
  unsigned int v33; // ecx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  unsigned __int64 v36; // rax
  ULONG_PTR v37; // r14
  _QWORD *v38; // rbx
  _QWORD *v39; // rax
  struct _MDL *v40; // rdi
  unsigned __int64 v41; // rsi
  char *v42; // r12
  struct _MDL *v43; // r14
  unsigned __int64 ByteCount; // rax
  _QWORD *v45; // rcx
  PVOID v46; // rax
  int v47; // edi
  int v48; // eax
  unsigned int v49; // ecx
  __int64 v50; // rbx
  ULONG v51; // eax
  _DWORD *v52; // rdi
  int v53; // esi
  __int64 v54; // rbx
  __int64 v55; // r14
  __int64 v56; // rdi
  __int64 v57; // rax
  unsigned __int64 v58; // rbx
  unsigned __int64 v59; // rax
  unsigned int v60; // r9d
  __int64 v61; // rbx
  __int64 v62; // r8
  __int64 v63; // rdx
  ULONG v64; // eax
  _DWORD *v65; // rdi
  int v66; // esi
  __int64 v67; // rbx
  unsigned __int64 v68; // r14
  __int64 v69; // rdi
  unsigned __int64 v70; // rbx
  unsigned int v71; // r8d
  __int64 v72; // rcx
  SIZE_T v74; // r9
  __int64 v75; // [rsp+30h] [rbp-79h]
  __int128 v76; // [rsp+40h] [rbp-69h] BYREF
  __int64 v77; // [rsp+50h] [rbp-59h]
  __int64 v78; // [rsp+58h] [rbp-51h]
  __int64 v79; // [rsp+60h] [rbp-49h]
  __int64 v80; // [rsp+68h] [rbp-41h]
  __int64 v81; // [rsp+70h] [rbp-39h]
  __int64 v82; // [rsp+78h] [rbp-31h]
  __int64 v83; // [rsp+80h] [rbp-29h]
  __int64 v84; // [rsp+88h] [rbp-21h]
  __int128 v85; // [rsp+90h] [rbp-19h] BYREF
  void (__fastcall *v86)(void *, void *, ULONG_PTR, ULONG); // [rsp+A0h] [rbp-9h]
  __int128 v87; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v88; // [rsp+B8h] [rbp+Fh]
  char v89; // [rsp+110h] [rbp+67h]
  unsigned int v90; // [rsp+118h] [rbp+6Fh] BYREF
  int v91; // [rsp+120h] [rbp+77h] BYREF
  struct _MDL *v92; // [rsp+128h] [rbp+7Fh]

  v88 = 0LL;
  v86 = 0LL;
  v1 = *(struct _MDL **)(BugCheckParameter3 + 352);
  v87 = 0LL;
  v91 = 0;
  v85 = 0LL;
  v90 = 0;
  v92 = v1;
  Number = KeGetCurrentPrcb()->Number;
  if ( (_DWORD)Number )
  {
    if ( PopIsHvAssistedHibernation() )
    {
      _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter3 + 16), 1u);
      while ( *(_DWORD *)(BugCheckParameter3 + 16) )
      {
        _mm_pause();
      }
      if ( PoResumeFromHibernate )
      {
        return 1073742484;
      }
      _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter3 + 20), 1u);
      while ( *(_DWORD *)(BugCheckParameter3 + 20) )
      {
        _mm_pause();
      }
    }
  }
  else
  {
    PopCheckpointSystemSleep(19);
  }
  if ( (unsigned int)Number >= *(_DWORD *)(BugCheckParameter3 + 288) )
  {
    return 0;
  }
  if ( (_DWORD)Number )
  {
    while ( !*(_BYTE *)(BugCheckParameter3 + 3) )
    {
      _mm_pause();
    }
    v5 = 168 * Number;
    PopCompressHiberBlocks((_BYTE *)BugCheckParameter3, v5 + *(_QWORD *)(BugCheckParameter3 + 296), 1);
    _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter3 + 8), 1u);
    while ( *(_DWORD *)(BugCheckParameter3 + 8) )
    {
      _mm_pause();
    }
    return (unsigned int)PopCompressHiberBlocks(
                           (_BYTE *)BugCheckParameter3,
                           v5 + *(_QWORD *)(BugCheckParameter3 + 296),
                           0);
  }
  PopWatchdogTimerCount = 0;
  if ( KeDisableInterrupts() )
  {
    PopInternalError(0xA1E24uLL);
  }
  if ( (PopSimulateHiberBugcheck & 0x80u) != 0 )
  {
    v89 = 0;
LABEL_26:
    dword_140F113F8 |= 4u;
    byte_140F11361 = 1;
    goto LABEL_27;
  }
  v89 = IoDumpStackResumeCapable((__int64)&v91);
  if ( !v89 )
  {
    goto LABEL_26;
  }
LABEL_27:
  if ( (unsigned int)PshedArePluginsPresent() )
  {
    dword_140F113F8 |= 8u;
    byte_140F11361 = 1;
  }
  if ( !(unsigned __int8)guard_dispatch_icall_no_overrides(v6) )
  {
    dword_140F113F8 |= 1u;
    byte_140F11361 = 1;
  }
  if ( byte_140F11361 )
  {
    if ( (unsigned int)KiGetCpuVendor() == 2 )
    {
      _RAX = 0LL;
      __asm { cpuid }
      if ( (unsigned int)_RAX >= 7 )
      {
        _RAX = 7LL;
        __asm { cpuid }
        if ( (_RCX & 0x2000) != 0 )
        {
          v17 = __readmsr(0x982u);
          if ( (v17 & 2) != 0 && (v17 & 0xF00000000LL) != 0 )
          {
            KeBugCheckEx(0xA0u, 0x112uLL, 0xAuLL, BugCheckParameter3, 0LL);
          }
        }
      }
    }
  }
  v18 = HvlHypervisorConnected == 0;
  v19 = *(_QWORD *)(BugCheckParameter3 + 216);
  *(_QWORD *)(BugCheckParameter3 + 176) = &v87;
  *(_QWORD *)(BugCheckParameter3 + 192) = &PoWakeState;
  *(_BYTE *)(BugCheckParameter3 + 1) = 1;
  if ( !v18 )
  {
    PopHibernateHvMinloopEnabled = 1;
    HvlDisableEnlightenment(0);
    guard_dispatch_icall_no_overrides(v20);
    if ( PopIsHvAssistedHibernation() )
    {
      _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter3 + 16), 1u);
      while ( *(_DWORD *)(BugCheckParameter3 + 16) != (_DWORD)KeNumberProcessors_0 )
      {
        _mm_pause();
      }
      *((_QWORD *)&v76 + 1) = qword_140E26E08;
      *(_QWORD *)&v76 = qword_140E26E68;
      v77 = qword_140E26E10;
      v78 = qword_140E26E00;
      v79 = qword_140E26E20;
      v80 = qword_140E26E18;
      v81 = qword_140E26E48;
      v82 = qword_140E26E50;
      v83 = qword_140E26E58;
      v84 = qword_140E26E60;
      if ( *(_BYTE *)(BugCheckParameter3 + 488) )
      {
        v21 = HvlPrepareForSecureHibernate(&v76);
      }
      else
      {
        v21 = HvlPrepareForHibernate(
                &v76,
                (_QWORD *)(v19 + 1160),
                (_QWORD *)(v19 + 1168),
                (_QWORD *)(v19 + 1176),
                (__int64 *)(v19 + 1184));
      }
      v23 = v21;
      if ( v21 < 0 )
      {
        PopInternalAddToDumpFile(*(_QWORD *)(BugCheckParameter3 + 184), 0x178u, 0LL, v22);
        KeBugCheckEx(0xA0u, 0xCuLL, v23, *(_QWORD *)(BugCheckParameter3 + 184), 0LL);
      }
      *(_DWORD *)(BugCheckParameter3 + 16) = 0;
      _InterlockedAdd((volatile signed __int32 *)(BugCheckParameter3 + 20), 1u);
      while ( *(_DWORD *)(BugCheckParameter3 + 20) != (_DWORD)KeNumberProcessors_0 )
      {
        _mm_pause();
      }
      *(_DWORD *)(BugCheckParameter3 + 16) = KeNumberProcessors_0;
      *(_DWORD *)(BugCheckParameter3 + 20) = 0;
    }
    if ( *(_BYTE *)(BugCheckParameter3 + 488) )
    {
      HvlDiscardSecurePagesFromHibernation((PVOID)BugCheckParameter3);
    }
    else
    {
      HvlDiscardPagesFromHibernation((PVOID)BugCheckParameter3);
    }
  }
  *(_QWORD *)&v85 = v19;
  *((_QWORD *)&v85 + 1) = PopHiberNotificationDiscardMemoryCallback;
  v86 = PopHiberNotificationDiscardPhysicalMemoryCallback;
  PopSstInvokeNotificationHandlers(0, (__int64)&v85);
  ++*(_DWORD *)v19;
  v24 = (RTL_BITMAP *)(BugCheckParameter3 + 64);
  v25 = 0;
  v26 = *(_DWORD **)(BugCheckParameter3 + 72);
  v27 = *(_DWORD **)(BugCheckParameter3 + 56);
  if ( *(_DWORD *)(BugCheckParameter3 + 64) >> 5 )
  {
    do
    {
      ++v25;
      *v26++ |= *v27++;
    }
    while ( v25 < v24->SizeOfBitMap >> 5 );
  }
  if ( byte_140F11361 )
  {
    v28 = 48LL;
  }
  else
  {
    RtlCopyBitMap((PRTL_BITMAP)(BugCheckParameter3 + 64), (PRTL_BITMAP)(BugCheckParameter3 + 48), 0);
    v28 = 64LL;
  }
  RtlSetAllBits((PRTL_BITMAP)(v28 + BugCheckParameter3));
  *(_DWORD *)(BugCheckParameter3 + 200) = 8;
  PopHibernateInProgress = 1;
  IoGetDumpHiberRanges(v29, *(_QWORD *)(BugCheckParameter3 + 184));
  if ( !byte_140F11361 )
  {
    IoNotifyDump(1, v30);
  }
  v31 = __rdtsc();
  v32 = (int)IoInitializeDumpStack(*(_QWORD *)(BugCheckParameter3 + 184));
  IoGetDumpStackTransferSizes(0LL, &v90);
  v33 = v90;
  if ( v90 >= 0x100000 )
  {
    v33 = 0x100000;
    v90 = 0x100000;
  }
  v34 = *(_DWORD *)(BugCheckParameter3 + 440);
  v35 = v33 >> 12;
  if ( v35 != v34 )
  {
    if ( v35 <= v34 )
    {
      v34 = v35;
    }
    *(_DWORD *)(BugCheckParameter3 + 440) = v34;
  }
  v36 = __rdtsc();
  qword_140F11788 += (((unsigned __int64)HIDWORD(v36) << 32) | (unsigned int)v36) - v31;
  if ( (v32 & 0x80000000) != 0LL || PopSimulateHiberBugcheck == 1 )
  {
    PopCheckpointSystemSleep(20);
    PopInternalAddToDumpFile(*(_QWORD *)(BugCheckParameter3 + 184), 0x178u, 0LL, v74);
    KeBugCheckEx(0xA0u, 0xCuLL, v32, *(_QWORD *)(BugCheckParameter3 + 184), 0LL);
  }
  PopMarkComponentsBootPhase((unsigned int *)BugCheckParameter3);
  v37 = BugCheckParameter3 + 80;
  v38 = *(_QWORD **)(BugCheckParameter3 + 80);
  if ( v38 != (_QWORD *)(BugCheckParameter3 + 80) )
  {
    do
    {
      v39 = v38;
      v38 = (_QWORD *)*v38;
      v40 = (struct _MDL *)v39[3];
      v41 = v39[4];
      v42 = (char *)v39[5];
      *(_QWORD *)(BugCheckParameter3 + 104) = v41 + *(_QWORD *)(BugCheckParameter3 + 104) - (_QWORD)v40;
      if ( (unsigned __int64)v40 < v41 )
      {
        v43 = v92;
        do
        {
          PopCreateDumpMdl(BugCheckParameter3, v43, v40, v41);
          memmove(v42, v43->MappedSystemVa, v43->ByteCount);
          ByteCount = v43->ByteCount;
          v42 += ByteCount;
          v40 = (struct _MDL *)((char *)v40 + (ByteCount >> 12));
        }
        while ( (unsigned __int64)v40 < v41 );
        v37 = BugCheckParameter3 + 80;
      }
    }
    while ( v38 != (_QWORD *)v37 );
    v24 = (RTL_BITMAP *)(BugCheckParameter3 + 64);
  }
  PopResetRangeEnum((_QWORD *)BugCheckParameter3);
  v45 = *(_QWORD **)(BugCheckParameter3 + 176);
  v46 = qword_140F11338;
  *v45 = qword_140F11338;
  v45[1] = v46;
  v45[2] = 0LL;
  v75 = __rdtsc();
  v47 = PopWriteHeaderPages(BugCheckParameter3, (_DWORD *)v19);
  if ( v47 < 0 )
  {
    goto LABEL_98;
  }
  LODWORD(v92) = *(_DWORD *)(v19 + 80);
  if ( *(_BYTE *)(BugCheckParameter3 + 488) )
  {
    v48 = *(_DWORD *)(BugCheckParameter3 + 280) + 2;
    v49 = (*(_DWORD *)(BugCheckParameter3 + 32) >> 3) + 4095;
    *(_DWORD *)(BugCheckParameter3 + 200) = 3;
    *(_QWORD *)(v19 + 96) = (v49 >> 12) + v48;
    v50 = qword_140F11778;
    PopWriteSecurePages(BugCheckParameter3);
    qword_140F11A58 = qword_140F11778 - v50;
    qword_140F11930 = *(unsigned int *)(BugCheckParameter3 + 284);
  }
  *(_DWORD *)(BugCheckParameter3 + 200) = 4;
  *(_QWORD *)(BugCheckParameter3 + 112) = v24;
  v51 = RtlNumberOfClearBits(v24);
  v52 = qword_140F113C8;
  v53 = *(_DWORD *)(BugCheckParameter3 + 312);
  v54 = *(_QWORD *)(BugCheckParameter3 + 304);
  v55 = (*(_QWORD *)(BugCheckParameter3 + 104) + v51) << 12;
  memset_0(qword_140F113C8, 0, 0x40uLL);
  v52[6] = 0;
  *(_QWORD *)v52 = v54;
  v52[2] = v53;
  *((_QWORD *)v52 + 2) = v55;
  qword_140F11938 = 0LL;
  qword_140F11940 = 0LL;
  *(_DWORD *)(BugCheckParameter3 + 360) = 0;
  *(_QWORD *)(BugCheckParameter3 + 376) = 0LL;
  v56 = qword_140F11778;
  if ( v89 && *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 184) + 128LL) )
  {
    *(_BYTE *)(BugCheckParameter3 + 424) = 1;
  }
  v57 = *(_DWORD *)(BugCheckParameter3 + 284)
      + ((unsigned int)((*(_DWORD *)(BugCheckParameter3 + 32) >> 3) + 4095) >> 12)
      + *(_DWORD *)(BugCheckParameter3 + 280)
      + 2;
  *(_QWORD *)(v19 + 104) = v57;
  *(_QWORD *)(BugCheckParameter3 + 408) = v57 << 12;
  *(_BYTE *)(BugCheckParameter3 + 3) = 1;
  v58 = __rdtsc();
  PopWriteHiberImage(BugCheckParameter3, 1);
  _InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter3 + 8));
  while ( *(_DWORD *)(BugCheckParameter3 + 8) != *(_DWORD *)(BugCheckParameter3 + 288) )
  {
    _mm_pause();
  }
  v59 = __rdtsc();
  v60 = 0;
  for ( qword_140F11A60 = (((unsigned __int64)HIDWORD(v59) << 32) | (unsigned int)v59) - v58;
        v60 < *(_DWORD *)(BugCheckParameter3 + 288);
        *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 296) + v62 + 56) = 0LL )
  {
    v61 = 0LL;
    v62 = 168LL * v60;
    do
    {
      v63 = v62 + 8 * v61;
      qword_140F119F8[v61++] += *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 296) + v63 + 88);
      *(_QWORD *)(v63 + *(_QWORD *)(BugCheckParameter3 + 296) + 88) = 0LL;
    }
    while ( v61 != 5 );
    ++v60;
    qword_140F11798 += *(_QWORD *)(v62 + *(_QWORD *)(BugCheckParameter3 + 296) + 40);
    *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 296) + v62 + 40) = 0LL;
    qword_140F11938 += *(_QWORD *)(v62 + *(_QWORD *)(BugCheckParameter3 + 296) + 56);
  }
  qword_140F11A48 = qword_140F11778 - v56;
  qword_140F11948 = qword_140F11968;
  qword_140F11958 = (unsigned int)dword_140F11970;
  qword_140F11968 = 0LL;
  dword_140F11970 = 0;
  *(_DWORD *)(BugCheckParameter3 + 200) = 5;
  *(_QWORD *)(BugCheckParameter3 + 112) = BugCheckParameter3 + 48;
  *(_QWORD *)(BugCheckParameter3 + 128) = 0LL;
  v64 = RtlNumberOfClearBits((PRTL_BITMAP)(BugCheckParameter3 + 48));
  v65 = qword_140F113C8;
  v66 = *(_DWORD *)(BugCheckParameter3 + 312);
  v67 = *(_QWORD *)(BugCheckParameter3 + 304);
  v68 = (unsigned __int64)v64 << 12;
  memset_0(qword_140F113C8, 0, 0x40uLL);
  v65[6] = 0;
  *(_QWORD *)v65 = v67;
  v65[2] = v66;
  *((_QWORD *)v65 + 2) = v68;
  *(_QWORD *)(v19 + 112) = (unsigned __int64)(*(_QWORD *)(BugCheckParameter3 + 408) + 4095LL) >> 12;
  v69 = qword_140F11778;
  *(_DWORD *)(BugCheckParameter3 + 8) = 0;
  *(_QWORD *)(BugCheckParameter3 + 376) = 0LL;
  v70 = __rdtsc();
  PopWriteHiberImage(BugCheckParameter3, 0);
  qword_140F11A68 = __rdtsc() - v70;
  qword_140F11A50 = qword_140F11778 - v69;
  PopHiberWriteBootFreePageMap(BugCheckParameter3, v19);
  *(_DWORD *)(BugCheckParameter3 + 200) = 7;
  PopWriteChecksumPages((_QWORD *)BugCheckParameter3);
  v71 = (unsigned int)v92;
  *(_DWORD *)(BugCheckParameter3 + 200) = 6;
  PopWriteImageHeader(BugCheckParameter3, v19, v71, v75);
  v47 = *(_DWORD *)(BugCheckParameter3 + 204);
  if ( v47 < 0 )
  {
    goto LABEL_98;
  }
  if ( dword_140F1114C == dword_140F11154 )
  {
    if ( (PopSimulate & 0x8000) == 0 )
    {
      DbgUnLoadImageSymbols(0LL, -2LL, 0LL);
    }
    VslNotifyShutdown(1u);
  }
  if ( (PopSimulate & 0x1000) != 0 )
  {
    HalReturnToFirmware(3);
  }
  v47 = 0;
  if ( (PopSimulateHiberBugcheck & 0x10) != 0 )
  {
    v4 = 1073742484;
  }
  else
  {
LABEL_98:
    v4 = v47;
    KdPowerTransition(4);
    if ( v47 >= 0 )
    {
      if ( dword_140F1114C == 5 )
      {
        PopNotifyShutdownListener();
        if ( HvlHypervisorConnected )
        {
          HvlConfigureMemoryZeroingOnReset(0);
        }
        PopSetMemoryOverwriteRequestAction();
      }
      v4 = v47;
    }
  }
  PopCheckpointSystemSleep(24);
  guard_dispatch_icall_no_overrides(v72);
  return v4;
}
