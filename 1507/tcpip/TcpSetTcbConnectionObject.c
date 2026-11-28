/*
 * XREFs of TcpSetTcbConnectionObject @ 0x1C003A694
 * Callers:
 *     TcpSetConnectionObject @ 0x1C0039FEC (TcpSetConnectionObject.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     TcpShutdownTcb @ 0x1C00404D0 (TcpShutdownTcb.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C0061814 (TcpTcbStopFineRttEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C0061830 (TcpBwStopInboundEstimation.c)
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     TcpBwStartInboundEstimation @ 0x1C0072710 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C0072860 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00B117C (TcpBwStopOutboundEstimation.c)
 *     OlmNotifyTerminate @ 0x1C00B3958 (OlmNotifyTerminate.c)
 */

__int64 __fastcall TcpSetTcbConnectionObject(_WORD *SpinLock, int a2, int **a3)
{
  int v4; // edx
  int v5; // edx
  __int64 v6; // rdx
  unsigned int v7; // ebx
  int *v9; // rsi
  int v10; // eax
  int v11; // eax
  int v12; // edx
  int v13; // edx
  int v14; // edx
  __int16 v15; // cx
  __int16 v16; // dx
  int v17; // edx

  if ( a2 <= 12 )
  {
    if ( a2 == 12 )
    {
      if ( !*((_DWORD *)a3 + 2) )
        return (unsigned int)-1073741789;
      v15 = -17;
      v16 = 16 * (*(_BYTE *)*a3 & 1);
    }
    else
    {
      v12 = a2 - 7;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v17 = v14 - 1;
            if ( v17 )
            {
              if ( v17 != 1 )
                return (unsigned int)-1073741637;
              if ( !*((_DWORD *)a3 + 2) )
                return (unsigned int)-1073741789;
              v15 = -33;
              v16 = 32 * (*(_BYTE *)*a3 & 1);
            }
            else
            {
              if ( !*((_DWORD *)a3 + 2) )
                return (unsigned int)-1073741789;
              v15 = -9;
              v16 = 8 * (*(_BYTE *)*a3 & 1);
            }
          }
          else
          {
            if ( !*((_DWORD *)a3 + 2) )
              return (unsigned int)-1073741789;
            v15 = -3;
            v16 = 2 * (*(_BYTE *)*a3 & 1);
          }
        }
        else
        {
          if ( !*((_DWORD *)a3 + 2) )
            return (unsigned int)-1073741789;
          v15 = -5;
          v16 = 4 * (*(_BYTE *)*a3 & 1);
        }
      }
      else
      {
        if ( !*((_DWORD *)a3 + 2) )
          return (unsigned int)-1073741789;
        v16 = *(_BYTE *)*a3 & 1;
        v15 = -2;
      }
    }
LABEL_23:
    SpinLock[276] = v15 & SpinLock[276] | v16;
    return (unsigned int)TcpUpdateTcbEstats((__int64)SpinLock);
  }
  v4 = a2 - 13;
  if ( !v4 )
  {
    if ( !*((_DWORD *)a3 + 2) )
      return (unsigned int)-1073741789;
    v15 = -1025;
    v16 = (*(_BYTE *)*a3 & 1) << 10;
    goto LABEL_23;
  }
  v5 = v4 - 1;
  if ( v5 )
  {
    v6 = (unsigned int)(v5 - 1);
    if ( !(_DWORD)v6 )
    {
      if ( *((_DWORD *)a3 + 2) )
      {
        v7 = 0;
        if ( *(_BYTE *)*a3 )
        {
          SpinLock[276] |= 0x40u;
          if ( (int)TcpUpdateTcbEstats((__int64)SpinLock) >= 0 )
          {
            _InterlockedIncrement(*(volatile signed __int32 **)(*((_QWORD *)SpinLock + 83) + 48LL));
            return v7;
          }
          return (unsigned int)-1073741823;
        }
        if ( (SpinLock[276] & 0x40) != 0 )
          TcpTcbStopFineRttEstimation();
        return v7;
      }
      return (unsigned int)-1073741789;
    }
    if ( (_DWORD)v6 == 1 )
    {
      LOBYTE(v6) = 2;
      if ( (unsigned int)OlmNotifyTerminate(SpinLock, v6) )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      else if ( (SpinLock[60] & 2) == 0 && (unsigned __int8)TcpShutdownTcb((PKSPIN_LOCK)SpinLock) == 1 )
      {
        TcpDereferenceTcb(SpinLock);
      }
      return 0;
    }
    return (unsigned int)-1073741637;
  }
  if ( *((_DWORD *)a3 + 2) < 8u )
    return (unsigned int)-1073741789;
  v9 = *a3;
  v7 = 0;
  v10 = **a3;
  if ( v10 == 1 )
  {
    if ( !(unsigned __int8)TcpBwStartOutboundEstimation(SpinLock, 0LL) )
      v7 = -1073741823;
  }
  else if ( !v10 && *((char *)SpinLock + 552) < 0 )
  {
    TcpBwStopOutboundEstimation(SpinLock, 0LL);
  }
  v11 = v9[1];
  if ( v11 == 1 )
  {
    if ( (unsigned __int8)TcpBwStartInboundEstimation(SpinLock, 0LL) )
      return v7;
    return (unsigned int)-1073741823;
  }
  if ( !v11 && (*((_BYTE *)SpinLock + 553) & 1) != 0 )
    TcpBwStopInboundEstimation(SpinLock, 0LL);
  return v7;
}
