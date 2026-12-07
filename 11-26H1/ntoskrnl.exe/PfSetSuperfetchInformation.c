/*
 * XREFs of PfSetSuperfetchInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     EtwTiLogSyscallUsage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmSetAgingOptions
 *     ObCloseHandle
 *     PfGenerateTrace
 *     PfpDeprioritizeOldPagesInWs
 *     PfpLogEventRequest
 *     PfpPartitionAccessTraceLockAcquire
 *     PfpPartitionAccessTraceLockRelease
 *     PfpPartitionDereferenceParent
 *     PfpPartitionFindByHandle
 *     PfpPartitionFindOrCreate
 *     PfpPartitionRundownProtectionAcquire
 *     PfpPartitionRundownProtectionRelease
 *     PfpPfnPrioRequest
 *     PfpPrefetchRequest
 *     PfpProcessScenarioPhase
 *     PfpRpControlRequest
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxServiceThreadSet
 *     PfpSetParameter
 *     PfTCleanup
 *     PfTInitialize
 *     PfTSetTraceWorkerPriority
 *     PfTStart
 *     ProbeForRead
 *     ProbeForWrite
 *     PsReferencePartitionByHandle
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PfSetSuperfetchInformation(__int64 a1, volatile void *a2, int a3, KPROCESSOR_MODE a4)
{
  int v7; // eax
  int v8; // ebx
  __int64 v9; // r15
  unsigned int v11; // edx
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // ebx
  size_t v16; // r8
  __int64 v17; // r8
  PEX_RUNDOWN_REF_CACHE_AWARE *v18; // r15
  int v19; // ebx
  PEX_RUNDOWN_REF_CACHE_AWARE *v20; // r15
  PEX_RUNDOWN_REF_CACHE_AWARE *v21; // r15
  __int64 v22; // r8
  struct _KLOCK_ENTRIES *v23; // r9
  int v24; // eax
  __int64 v25; // r8
  PEX_RUNDOWN_REF_CACHE_AWARE *v26; // [rsp+38h] [rbp-180h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-178h] BYREF
  volatile void *Source[2]; // [rsp+50h] [rbp-168h]
  int v29; // [rsp+60h] [rbp-158h] BYREF
  int v30; // [rsp+64h] [rbp-154h] BYREF
  int v31; // [rsp+68h] [rbp-150h]
  __int64 v32; // [rsp+70h] [rbp-148h] BYREF
  __int64 v33; // [rsp+78h] [rbp-140h] BYREF
  __int64 v34; // [rsp+80h] [rbp-138h] BYREF
  PVOID P; // [rsp+88h] [rbp-130h]
  PEX_RUNDOWN_REF_CACHE_AWARE *v36; // [rsp+90h] [rbp-128h]
  HANDLE Handle; // [rsp+98h] [rbp-120h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-118h] BYREF
  __int128 v39; // [rsp+B0h] [rbp-108h] BYREF
  volatile void *Address; // [rsp+C0h] [rbp-F8h]
  __int128 v41; // [rsp+C8h] [rbp-F0h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-E0h]
  __int128 v43; // [rsp+E8h] [rbp-D0h] BYREF
  __int128 v44; // [rsp+F8h] [rbp-C0h] BYREF
  unsigned int v45; // [rsp+108h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+110h] [rbp-A8h]
  __int64 v47; // [rsp+118h] [rbp-A0h]
  __int64 v48; // [rsp+120h] [rbp-98h]
  __int64 v49; // [rsp+128h] [rbp-90h]
  __int64 v50; // [rsp+130h] [rbp-88h]
  __int64 v51; // [rsp+138h] [rbp-80h]
  __int64 v52; // [rsp+140h] [rbp-78h]
  __int64 v53; // [rsp+148h] [rbp-70h]
  __int64 v54; // [rsp+150h] [rbp-68h]
  __int64 v55; // [rsp+158h] [rbp-60h] BYREF
  int v56; // [rsp+160h] [rbp-58h]
  _BYTE v57[32]; // [rsp+168h] [rbp-50h] BYREF

  Destination = 0LL;
  *(_OWORD *)Source = 0LL;
  memset(v57, 0, sizeof(v57));
  v32 = 0LL;
  v44 = 0LL;
  v29 = 0;
  v30 = 0;
  v41 = 0LL;
  v42 = 0LL;
  DWORD2(v43) = 0;
  *(_QWORD *)&v43 = 0LL;
  v55 = 0LL;
  v56 = 0;
  v34 = 0LL;
  v33 = 0LL;
  v31 = 0;
  v26 = 0LL;
  v36 = 0LL;
  P = 0LL;
  Handle = 0LL;
  v39 = 0LL;
  Address = 0LL;
  if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
  {
    v8 = -1073741790;
    goto LABEL_16;
  }
  if ( a3 != 32 )
  {
    v8 = -1073741820;
    goto LABEL_16;
  }
  Destination = 0LL;
  *(_OWORD *)Source = 0LL;
  if ( a4 )
  {
    RtlCopyFromUser(&Destination, a2, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a2, 0x20uLL);
  }
  if ( (_QWORD)Destination != 0x6B7568430000002DLL )
  {
    v8 = -1073741811;
    goto LABEL_16;
  }
  if ( SDWORD2(Destination) <= 14 )
  {
    switch ( DWORD2(Destination) )
    {
      case 0xE:
        v7 = PfpRpControlRequest((__int64)&Destination, a4);
        goto LABEL_15;
      case 3:
        if ( LODWORD(Source[1]) != 24 )
        {
          goto LABEL_56;
        }
        if ( a4 )
        {
          v50 = 1LL;
          ProbeForRead(Source[0], 1uLL, 8u);
          RtlCopyFromUser(&v39, Source[0], 0x18uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v39, Source[0], 0x18uLL);
        }
        if ( (_DWORD)v39 == 1 )
        {
          if ( !Address )
          {
            goto LABEL_104;
          }
          v14 = DWORD1(v39) >> 7;
          if ( !(DWORD1(v39) >> 7) )
          {
            goto LABEL_104;
          }
          switch ( BYTE4(v39) & 0x1F )
          {
            case 2:
            case 3:
              v15 = 36;
              break;
            case 5:
              v15 = 12;
              break;
            case 27:
              v15 = 16;
              break;
            default:
              v8 = -1073741637;
              goto LABEL_16;
          }
          if ( v14 < v15 || v14 >= 0xFF0 )
          {
            goto LABEL_104;
          }
          v8 = PfpPartitionFindByHandle((__int64 *)&v26, &v33, *((ULONG_PTR *)&v39 + 1), a4);
          if ( v8 < 0 )
          {
            goto LABEL_16;
          }
          P = ExAllocatePool2(POOL_FLAG_PAGED, DWORD1(v39) >> 7, 'DEfP');
          if ( !P )
          {
            v8 = -1073741670;
            goto LABEL_16;
          }
          if ( a4 )
          {
            ProbeForRead(Address, (unsigned __int64)DWORD1(v39) >> 7, 2u);
          }
          v16 = (unsigned __int64)DWORD1(v39) >> 7;
          if ( a4 )
          {
            RtlCopyFromUser(P, Address, v16);
          }
          else
          {
            RtlCopyVolatileMemory(P, Address, v16);
          }
          Address = P;
          v13 = PfpLogEventRequest((__int64)v26, (__int64)&v39, v17);
          goto LABEL_36;
        }
        break;
      case 4:
        if ( LODWORD(Source[1]) != 16 )
        {
          goto LABEL_56;
        }
        v43 = 0LL;
        if ( a4 )
        {
          v49 = 1LL;
          ProbeForRead(Source[0], 1uLL, 8u);
          RtlCopyFromUser(&v43, Source[0], 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v43, Source[0], 0x10uLL);
        }
        if ( (_DWORD)v43 == 1 )
        {
          v8 = PfpPartitionFindByHandle((__int64 *)&v26, &v33, *((ULONG_PTR *)&v43 + 1), a4);
          if ( v8 >= 0 )
          {
            PfGenerateTrace((__int64)v26, 0);
            v8 = 0;
          }
          goto LABEL_16;
        }
        break;
      case 5:
        v8 = PfpPrefetchRequest((__int64)&Destination, a4);
        v11 = 17;
        v12 = v8;
LABEL_34:
        EtwTiLogSyscallUsage(v12, v11);
        goto LABEL_16;
      case 7:
        goto LABEL_31;
      case 0xA:
        if ( LODWORD(Source[1]) != 32 )
        {
          goto LABEL_56;
        }
        if ( a4 )
        {
          v48 = 1LL;
          ProbeForRead(Source[0], 1uLL, 8u);
          RtlCopyFromUser(v57, Source[0], 0x20uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v57, Source[0], 0x20uLL);
        }
        v13 = PfpProcessScenarioPhase((__int64)v57, a4);
LABEL_36:
        v8 = v13;
        goto LABEL_16;
      case 0xB:
        if ( LODWORD(Source[1]) != 16 )
        {
          goto LABEL_56;
        }
        v44 = 0LL;
        if ( a4 )
        {
          v47 = 1LL;
          ProbeForRead(Source[0], 1uLL, 8u);
          RtlCopyFromUser(&v44, Source[0], 0x10uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v44, Source[0], 0x10uLL);
        }
        if ( (_DWORD)v44 == 1 )
        {
          v8 = PfpPartitionFindByHandle((__int64 *)&v26, &v33, *((ULONG_PTR *)&v44 + 1), a4);
          if ( v8 >= 0 )
          {
            v8 = -1073741431;
            if ( (int)PfTSetTraceWorkerPriority((__int64)v26, DWORD1(v44)) <= 31 )
            {
              v8 = 0;
            }
          }
          goto LABEL_16;
        }
        break;
      case 0xD:
        if ( LODWORD(Source[1]) != 8 )
        {
          goto LABEL_56;
        }
        v32 = 0LL;
        if ( a4 )
        {
          v46 = 1LL;
          ProbeForRead(Source[0], 1uLL, 4u);
          RtlCopyFromUser(&v32, Source[0], 8uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v32, Source[0], 8uLL);
        }
        if ( (_WORD)v32 != 1 || (unsigned int)(HIDWORD(v32) - 1) > 4 )
        {
          goto LABEL_104;
        }
        v13 = PfpScenCtxPrefetchStateSet((ULONG_PTR)qword_140E67470, SHIDWORD(v32), (BYTE2(v32) & 1u) + 1, 0);
        goto LABEL_36;
      default:
LABEL_39:
        v8 = -1073741821;
        goto LABEL_16;
    }
    v8 = -1073741735;
    goto LABEL_16;
  }
  switch ( DWORD2(Destination) )
  {
    case 0xF:
      if ( LODWORD(Source[1]) != 4 )
      {
        goto LABEL_56;
      }
      v29 = 0;
      if ( a4 )
      {
        v54 = 1LL;
        ProbeForRead(Source[0], 1uLL, 4u);
        RtlCopyFromUser(&v29, Source[0], 4uLL);
      }
      else
      {
        RtlCopyVolatileMemory(&v29, Source[0], 4uLL);
      }
      v30 = v29 + dword_140E6746C;
      v8 = PfpSetParameter(KeyHandle, L"BaseTime", v25, &v30, 4u);
      if ( v8 >= 0 )
      {
        dword_140E6746C = v30;
      }
      break;
    case 0x12:
      if ( LODWORD(Source[1]) != 32 )
      {
        goto LABEL_56;
      }
      if ( a4 )
      {
        v53 = 1LL;
        ProbeForRead(Source[0], 1uLL, 8u);
        RtlCopyFromUser(&v41, Source[0], 0x20uLL);
      }
      else
      {
        RtlCopyVolatileMemory(&v41, Source[0], 0x20uLL);
      }
      if ( (_DWORD)v41 != 3 || DWORD1(v41) >= 2 || (DWORD2(v41) & 0xFFFFFFFC) != 0 )
      {
        goto LABEL_104;
      }
      if ( DWORD1(v41) || !*((_QWORD *)&v42 + 1) )
      {
        v8 = PsReferencePartitionByHandle(v42, 0x1F0003u, a4, 'tPfP', &v33);
        if ( v8 >= 0 )
        {
          v8 = PfpPartitionFindOrCreate(&v26, (__int64)&PfGlobals, v33);
          if ( v8 >= 0 )
          {
            v31 = 1;
            v18 = v26;
            PfpPartitionAccessTraceLockAcquire((__int64)v26);
            if ( DWORD1(v41) )
            {
              v20 = v26;
              v19 = ~DWORD2(v41) & (_DWORD)v26[9];
              PfTCleanup((__int64)v26, 0);
              PfTInitialize((__int64)v20, 1);
            }
            else
            {
              v19 = DWORD2(v41) & ~*((_DWORD *)v18 + 18);
            }
            v21 = v26;
            v8 = PfTStart((__int64)v26, v19, a4, &Handle);
            if ( v8 >= 0 )
            {
              PfpPartitionAccessTraceLockRelease((__int64)v21);
              v31 = 0;
              v24 = DWORD1(v41);
              if ( !DWORD1(v41) )
              {
                v36 = v21;
                PfpPartitionRundownProtectionAcquire((__int64)v21);
                *((_QWORD *)&v42 + 1) = Handle;
                if ( a4 )
                {
                  ProbeForWrite(Source[0], 0x20uLL, 8u);
                  RtlCopyToUser(Source[0], &v41, 0x20uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(Source[0], &v41, 0x20uLL);
                }
                v24 = DWORD1(v41);
              }
              PfpScenCtxServiceThreadSet(qword_140E67470, v24 == 0, v22, v23);
              if ( v36 )
              {
                PfpPartitionRundownProtectionRelease((__int64)v36);
              }
              v36 = 0LL;
              Handle = 0LL;
            }
          }
        }
      }
      else
      {
        v8 = -1073741776;
      }
      break;
    case 0x13:
      if ( LODWORD(Source[1]) == 12 )
      {
        v55 = 0LL;
        v56 = 0;
        if ( a4 )
        {
          v52 = 1LL;
          ProbeForRead(Source[0], 1uLL, 4u);
          RtlCopyFromUser(&v55, Source[0], 0xCuLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v55, Source[0], 0xCuLL);
        }
        if ( (_DWORD)v55 == 2 && SHIDWORD(v55) < 5 && (unsigned __int8)v56 <= 7u && BYTE1(v56) <= 7u && !HIWORD(v56) )
        {
          v38 = 0LL;
          LODWORD(v38) = 2;
          DWORD2(v38) = HIDWORD(v55);
          WORD6(v38) = v56;
          goto LABEL_122;
        }
LABEL_104:
        v8 = -1073741811;
        break;
      }
LABEL_56:
      v8 = -1073741306;
      break;
    case 0x16:
LABEL_31:
      v8 = PfpPfnPrioRequest((__int64)&Destination, a4, &v45);
      v11 = 22;
      if ( DWORD2(Destination) != 7 )
      {
        v11 = (DWORD2(Destination) != 22) + 23;
      }
      v12 = v8;
      goto LABEL_34;
    case 0x19:
      if ( LODWORD(Source[1]) == 8 )
      {
        v34 = 0LL;
        if ( a4 )
        {
          v51 = 1LL;
          ProbeForRead(Source[0], 1uLL, 4u);
          RtlCopyFromUser(&v34, Source[0], 8uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&v34, Source[0], 8uLL);
        }
        if ( (_DWORD)v34 == 1 )
        {
          v38 = __PAIR64__(HIDWORD(v34), 1);
LABEL_122:
          v8 = 0;
          MmSetAgingOptions((__int64 *)PspSystemPartition, (__int64)&v38);
          break;
        }
        goto LABEL_104;
      }
      goto LABEL_56;
    case 0x1A:
      v7 = PfpDeprioritizeOldPagesInWs((__int64)&Destination, a4);
LABEL_15:
      v8 = v7;
      break;
    case 0x1D:
      goto LABEL_31;
    default:
      goto LABEL_39;
  }
LABEL_16:
  if ( v31 )
  {
    PfpPartitionAccessTraceLockRelease((__int64)v26);
  }
  v9 = (__int64)v36;
  if ( v36 )
  {
    PfpPartitionAccessTraceLockAcquire((__int64)v36);
    PfTCleanup(v9, 0);
    PfTInitialize(v9, 1);
    PfpPartitionAccessTraceLockRelease(v9);
    PfpPartitionRundownProtectionRelease(v9);
  }
  if ( v26 )
  {
    PfpPartitionRundownProtectionRelease((__int64)v26);
  }
  if ( v33 )
  {
    PfpPartitionDereferenceParent(v33);
  }
  if ( Handle )
  {
    ObCloseHandle(Handle, a4);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v8;
}
