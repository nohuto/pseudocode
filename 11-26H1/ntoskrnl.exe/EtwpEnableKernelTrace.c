/*
 * XREFs of EtwpEnableKernelTrace
 * Callers:
 *     EtwpFixBootLoggers
 *     EtwpUpdateGlobalGroupMasks
 * Callees:
 *     __security_check_cookie
 *     AlpcRegisterLogRoutine
 *     DbgSetDebugPrintCallback
 *     EtwpDisableKernelTrace
 *     EtwpTimeProfileStart
 *     EtwpUpdateFileInfoDriverState
 *     IoPerfInit
 *     KeSetTimer2
 *     KeStartProfile
 *     ObEnableEtwReferenceTrace
 *     WmiSetNetworkNotify
 */

__int64 __fastcall EtwpEnableKernelTrace(_DWORD *a1, _DWORD *a2, __int64 *a3, int a4)
{
  int updated; // edi
  _DWORD *v8; // r10
  int v9; // r15d
  int v10; // esi
  int v11; // r14d
  __int64 k; // rcx
  __int64 i; // rcx
  unsigned int j; // esi
  __int128 v17; // [rsp+38h] [rbp-48h] BYREF
  __int128 v18; // [rsp+48h] [rbp-38h]
  _EXT_SET_PARAMETERS_V0 v19; // [rsp+58h] [rbp-28h] BYREF

  updated = 0;
  v8 = a1;
  v17 = 0LL;
  v18 = 0LL;
  if ( !EtwpBootPhase )
  {
    for ( i = 0LL; i != 8; ++i )
    {
      a2[i] &= ~EtwpBootDeferredGroupMask[i];
    }
  }
  if ( a2 && (a2[1] & 0x80000) != 0 )
  {
    v9 = DWORD1(v17) | 0x80000;
    DWORD1(v17) |= 0x80000u;
  }
  else
  {
    v9 = DWORD1(v17);
    if ( !a2 )
    {
      goto LABEL_4;
    }
  }
  if ( (a2[1] & 0x800000) != 0 )
  {
    v9 |= 0x800000u;
    DWORD1(v17) = v9;
  }
  if ( (a2[1] & 0x880000) != 0 )
  {
    *(_QWORD *)&v19.Version = 0LL;
    v19.NoWakeTolerance = -1LL;
    KeSetTimer2(
      (__int64)&EtwpMemInfoTimer,
      -10000LL * (unsigned int)EtwpMemInfoInterval,
      10000LL * (unsigned int)EtwpMemInfoInterval,
      &v19);
    v8 = a1;
  }
LABEL_4:
  if ( (unsigned __int8)EtwpBootPhase > 3u )
  {
    updated = EtwpUpdateFileInfoDriverState(v8, a2, 1, a3, a4);
    if ( updated )
    {
      goto LABEL_22;
    }
  }
  v10 = v17;
  if ( a2 )
  {
    if ( (*a2 & 0x2000000) != 0 )
    {
      v10 = v17 | 0x2000000;
      qword_140E02058 = (__int64)EtwpTraceFileIo;
      LODWORD(v17) = v17 | 0x2000000;
    }
    if ( (*a2 & 0x4000000) != 0 )
    {
      v10 |= 0x4000000u;
      qword_140E02050 = (__int64)EtwpTraceFileIo;
      LODWORD(v17) = v10;
    }
    if ( (*a2 & 0x200) != 0 )
    {
      v10 |= 0x200u;
      qword_140E02048 = (__int64)EtwpTraceFileName;
      LODWORD(v17) = v10;
    }
    if ( (*a2 & 0x100) != 0 )
    {
      v10 |= 0x100u;
      EtwpDiskIoNotifyRoutines = (__int64)EtwpTraceIo;
      qword_140E02038 = (__int64)EtwpTraceRedirectedIo;
      LODWORD(v17) = v10;
    }
    if ( (*a2 & 0x400) != 0 )
    {
      v10 |= 0x400u;
      qword_140E68918 = (__int64)EtwpTraceIoInit;
      LODWORD(v17) = v10;
    }
    if ( (a2[4] & 1) != 0 )
    {
      v11 = v18 | 1;
      qword_140E68920 = (__int64)EtwpTraceOpticalIo;
      LODWORD(v18) = v18 | 1;
    }
    else
    {
      v11 = v18;
    }
    if ( (a2[4] & 2) != 0 )
    {
      v11 |= 2u;
      qword_140E68928 = (__int64)EtwpTraceOpticalIoInit;
      LODWORD(v18) = v11;
    }
    if ( (*a2 & 0x200000) != 0 )
    {
      v10 |= 0x200000u;
      EtwpSplitIoNotifyRoutines = (__int64)EtwpTraceSplitIo;
      LODWORD(v17) = v10;
    }
    if ( (a2[4] & 0x400000) != 0 )
    {
      v11 |= 0x400000u;
      qword_140E02018 = (__int64)EtwpTraceFltIo;
      LODWORD(v18) = v11;
    }
    if ( (a2[4] & 0x80000) != 0 )
    {
      v11 |= 0x80000u;
      qword_140E02020 = (__int64)EtwpTraceFltIo;
      LODWORD(v18) = v11;
    }
    if ( (a2[4] & 0x100000) != 0 )
    {
      v11 |= 0x100000u;
      qword_140E02028 = (__int64)EtwpTraceFltTimedIo;
      LODWORD(v18) = v11;
    }
    if ( (a2[4] & 0x200000) != 0 )
    {
      v11 |= 0x200000u;
      qword_140E02030 = (__int64)EtwpTraceFltTimedIo;
      LODWORD(v18) = v11;
    }
    if ( (a2[4] & 0x1000000) != 0 )
    {
      v11 |= 0x1000000u;
      qword_140E0ED00 = (__int64)EtwpTraceWdf;
      LODWORD(v18) = v11;
    }
    if ( (a2[4] & 0x2000000) != 0 )
    {
      v11 |= 0x2000000u;
      qword_140E0ED08 = (__int64)EtwpTraceWdf;
      LODWORD(v18) = v11;
    }
    if ( (a2[2] & 0x8000000) != 0 )
    {
      DWORD2(v17) |= 0x8000000u;
      qword_140E0ED10 = (__int64)EtwpSystemTraceWdf;
    }
    if ( (*a2 & 0x20000) != 0 )
    {
      updated = 0;
      CmpTraceRoutine = (__int64)EtwpTraceRegistry;
      v10 |= 0x20000u;
      LODWORD(v17) = v10;
      CmpTraceTxrRoutine = (__int64)EtwpTraceRegistryTransaction;
      goto LABEL_9;
    }
  }
  else
  {
    v11 = v18;
  }
  if ( !a2 )
  {
    goto LABEL_22;
  }
LABEL_9:
  if ( (*a2 & 0x100000) != 0 )
  {
    updated = AlpcRegisterLogRoutine();
    if ( updated < 0 )
    {
      goto LABEL_61;
    }
    v10 |= 0x100000u;
    LODWORD(v17) = v10;
  }
  if ( (*a2 & 0x10000) != 0 )
  {
    EtwpTdiIoNotify = (__int64)EtwpTraceNetwork;
    WmiSetNetworkNotify((__int64)EtwpTraceNetwork);
    v10 |= 0x10000u;
    LODWORD(v17) = v10;
  }
  if ( (a2[1] & 0x10) != 0 )
  {
    updated = IoPerfInit(1);
    if ( updated < 0 )
    {
      goto LABEL_61;
    }
    v9 |= 0x10u;
    DWORD1(v17) = v9;
  }
  if ( (*a2 & 0x40000) == 0 )
  {
LABEL_14:
    if ( (a2[1] & 2) != 0 )
    {
      updated = EtwpTimeProfileStart();
      if ( updated < 0 )
      {
        goto LABEL_22;
      }
      v9 |= 2u;
      DWORD1(v17) = v9;
    }
    if ( (a2[1] & 0x400) != 0 )
    {
      for ( j = 0; j < EtwpPmcProfile; ++j )
      {
        KeStartProfile((ULONG_PTR)qword_140F04428 + 616 * j);
      }
      DWORD1(v17) = v9 | 0x400;
    }
    if ( (a2[4] & 0x80u) != 0 )
    {
      ObEnableEtwReferenceTrace();
      LODWORD(v18) = v11 | 0x80;
    }
    if ( (a2[1] & 0x20000) != 0 )
    {
      _InterlockedIncrement(&EtwpEthreadSyncTrackingSequence);
    }
LABEL_22:
    if ( updated >= 0 )
    {
      return (unsigned int)updated;
    }
    goto LABEL_61;
  }
  updated = DbgSetDebugPrintCallback((PDEBUG_PRINT_CALLBACK)EtwpTraceDebugPrint, 1u);
  if ( updated >= 0 )
  {
    LODWORD(v17) = v10 | 0x40000;
    goto LABEL_14;
  }
LABEL_61:
  memset(&v19, 0, 32);
  for ( k = 0LL; k != 8; ++k )
  {
    *(&v19.Version + k) = a1[k] & ~a2[k];
  }
  EtwpDisableKernelTrace(&v19, (__int64)&v17, a3, a4);
  return (unsigned int)updated;
}
