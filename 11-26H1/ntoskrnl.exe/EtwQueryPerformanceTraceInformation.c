/*
 * XREFs of EtwQueryPerformanceTraceInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCheckLoggerControlAccess
 *     EtwpCheckSystemTraceAccess
 *     EtwpDereferenceLoggerSecurityDescriptor
 *     EtwpGetPmcProfileSource
 *     EtwpGetSoftRestartInformation
 *     EtwpMapEnableFlags
 *     EtwpQueryCoverageSamplerInformation
 *     EtwpReferenceLoggerSecurityDescriptor
 *     EtwpReleaseLoggerContext
 *     EtwpUMGLEnabled
 *     ExLockUserBuffer
 *     ExUnlockUserBuffer
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PsGetCurrentServerSiloGlobals
 *     PsGetNextProcess
 *     PsGetProcessId
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlFindSetBits
 *     RtlNumberOfSetBits
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     SeQuerySecurityDescriptorInfo
 */

__int64 __fastcall EtwQueryPerformanceTraceInformation(
        unsigned int *Source,
        unsigned int a2,
        char a3,
        unsigned int *a4)
{
  unsigned int v8; // edi
  __int64 result; // rax
  int ULongFromUser; // ebx
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v12; // r13
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  _DWORD *v17; // rcx
  _DWORD *v18; // rcx
  _DWORD *v19; // rcx
  __int64 v20; // rbx
  unsigned int v21; // edx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v23; // rax
  __int64 v24; // r14
  void *v25; // rbx
  char v26; // dl
  unsigned int *v27; // rcx
  __int64 v28; // rcx
  __int64 *v29; // rcx
  __int64 v30; // rcx
  unsigned int v31; // edx
  struct _KTHREAD *v32; // rax
  unsigned int *v33; // rax
  unsigned int *v34; // rbx
  __int64 v35; // rax
  char *v36; // rcx
  __int64 *v37; // rcx
  __int64 v38; // rcx
  unsigned int v39; // edx
  struct _KTHREAD *v40; // rax
  unsigned int *v41; // rax
  unsigned int v42; // r13d
  unsigned int v43; // ecx
  ULONG SetBits; // r15d
  char *v45; // r12
  __int64 i; // rsi
  unsigned int v47; // r15d
  __int64 *v49; // rcx
  __int64 v50; // rcx
  unsigned int v51; // edx
  struct _KTHREAD *v52; // rax
  unsigned int *v53; // rax
  char *v54; // rcx
  __int64 v55; // rdx
  unsigned int v56; // eax
  size_t v57; // r8
  char *v58; // rdx
  __int64 v59; // r13
  struct _KPROCESS *j; // rcx
  __int64 *NextProcess; // rax
  struct _KPROCESS *v62; // r15
  int ProcessId; // eax
  unsigned int *v64; // r8
  _DWORD *v65; // rcx
  _DWORD *v66; // rcx
  _DWORD *v67; // rcx
  void *Destination; // [rsp+38h] [rbp-90h] BYREF
  ULONG Length; // [rsp+40h] [rbp-88h] BYREF
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+48h] [rbp-80h] BYREF
  unsigned int *v71; // [rsp+50h] [rbp-78h]
  int v72; // [rsp+58h] [rbp-70h]
  unsigned int *v73; // [rsp+60h] [rbp-68h]
  _OWORD Sourcea[2]; // [rsp+68h] [rbp-60h] BYREF

  v8 = 0;
  if ( a2 < 4 )
  {
    return 3221225485LL;
  }
  if ( a3 )
  {
    ULongFromUser = RtlReadULongFromUser(Source);
  }
  else
  {
    ULongFromUser = *Source;
  }
  v72 = ULongFromUser;
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( ULongFromUser > 18 )
  {
    if ( ULongFromUser != 25 )
    {
      if ( ULongFromUser == 28 )
      {
        *a4 = 12;
        if ( a2 == 12 )
        {
          v67 = Source + 1;
          if ( a3 )
          {
            RtlWriteULongToUser(v67, EtwpLastBranchStackSize);
          }
          else
          {
            *v67 = EtwpLastBranchStackSize;
          }
          if ( a3 )
          {
            RtlWriteULongToUser(Source + 2, EtwpLastBranchSupportedOptions);
          }
          else
          {
            Source[2] = EtwpLastBranchSupportedOptions;
          }
          return v8;
        }
        return 3221225476LL;
      }
      return (unsigned int)-1073741822;
    }
    return (unsigned int)EtwpQueryCoverageSamplerInformation(Source, a2, a3, a4);
  }
  if ( ULongFromUser == 18 )
  {
    return (unsigned int)EtwpGetSoftRestartInformation((__int64)Source, a2, a3, a4);
  }
  v12 = CurrentServerSiloGlobals[104];
  if ( ULongFromUser <= 6 )
  {
    if ( ULongFromUser != 6 )
    {
      if ( !ULongFromUser )
      {
        *a4 = 8;
        if ( a2 == 8 )
        {
          if ( a3 )
          {
            RtlWriteULongToUser(Source + 1, 85);
          }
          else
          {
            Source[1] = 85;
          }
          return v8;
        }
        return 3221225476LL;
      }
      v13 = ULongFromUser - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              if ( v16 == 1 )
              {
                *a4 = 20;
                if ( ((a2 - 16) & 0xFFFFFFFB) == 0 )
                {
                  v17 = Source + 1;
                  if ( a3 )
                  {
                    RtlWriteULongToUser(v17, EtwpSpinLockSpinThreshold);
                  }
                  else
                  {
                    *v17 = EtwpSpinLockSpinThreshold;
                  }
                  v18 = Source + 2;
                  if ( a3 )
                  {
                    RtlWriteULongToUser(v18, EtwpSpinLockAcquireSampleRate);
                  }
                  else
                  {
                    *v18 = EtwpSpinLockAcquireSampleRate;
                  }
                  v19 = Source + 3;
                  if ( a3 )
                  {
                    RtlWriteULongToUser(v19, EtwpSpinLockContentionSampleRate);
                  }
                  else
                  {
                    *v19 = EtwpSpinLockContentionSampleRate;
                  }
                  if ( a2 == 20 )
                  {
                    if ( a3 )
                    {
                      RtlWriteULongToUser(Source + 4, EtwpSpinLockHoldThreshold);
                    }
                    else
                    {
                      Source[4] = EtwpSpinLockHoldThreshold;
                    }
                  }
                  return v8;
                }
                return 3221225476LL;
              }
              return (unsigned int)-1073741822;
            }
            LODWORD(Destination) = 0;
            *a4 = 24;
            if ( a2 >= 0x18 )
            {
              if ( a3 )
              {
                LOWORD(v20) = RtlReadULong64FromUser((__int64)(Source + 2));
              }
              else
              {
                v20 = *((_QWORD *)Source + 1);
              }
              if ( a3 )
              {
                LODWORD(Destination) = RtlReadULongFromUser(Source + 1);
              }
              else
              {
                RtlCopyVolatileMemory(&Destination, Source + 1, 4uLL);
              }
              if ( (_WORD)v20 == 0xFFFF )
              {
                v21 = *(unsigned __int8 *)(v12 + 4504);
              }
              else
              {
                v21 = (unsigned __int16)v20;
              }
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              v23 = EtwpAcquireLoggerContextByLoggerId(v12, v21, 0);
              v24 = (__int64)v23;
              if ( v23 )
              {
                v25 = (void *)EtwpReferenceLoggerSecurityDescriptor((__int64)v23);
                ObjectsSecurityDescriptor = v25;
                Length = a2 - 16;
                v8 = SeQuerySecurityDescriptorInfo(
                       (PSECURITY_INFORMATION)&Destination,
                       Source + 4,
                       &Length,
                       &ObjectsSecurityDescriptor);
                *a4 = Length + 16;
                EtwpDereferenceLoggerSecurityDescriptor(v24, (__int64)v25);
                v26 = 0;
                v27 = (unsigned int *)v24;
LABEL_78:
                EtwpReleaseLoggerContext(v27, v26);
LABEL_79:
                KeLeaveCriticalRegion();
                return v8;
              }
LABEL_111:
              v8 = -1073741162;
              goto LABEL_79;
            }
          }
          else
          {
            *a4 = 8;
            if ( a2 == 8 )
            {
              if ( a3 )
              {
                RtlWriteULongToUser(Source + 1, EtwpProfileInterval);
              }
              else
              {
                Source[1] = EtwpProfileInterval;
              }
              return v8;
            }
          }
        }
        else
        {
          *a4 = 16;
          if ( a2 == 16 )
          {
            v28 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
            if ( a3 )
            {
              RtlWriteULong64ToUser((_QWORD *)Source + 1, *(_QWORD *)(v28 + 4408));
            }
            else
            {
              *((_QWORD *)Source + 1) = *(_QWORD *)(v28 + 4408);
            }
            return v8;
          }
        }
        return 3221225476LL;
      }
      *a4 = 48;
      if ( a2 != 48 )
      {
        return 3221225476LL;
      }
      v29 = (__int64 *)(Source + 2);
      if ( a3 )
      {
        LOWORD(v30) = RtlReadULong64FromUser((__int64)v29);
      }
      else
      {
        v30 = *v29;
      }
      if ( (_WORD)v30 == 0xFFFF )
      {
        v31 = *(unsigned __int8 *)(v12 + 4504);
      }
      else
      {
        v31 = (unsigned __int16)v30;
      }
      v32 = KeGetCurrentThread();
      --v32->KernelApcDisable;
      v33 = EtwpAcquireLoggerContextByLoggerId(v12, v31, 1);
      v34 = v33;
      Destination = v33;
      if ( !v33 )
      {
        goto LABEL_111;
      }
      if ( (v33[3] & 0x2000000) == 0 )
      {
        EtwpReleaseLoggerContext(v33, 1);
        KeLeaveCriticalRegion();
        return 3221225485LL;
      }
      v35 = 32LL * *((unsigned __int8 *)v33 + 818);
      Sourcea[0] = *(_OWORD *)(v35 + v12 + 4556);
      Sourcea[1] = *(_OWORD *)(v35 + v12 + 4572);
      EtwpMapEnableFlags((__int64)Sourcea, 0);
      v36 = (char *)(Source + 4);
      if ( a3 )
      {
        RtlCopyToUser(v36, Sourcea, 0x20uLL);
      }
      else
      {
        RtlCopyVolatileMemory(v36, Sourcea, 0x20uLL);
      }
LABEL_77:
      v27 = v34;
      v26 = 1;
      goto LABEL_78;
    }
    if ( a2 < 0x10 )
    {
      return 3221225476LL;
    }
    v37 = (__int64 *)(Source + 2);
    if ( a3 )
    {
      LOWORD(v38) = RtlReadULong64FromUser((__int64)v37);
    }
    else
    {
      v38 = *v37;
    }
    if ( (_WORD)v38 == 0xFFFF )
    {
      v39 = *(unsigned __int8 *)(v12 + 4504);
    }
    else
    {
      v39 = (unsigned __int16)v38;
    }
    v40 = KeGetCurrentThread();
    --v40->KernelApcDisable;
    v41 = EtwpAcquireLoggerContextByLoggerId(v12, v39, 1);
    v34 = v41;
    v73 = v41;
    if ( !v41 )
    {
      goto LABEL_111;
    }
    v8 = EtwpCheckLoggerControlAccess(1u, (__int64)v41);
    if ( (v8 & 0x80000000) != 0 )
    {
      goto LABEL_77;
    }
    v42 = 0;
    Length = 0;
    if ( (v34[204] & 0x80u) != 0 )
    {
      v42 = RtlNumberOfSetBits((PRTL_BITMAP)v34 + 65);
      Length = v42;
    }
    v43 = 4 * v42 + 16;
    *a4 = v43;
    if ( v43 <= a2 )
    {
      SetBits = 0;
      v45 = (char *)(Source + 4);
      v71 = Source + 4;
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        LODWORD(ObjectsSecurityDescriptor) = i;
        if ( (unsigned int)i >= v42 )
        {
          break;
        }
        SetBits = RtlFindSetBits((PRTL_BITMAP)v34 + 65, 1u, SetBits + 1);
        LODWORD(Destination) = SetBits;
        if ( a3 )
        {
          RtlWriteULongToUser(&v45[4 * i], SetBits);
        }
        else
        {
          *(_DWORD *)&v45[4 * i] = SetBits;
        }
      }
      goto LABEL_77;
    }
LABEL_90:
    v8 = -1073741789;
    goto LABEL_77;
  }
  switch ( ULongFromUser )
  {
    case 7:
      *a4 = 16;
      if ( a2 == 16 )
      {
        v65 = Source + 1;
        if ( a3 )
        {
          RtlWriteULongToUser(v65, EtwpExecutiveResourceReleaseSampleRate);
        }
        else
        {
          *v65 = EtwpExecutiveResourceReleaseSampleRate;
        }
        v66 = Source + 2;
        if ( a3 )
        {
          RtlWriteULongToUser(v66, EtwpExecutiveResourceContentionSampleRate);
        }
        else
        {
          *v66 = EtwpExecutiveResourceContentionSampleRate;
        }
        if ( a3 )
        {
          RtlWriteULongToUser(Source + 3, EtwpExecutiveResourceTimeout);
        }
        else
        {
          Source[3] = EtwpExecutiveResourceTimeout;
        }
        return v8;
      }
      return 3221225476LL;
    case 8:
    case 9:
      if ( a2 < 8 )
      {
        return 3221225476LL;
      }
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        v59 = 0LL;
        LODWORD(ObjectsSecurityDescriptor) = (a2 - 4) >> 2;
        for ( j = 0LL; ; j = v62 )
        {
          NextProcess = PsGetNextProcess(j);
          v62 = (struct _KPROCESS *)NextProcess;
          Destination = NextProcess;
          if ( !NextProcess )
          {
            break;
          }
          if ( (*((_DWORD *)NextProcess + 383) & 0x1000) == 0
            && (ULongFromUser == 9 || EtwpUMGLEnabled((ULONG_PTR)NextProcess)) )
          {
            ProcessId = (unsigned int)PsGetProcessId(v62);
            if ( (unsigned int)v59 < (unsigned int)ObjectsSecurityDescriptor )
            {
              v64 = &Source[v59];
              if ( a3 )
              {
                RtlWriteULongToUser(v64 + 1, ProcessId);
              }
              else
              {
                v64[1] = ProcessId;
              }
            }
            v59 = (unsigned int)(v59 + 1);
          }
        }
        *a4 = 4 * v59 + 4;
        if ( (unsigned int)v59 > (unsigned int)ObjectsSecurityDescriptor )
        {
          return (unsigned int)-1073741789;
        }
        return v8;
      }
      return 3221225506LL;
    case 10:
      if ( a2 < 0x10 )
      {
        return 3221225476LL;
      }
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        v49 = (__int64 *)(Source + 2);
        if ( a3 )
        {
          LOWORD(v50) = RtlReadULong64FromUser((__int64)v49);
        }
        else
        {
          v50 = *v49;
        }
        if ( (_WORD)v50 == 0xFFFF )
        {
          v51 = *(unsigned __int8 *)(v12 + 4504);
        }
        else
        {
          v51 = (unsigned __int16)v50;
        }
        v52 = KeGetCurrentThread();
        --v52->KernelApcDisable;
        v53 = EtwpAcquireLoggerContextByLoggerId(v12, v51, 1);
        v34 = v53;
        v71 = v53;
        if ( !v53 )
        {
          goto LABEL_111;
        }
        if ( (v53[3] & 0x2000000) == 0 )
        {
          EtwpReleaseLoggerContext(v53, 1);
          v8 = -1073741811;
          goto LABEL_79;
        }
        v8 = EtwpCheckSystemTraceAccess((__int64)v53, 1u);
        if ( (v8 & 0x80000000) != 0 )
        {
          goto LABEL_77;
        }
        v54 = (char *)(Source + 4);
        v55 = 5LL * *((unsigned __int8 *)v34 + 818);
        v56 = 4 * EtwpPoolTagFilter[10 * *((unsigned __int8 *)v34 + 818)] + 16;
        *a4 = v56;
        if ( v56 <= a2 )
        {
          v57 = 4LL * EtwpPoolTagFilter[2 * v55];
          v58 = (char *)&EtwpPoolTagFilter[2 * v55 + 2];
          if ( a3 )
          {
            RtlCopyToUser(v54, v58, v57);
          }
          else
          {
            RtlCopyVolatileMemory(v54, v58, v57);
          }
          goto LABEL_77;
        }
        goto LABEL_90;
      }
      return 3221225506LL;
    case 12:
      return (unsigned int)EtwpGetPmcProfileSource((__int64)Source, a2, a4, a3);
  }
  if ( ULongFromUser != 13 )
  {
    return (unsigned int)-1073741822;
  }
  ObjectsSecurityDescriptor = 0LL;
  Destination = 0LL;
  if ( a2 < 0x28 )
  {
    return 3221225476LL;
  }
  v47 = a2 - 8;
  result = ExLockUserBuffer(
             (unsigned __int64)(Source + 2),
             v47,
             a3,
             1,
             &Destination,
             (struct _MDL **)&ObjectsSecurityDescriptor);
  if ( (int)result >= 0 )
  {
    v8 = guard_dispatch_icall_no_overrides(20LL, v47, Destination, a4);
    if ( Destination )
    {
      ExUnlockUserBuffer((struct _MDL *)ObjectsSecurityDescriptor);
    }
    return v8;
  }
  return result;
}
