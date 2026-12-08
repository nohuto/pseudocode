/*
 * XREFs of EtwTraceRaw
 * Callers:
 *     NtTraceEvent
 * Callees:
 *     EtwpCheckLoggerControlAccess
 *     EtwpCloseLogger
 *     EtwpGetReserveTraceBufferStatus
 *     EtwpInvokeEventCallback
 *     EtwpOpenLogger
 *     EtwpReleaseTraceBuffer
 *     EtwpReserveTraceBuffer
 *     EtwpSendTraceEvent
 *     ProbeForRead
 *     PsGetCurrentServerSiloGlobals
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall EtwTraceRaw(unsigned __int16 a1, volatile void *a2, unsigned int a3, char a4)
{
  SIZE_T v5; // r13
  __int64 v7; // r14
  int ReserveTraceBufferStatus; // ebx
  signed __int64 v9; // rax
  __int64 v10; // rsi
  volatile void *v11; // rax
  char v13[8]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v14; // [rsp+38h] [rbp-70h]
  signed __int64 v15[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v16; // [rsp+50h] [rbp-58h] BYREF
  __int64 v17; // [rsp+60h] [rbp-48h]

  v5 = a3;
  v16 = 0LL;
  v17 = 0LL;
  v13[0] = 0;
  v15[0] = 0LL;
  if ( a4 )
  {
    v7 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  }
  else
  {
    v7 = EtwpHostSiloState;
  }
  v14 = v7;
  if ( (unsigned int)a1 < *(_DWORD *)(v7 + 16) )
  {
    v9 = EtwpOpenLogger(a1, v7, a4, v13);
    v10 = v9;
    v15[1] = v9;
    if ( v9 )
    {
      if ( (*(_DWORD *)(v9 + 12) & 0x80u) != 0 )
      {
        ReserveTraceBufferStatus = -1073741790;
LABEL_29:
        EtwpCloseLogger(a1, v7, v13[0]);
        return (unsigned int)ReserveTraceBufferStatus;
      }
      ReserveTraceBufferStatus = 0;
      if ( a4 )
      {
        ReserveTraceBufferStatus = EtwpCheckLoggerControlAccess(0x200u, v9);
        if ( ReserveTraceBufferStatus < 0 )
        {
          goto LABEL_29;
        }
        ProbeForRead(a2, v5, 4u);
      }
      else if ( (*(_DWORD *)(v9 + 12) & 0x1000000) != 0 )
      {
        ReserveTraceBufferStatus = -1073741637;
        goto LABEL_29;
      }
      v11 = (volatile void *)EtwpReserveTraceBuffer((unsigned int *)v10, v5, (__int64)&v16, v15, 0);
      if ( v11 )
      {
        if ( a4 )
        {
          RtlCopyFromUser(v11, a2, v5);
        }
        else
        {
          RtlCopyVolatileMemory(v11, a2, v5);
        }
        if ( (*(_DWORD *)(v10 + 12) & 0x80000) != 0
          && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
        {
          EtwpSendTraceEvent(v10, (__int64)&v16);
        }
        if ( *(_QWORD *)(v10 + 1568) )
        {
          EtwpInvokeEventCallback(v10, (__int64)&v16, 0LL);
        }
        EtwpReleaseTraceBuffer((signed __int64 *)&v16);
      }
      else
      {
        ReserveTraceBufferStatus = EtwpGetReserveTraceBufferStatus(v10, v5);
      }
      goto LABEL_29;
    }
  }
  return (unsigned int)-1073741816;
}
