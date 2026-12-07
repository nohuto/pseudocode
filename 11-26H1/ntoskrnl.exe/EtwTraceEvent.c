/*
 * XREFs of EtwTraceEvent
 * Callers:
 *     IoWMIWriteEvent
 *     NtTraceEvent
 * Callees:
 *     __security_check_cookie
 *     EtwpCloseLogger
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpInvokeEventCallback
 *     EtwpOpenLogger
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     ProbeForRead
 *     PsGetCurrentServerSiloGlobals
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall EtwTraceEvent(unsigned __int16 a1, unsigned int *a2, unsigned int a3, int a4, char a5)
{
  SIZE_T v5; // r13
  unsigned int *v6; // r12
  unsigned int v7; // r10d
  __int64 v8; // rax
  unsigned int *v9; // rax
  unsigned int v10; // eax
  unsigned int ReserveTraceBufferStatus; // edi
  unsigned __int16 UShortFromUser; // ax
  unsigned int v13; // r15d
  unsigned int ULongFromUser; // eax
  size_t v15; // r14
  size_t v16; // r14
  int j; // edx
  unsigned int v18; // ecx
  __int64 v19; // r12
  unsigned int *v20; // rax
  unsigned int *v21; // r14
  __int64 v22; // r9
  int i; // r12d
  volatile void *v24; // rcx
  __int64 v25; // r13
  volatile void *ULong64FromUser; // r13
  volatile void *v27; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int *v29; // r15
  __int128 v30; // kr00_16
  signed __int64 *v31; // roff
  signed __int64 v32; // rax
  signed __int64 v33; // rtt
  char v35[16]; // [rsp+30h] [rbp-1E8h] BYREF
  int v36; // [rsp+40h] [rbp-1D8h]
  __int64 v37; // [rsp+48h] [rbp-1D0h]
  int v38; // [rsp+50h] [rbp-1C8h]
  int v39; // [rsp+54h] [rbp-1C4h]
  int v40; // [rsp+58h] [rbp-1C0h]
  unsigned int v41; // [rsp+5Ch] [rbp-1BCh]
  volatile void *v42; // [rsp+60h] [rbp-1B8h]
  unsigned int v43; // [rsp+68h] [rbp-1B0h]
  int v44; // [rsp+6Ch] [rbp-1ACh]
  volatile void *Source; // [rsp+70h] [rbp-1A8h]
  unsigned int v46; // [rsp+78h] [rbp-1A0h]
  unsigned int *v47; // [rsp+80h] [rbp-198h]
  __int64 v48; // [rsp+88h] [rbp-190h]
  size_t v49; // [rsp+90h] [rbp-188h]
  unsigned int *v50; // [rsp+98h] [rbp-180h]
  signed __int64 v51; // [rsp+A0h] [rbp-178h] BYREF
  __int128 v52; // [rsp+A8h] [rbp-170h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-160h]
  __int64 v54; // [rsp+C0h] [rbp-158h]
  unsigned int *v55; // [rsp+C8h] [rbp-150h]
  SIZE_T Destination[32]; // [rsp+D0h] [rbp-148h] BYREF

  v5 = a3;
  v6 = a2;
  v50 = a2;
  v35[8] = a5;
  v52 = 0LL;
  v53 = 0LL;
  v43 = 0;
  v35[0] = 0;
  v49 = 0LL;
  v44 = 0;
  v36 = 0;
  v51 = 0LL;
  v7 = a1;
  v46 = a1;
  if ( a5 )
  {
    v8 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  }
  else
  {
    v8 = EtwpHostSiloState;
  }
  v48 = v8;
  v37 = v8;
  if ( v7 >= *(_DWORD *)(v8 + 16) )
  {
    return (unsigned int)-1073741816;
  }
  v9 = (unsigned int *)EtwpOpenLogger(v7, v8, a5, v35);
  v47 = v9;
  if ( !v9 )
  {
    return (unsigned int)-1073741816;
  }
  v10 = v9[3];
  if ( (v10 & 0x80u) != 0 )
  {
    ReserveTraceBufferStatus = -1073741790;
LABEL_65:
    v19 = v37;
    goto LABEL_62;
  }
  ReserveTraceBufferStatus = 0;
  if ( !a5 && (v10 & 0x1000000) != 0 )
  {
    ReserveTraceBufferStatus = -1073741637;
    goto LABEL_65;
  }
  if ( a5 )
  {
    ProbeForRead(v6, v5, 4u);
    UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)v6);
  }
  else
  {
    UShortFromUser = *(_WORD *)v6;
  }
  v13 = UShortFromUser;
  v36 = UShortFromUser;
  if ( UShortFromUser < (unsigned int)v5 )
  {
    ReserveTraceBufferStatus = -1073741811;
    v38 = -1073741811;
    v19 = v37;
  }
  else
  {
    if ( a5 )
    {
      ULongFromUser = RtlReadULongFromUser(v6 + 11);
    }
    else
    {
      ULongFromUser = v6[11];
    }
    v41 = ULongFromUser;
    v43 = ULongFromUser;
    LODWORD(Source) = ULongFromUser & 0x100000;
    if ( (ULongFromUser & 0x100000) == 0 )
    {
LABEL_28:
      v20 = (unsigned int *)EtwpReserveTraceBuffer(v47, v13, (__int64)&v52, &v51, 0);
      v21 = v20;
      v55 = v20;
      if ( v20 )
      {
        if ( (_DWORD)Source )
        {
          v40 = 0;
          v42 = (char *)v20 + v5;
          if ( a5 )
          {
            RtlCopyFromUser(v20, v6, v5);
          }
          else
          {
            RtlCopyVolatileMemory(v20, v6, v5);
          }
          for ( i = 0; ; ++i )
          {
            v40 = i;
            if ( i >= (int)v49 )
            {
              break;
            }
            v24 = (volatile void *)Destination[2 * i];
            Source = v24;
            if ( v24 )
            {
              v25 = LODWORD(Destination[2 * i + 1]);
              if ( (_DWORD)v25 )
              {
                if ( a5 )
                {
                  ProbeForRead(v24, (unsigned int)v25, 1u);
                  RtlCopyFromUser(v42, Source, (unsigned int)v25);
                }
                else
                {
                  RtlCopyVolatileMemory(v42, v24, LODWORD(Destination[2 * i + 1]));
                }
                v42 = (char *)v42 + v25;
              }
            }
          }
          v6 = v50;
        }
        else if ( a5 )
        {
          ProbeForRead(v6, v13, 4u);
          RtlCopyFromUser(v21, v6, v13);
        }
        else
        {
          RtlCopyVolatileMemory(v20, v6, v13);
        }
        if ( (v41 & 0x80000) != 0 )
        {
          if ( a5 )
          {
            ULong64FromUser = (volatile void *)RtlReadULong64FromUser((__int64)(v6 + 6));
          }
          else
          {
            ULong64FromUser = (volatile void *)*((_QWORD *)v6 + 3);
          }
          if ( a5 )
          {
            v54 = 1LL;
            ProbeForRead(ULong64FromUser, 1uLL, 4u);
          }
          v27 = v21 + 6;
          if ( a5 )
          {
            RtlCopyFromUser(v27, ULong64FromUser, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v27, ULong64FromUser, 0x10uLL);
          }
        }
        v19 = v37;
        CurrentThread = KeGetCurrentThread();
        *v21 = a4 | v13;
        *((_QWORD *)v21 + 2) = v51;
        v21[10] = CurrentThread->SchedulerApc.SpareLong0;
        v21[11] = CurrentThread->UserTime;
        v21[2] = CurrentThread[1].CurrentRunTime;
        v21[3] = CurrentThread[1].CycleTime;
        v29 = v47;
        if ( (v47[3] & 0x80000) != 0 && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
        {
          EtwpSendTraceEvent((__int64)v47, (__int64)&v52);
        }
        if ( *((_QWORD *)v29 + 196) )
        {
          LOBYTE(v22) = a5;
          EtwpInvokeEventCallback((__int64)v29, (__int64)&v52, (__int64)(v21 + 6), v22);
        }
        v30 = v52;
        v31 = (signed __int64 *)*((_QWORD *)&v52 + 1);
        _m_prefetchw(*((const void **)&v52 + 1));
        v32 = *v31;
        while ( ((unsigned __int64)v30 ^ v32) < 0xF )
        {
          v33 = v32;
          v32 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v30 + 1), v32 + 1, v32);
          if ( v33 == v32 )
          {
            goto LABEL_62;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v30 + 12));
        goto LABEL_62;
      }
      ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus((__int64)v47, v13);
      goto LABEL_65;
    }
    v39 = 0;
    v15 = v13 - (unsigned int)v5;
    if ( (unsigned int)v15 <= 0x100 )
    {
      if ( (_DWORD)v15 )
      {
        if ( a5 )
        {
          ProbeForRead((char *)v6 + v5, (unsigned int)v15, 4u);
          RtlCopyFromUser(Destination, (char *)v6 + v5, (unsigned int)v15);
        }
        else
        {
          RtlCopyVolatileMemory(Destination, (char *)v6 + v5, v15);
        }
        v13 = v5;
        v36 = v5;
        v16 = v15 >> 4;
        v49 = v16;
        v44 = v16;
        for ( j = 0; ; ++j )
        {
          v39 = j;
          if ( j >= (int)v16 )
          {
            v6 = v50;
            goto LABEL_28;
          }
          v18 = Destination[2 * j + 1];
          v13 += v18;
          v36 = v13;
          if ( v13 < v18 )
          {
            break;
          }
        }
        ReserveTraceBufferStatus = -2147483643;
        v38 = -2147483643;
        v19 = v37;
        goto LABEL_62;
      }
      goto LABEL_28;
    }
    ReserveTraceBufferStatus = -1073741684;
    v38 = -1073741684;
    v19 = v37;
  }
LABEL_62:
  EtwpCloseLogger(v46, v19, v35[0]);
  return ReserveTraceBufferStatus;
}
