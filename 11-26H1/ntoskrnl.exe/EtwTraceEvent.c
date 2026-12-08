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
  int i; // r12d
  volatile void *v23; // rcx
  __int64 v24; // r13
  volatile void *ULong64FromUser; // r13
  volatile void *v26; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int *v28; // r15
  __int128 v29; // kr00_16
  signed __int64 *v30; // roff
  signed __int64 v31; // rax
  signed __int64 v32; // rtt
  char v34[16]; // [rsp+30h] [rbp-1E8h] BYREF
  int v35; // [rsp+40h] [rbp-1D8h]
  __int64 v36; // [rsp+48h] [rbp-1D0h]
  int v37; // [rsp+50h] [rbp-1C8h]
  int v38; // [rsp+54h] [rbp-1C4h]
  int v39; // [rsp+58h] [rbp-1C0h]
  unsigned int v40; // [rsp+5Ch] [rbp-1BCh]
  volatile void *v41; // [rsp+60h] [rbp-1B8h]
  unsigned int v42; // [rsp+68h] [rbp-1B0h]
  int v43; // [rsp+6Ch] [rbp-1ACh]
  volatile void *Source; // [rsp+70h] [rbp-1A8h]
  unsigned int v45; // [rsp+78h] [rbp-1A0h]
  unsigned int *v46; // [rsp+80h] [rbp-198h]
  __int64 v47; // [rsp+88h] [rbp-190h]
  size_t v48; // [rsp+90h] [rbp-188h]
  unsigned int *v49; // [rsp+98h] [rbp-180h]
  signed __int64 v50; // [rsp+A0h] [rbp-178h] BYREF
  __int128 v51; // [rsp+A8h] [rbp-170h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-160h]
  __int64 v53; // [rsp+C0h] [rbp-158h]
  unsigned int *v54; // [rsp+C8h] [rbp-150h]
  SIZE_T Destination[32]; // [rsp+D0h] [rbp-148h] BYREF

  v5 = a3;
  v6 = a2;
  v49 = a2;
  v34[8] = a5;
  v51 = 0LL;
  v52 = 0LL;
  v42 = 0;
  v34[0] = 0;
  v48 = 0LL;
  v43 = 0;
  v35 = 0;
  v50 = 0LL;
  v7 = a1;
  v45 = a1;
  if ( a5 )
  {
    v8 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  }
  else
  {
    v8 = EtwpHostSiloState;
  }
  v47 = v8;
  v36 = v8;
  if ( v7 >= *(_DWORD *)(v8 + 16) )
  {
    return (unsigned int)-1073741816;
  }
  v9 = (unsigned int *)EtwpOpenLogger(v7, v8, a5, v34);
  v46 = v9;
  if ( !v9 )
  {
    return (unsigned int)-1073741816;
  }
  v10 = v9[3];
  if ( (v10 & 0x80u) != 0 )
  {
    ReserveTraceBufferStatus = -1073741790;
LABEL_65:
    v19 = v36;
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
  v35 = UShortFromUser;
  if ( UShortFromUser < (unsigned int)v5 )
  {
    ReserveTraceBufferStatus = -1073741811;
    v37 = -1073741811;
    v19 = v36;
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
    v40 = ULongFromUser;
    v42 = ULongFromUser;
    LODWORD(Source) = ULongFromUser & 0x100000;
    if ( (ULongFromUser & 0x100000) == 0 )
    {
LABEL_28:
      v20 = (unsigned int *)EtwpReserveTraceBuffer(v46, v13, (__int64)&v51, &v50, 0);
      v21 = v20;
      v54 = v20;
      if ( v20 )
      {
        if ( (_DWORD)Source )
        {
          v39 = 0;
          v41 = (char *)v20 + v5;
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
            v39 = i;
            if ( i >= (int)v48 )
            {
              break;
            }
            v23 = (volatile void *)Destination[2 * i];
            Source = v23;
            if ( v23 )
            {
              v24 = LODWORD(Destination[2 * i + 1]);
              if ( (_DWORD)v24 )
              {
                if ( a5 )
                {
                  ProbeForRead(v23, (unsigned int)v24, 1u);
                  RtlCopyFromUser(v41, Source, (unsigned int)v24);
                }
                else
                {
                  RtlCopyVolatileMemory(v41, v23, LODWORD(Destination[2 * i + 1]));
                }
                v41 = (char *)v41 + v24;
              }
            }
          }
          v6 = v49;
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
        if ( (v40 & 0x80000) != 0 )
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
            v53 = 1LL;
            ProbeForRead(ULong64FromUser, 1uLL, 4u);
          }
          v26 = v21 + 6;
          if ( a5 )
          {
            RtlCopyFromUser(v26, ULong64FromUser, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v26, ULong64FromUser, 0x10uLL);
          }
        }
        v19 = v36;
        CurrentThread = KeGetCurrentThread();
        *v21 = a4 | v13;
        *((_QWORD *)v21 + 2) = v50;
        v21[10] = CurrentThread->SchedulerApc.SpareLong0;
        v21[11] = CurrentThread->UserTime;
        v21[2] = CurrentThread[1].CurrentRunTime;
        v21[3] = CurrentThread[1].CycleTime;
        v28 = v46;
        if ( (v46[3] & 0x80000) != 0 && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
        {
          EtwpSendTraceEvent((__int64)v46, (__int64)&v51);
        }
        if ( *((_QWORD *)v28 + 196) )
        {
          EtwpInvokeEventCallback((__int64)v28, (__int64)&v51, (__int64)(v21 + 6));
        }
        v29 = v51;
        v30 = (signed __int64 *)*((_QWORD *)&v51 + 1);
        _m_prefetchw(*((const void **)&v51 + 1));
        v31 = *v30;
        while ( ((unsigned __int64)v29 ^ v31) < 0xF )
        {
          v32 = v31;
          v31 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v29 + 1), v31 + 1, v31);
          if ( v32 == v31 )
          {
            goto LABEL_62;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v29 + 12));
        goto LABEL_62;
      }
      ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus((__int64)v46, v13);
      goto LABEL_65;
    }
    v38 = 0;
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
        v35 = v5;
        v16 = v15 >> 4;
        v48 = v16;
        v43 = v16;
        for ( j = 0; ; ++j )
        {
          v38 = j;
          if ( j >= (int)v16 )
          {
            v6 = v49;
            goto LABEL_28;
          }
          v18 = Destination[2 * j + 1];
          v13 += v18;
          v35 = v13;
          if ( v13 < v18 )
          {
            break;
          }
        }
        ReserveTraceBufferStatus = -2147483643;
        v37 = -2147483643;
        v19 = v36;
        goto LABEL_62;
      }
      goto LABEL_28;
    }
    ReserveTraceBufferStatus = -1073741684;
    v37 = -1073741684;
    v19 = v36;
  }
LABEL_62:
  EtwpCloseLogger(v45, v19, v34[0]);
  return ReserveTraceBufferStatus;
}
