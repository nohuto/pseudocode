/*
 * XREFs of EtwQueryProcessTelemetryInfo
 * Callers:
 *     NtQueryInformationProcess
 *     PfSnLogScenarioDecision
 * Callees:
 *     __security_check_cookie
 *     EtwpQueryProcessCommandLine
 *     EtwpQueryProcessOtherInfo
 *     EtwpQueryTokenPackageInfo
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset_0
 *     ObFastDereferenceObject
 *     ProbeForWrite
 *     PsAcquireProcessExitSynchronization
 *     PsGetProcessStartKey
 *     PsGetSessionCreateTime
 *     PsGetSessionId
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall EtwQueryProcessTelemetryInfo(
        __int64 BugCheckParameter1,
        _DWORD *Destination,
        SIZE_T Length,
        char a4,
        unsigned int *a5)
{
  SIZE_T v6; // r13
  int v9; // ebx
  __int64 *v10; // rcx
  int v11; // r14d
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int8 *Flink; // rdx
  unsigned int v14; // r14d
  SIZE_T v15; // r8
  int v16; // eax
  int *v17; // rcx
  ULONGLONG ProcessStartKey; // rax
  ULONGLONG *v19; // rcx
  _QWORD *v20; // rcx
  _QWORD *v21; // rcx
  _QWORD *v22; // rcx
  _QWORD *v23; // rcx
  __int64 Time; // rax
  __int64 *v25; // rcx
  int SessionId; // eax
  int *v27; // rcx
  unsigned int *v28; // rcx
  _DWORD *v29; // rcx
  __int64 v30; // rbx
  _DWORD *v31; // rcx
  char *v32; // rbx
  int v33; // eax
  int *v34; // rcx
  __int64 *v35; // r14
  size_t v36; // r8
  volatile void *v37; // rdx
  char *v38; // rbx
  int v39; // eax
  int *v40; // rcx
  char *v41; // rbx
  int v42; // eax
  int *v43; // rcx
  char *v44; // rbx
  int v45; // eax
  int v47; // [rsp+20h] [rbp-3A8h] BYREF
  int v48; // [rsp+24h] [rbp-3A4h]
  PERESOURCE *v49; // [rsp+28h] [rbp-3A0h]
  size_t Lengtha; // [rsp+30h] [rbp-398h]
  __int64 v51; // [rsp+38h] [rbp-390h] BYREF
  __int64 *v52; // [rsp+40h] [rbp-388h]
  PVOID P[2]; // [rsp+48h] [rbp-380h] BYREF
  __int64 v54; // [rsp+58h] [rbp-370h]
  size_t PackageSize; // [rsp+60h] [rbp-368h] BYREF
  size_t v56; // [rsp+68h] [rbp-360h]
  _BYTE v57[256]; // [rsp+78h] [rbp-350h] BYREF
  _BYTE v58[392]; // [rsp+178h] [rbp-250h] BYREF
  _OWORD v59[3]; // [rsp+300h] [rbp-C8h] BYREF
  _BYTE Source[80]; // [rsp+330h] [rbp-98h] BYREF

  v6 = (unsigned int)Length;
  v54 = BugCheckParameter1;
  memset(v59, 0, sizeof(v59));
  memset_0(&PackageSize, 0, 0x2A0uLL);
  memset_0(Source, 0, 0x44uLL);
  *(_OWORD *)P = 0LL;
  v9 = 0;
  v51 = 0LL;
  v10 = &EmptyUnicodeString;
  if ( *(_QWORD *)(BugCheckParameter1 + 848) )
  {
    v10 = *(__int64 **)(BugCheckParameter1 + 848);
  }
  v52 = v10;
  v49 = (PERESOURCE *)PsReferencePrimaryTokenWithTag(BugCheckParameter1, 0x746C6644u);
  v47 = 0;
  EtwpQueryTokenPackageInfo(v49, (WCHAR *)&PackageSize, &v47);
  v11 = -1073741789;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(v49[6], 1u);
  Flink = (unsigned __int8 *)v49[19]->SystemResourcesList.Flink;
  v47 = 4 * Flink[1];
  LODWORD(Lengtha) = v47 + 8;
  if ( (unsigned int)(v47 + 8) <= 0x44 )
  {
    memmove(Source, Flink, (unsigned int)(v47 + 8));
    v11 = 0;
  }
  ExReleaseResourceLite(v49[6]);
  KeLeaveCriticalRegion();
  if ( v11 >= 0 )
  {
    if ( (int)PsAcquireProcessExitSynchronization((_EX_RUNDOWN_REF *)BugCheckParameter1) >= 0 )
    {
      KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v59);
      EtwpQueryProcessOtherInfo(BugCheckParameter1, (__int64)&v51);
      EtwpQueryProcessCommandLine(BugCheckParameter1, (UNICODE_STRING *)P);
      KiUnstackDetachProcess((__int64)v59, 0);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
      v9 = v51;
    }
    v14 = v47 + 108 + PackageSize + v56 + *(unsigned __int16 *)v52 + LOWORD(P[0]);
    if ( a5 )
    {
      if ( a4 )
      {
        RtlWriteULongToUser(a5, v14);
      }
      else
      {
        *a5 = v14;
      }
    }
    if ( a4 )
    {
      ProbeForWrite(Destination, v6, 4u);
    }
    v15 = (unsigned int)v6;
    if ( v14 < (unsigned int)v6 )
    {
      v15 = v14;
    }
    if ( a4 )
    {
      RtlSetUserMemory(Destination, 0, v15);
    }
    else
    {
      RtlSetVolatileMemory(Destination, 0, v15);
    }
    if ( (unsigned int)v6 < 0x60 )
    {
      v11 = -1073741820;
      v48 = -1073741820;
    }
    else
    {
      if ( a4 )
      {
        RtlWriteULongToUser(Destination, 96);
      }
      else
      {
        *Destination = 96;
      }
      v16 = *(_DWORD *)(BugCheckParameter1 + 464);
      v17 = Destination + 1;
      if ( a4 )
      {
        RtlWriteULongToUser(v17, v16);
      }
      else
      {
        *v17 = v16;
      }
      ProcessStartKey = PsGetProcessStartKey((PEPROCESS)BugCheckParameter1);
      v19 = (ULONGLONG *)(Destination + 2);
      if ( a4 )
      {
        RtlWriteULong64ToUser(v19, ProcessStartKey);
      }
      else
      {
        *v19 = ProcessStartKey;
      }
      v20 = Destination + 4;
      if ( a4 )
      {
        RtlWriteULong64ToUser(v20, *(_QWORD *)(BugCheckParameter1 + 504));
      }
      else
      {
        *v20 = *(_QWORD *)(BugCheckParameter1 + 504);
      }
      v21 = Destination + 6;
      if ( a4 )
      {
        RtlWriteULong64ToUser(v21, *(_QWORD *)(BugCheckParameter1 + 1664));
      }
      else
      {
        *v21 = *(_QWORD *)(BugCheckParameter1 + 1664);
      }
      v22 = Destination + 8;
      if ( a4 )
      {
        RtlWriteULong64ToUser(v22, *(_QWORD *)(BugCheckParameter1 + 1672));
      }
      else
      {
        *v22 = *(_QWORD *)(BugCheckParameter1 + 1672);
      }
      v23 = Destination + 10;
      if ( a4 )
      {
        RtlWriteULong64ToUser(v23, *(_QWORD *)(BugCheckParameter1 + 1656));
      }
      else
      {
        *v23 = *(_QWORD *)(BugCheckParameter1 + 1656);
      }
      Time = PsGetSessionCreateTime(BugCheckParameter1);
      v25 = (__int64 *)(Destination + 12);
      if ( a4 )
      {
        RtlWriteULong64ToUser(v25, Time);
      }
      else
      {
        *v25 = Time;
      }
      SessionId = PsGetSessionId(BugCheckParameter1);
      v27 = Destination + 14;
      if ( a4 )
      {
        RtlWriteULongToUser(v27, SessionId);
      }
      else
      {
        *v27 = SessionId;
      }
      v28 = Destination + 15;
      if ( a4 )
      {
        RtlWriteULongToUser(v28, SharedUserData.BootId);
      }
      else
      {
        *v28 = SharedUserData.BootId;
      }
      if ( a4 )
      {
        RtlWriteULongToUser(Destination + 16, v9);
      }
      else
      {
        Destination[16] = v9;
      }
      v29 = Destination + 17;
      if ( a4 )
      {
        RtlWriteULongToUser(v29, SHIDWORD(v51));
      }
      else
      {
        *v29 = HIDWORD(v51);
      }
      if ( (unsigned int)v6 >= v14 )
      {
        if ( a4 )
        {
          RtlWriteULongToUser(Destination + 18, 96);
        }
        else
        {
          Destination[18] = 96;
        }
        v30 = (unsigned int)Lengtha;
        v31 = Destination + 24;
        if ( a4 )
        {
          RtlCopyToUser(v31, Source, (unsigned int)Lengtha);
        }
        else
        {
          RtlCopyVolatileMemory(v31, Source, (unsigned int)Lengtha);
        }
        v32 = (char *)Destination + v30 + 96;
        v33 = (_DWORD)v32 - (_DWORD)Destination;
        v34 = Destination + 19;
        if ( a4 )
        {
          RtlWriteULongToUser(v34, v33);
        }
        else
        {
          *v34 = v33;
        }
        v35 = v52;
        v36 = *(unsigned __int16 *)v52;
        v37 = (volatile void *)v52[1];
        if ( a4 )
        {
          RtlCopyToUser(v32, v37, v36);
        }
        else
        {
          RtlCopyVolatileMemory(v32, v37, v36);
        }
        v38 = &v32[*(unsigned __int16 *)v35 + 2];
        v39 = (_DWORD)v38 - (_DWORD)Destination;
        v40 = Destination + 20;
        if ( a4 )
        {
          RtlWriteULongToUser(v40, v39);
        }
        else
        {
          *v40 = v39;
        }
        if ( a4 )
        {
          RtlCopyToUser(v38, v57, PackageSize);
        }
        else
        {
          RtlCopyVolatileMemory(v38, v57, PackageSize);
        }
        v41 = &v38[PackageSize];
        v42 = (_DWORD)v41 - (_DWORD)Destination;
        v43 = Destination + 21;
        if ( a4 )
        {
          RtlWriteULongToUser(v43, v42);
        }
        else
        {
          *v43 = v42;
        }
        if ( a4 )
        {
          RtlCopyToUser(v41, v58, v56);
        }
        else
        {
          RtlCopyVolatileMemory(v41, v58, v56);
        }
        v44 = &v41[v56];
        v45 = (_DWORD)v44 - (_DWORD)Destination;
        if ( a4 )
        {
          RtlWriteULongToUser(Destination + 22, v45);
        }
        else
        {
          Destination[22] = v45;
        }
        if ( a4 )
        {
          RtlCopyToUser(v44, P[1], LOWORD(P[0]));
        }
        else
        {
          RtlCopyVolatileMemory(v44, P[1], LOWORD(P[0]));
        }
        v11 = 0;
      }
      else
      {
        v11 = -2147483643;
        v48 = -2147483643;
      }
    }
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  ObFastDereferenceObject((signed __int64 *)(BugCheckParameter1 + 584), (ULONG_PTR)v49, 0x746C6644u);
  return (unsigned int)v11;
}
