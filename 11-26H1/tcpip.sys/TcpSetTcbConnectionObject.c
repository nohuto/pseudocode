/*
 * XREFs of TcpSetTcbConnectionObject
 * Callers:
 *     TcpSetConnectionObject
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqxq_EtwWriteTransfer
 *     TcpAbortTcbDelivery
 *     TcpBwStartInboundEstimation
 *     TcpBwStartOutboundEstimation
 *     TcpBwStopInboundEstimation
 *     TcpBwStopOutboundEstimation
 *     TcpUpdateTcbEstats
 */

__int64 __fastcall TcpSetTcbConnectionObject(PKSPIN_LOCK SpinLock, int a2, int **a3)
{
  int v4; // edx
  __int16 v5; // dx
  __int16 v6; // ax
  unsigned int v7; // ebx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  int *v16; // rdi
  int v17; // eax
  int v18; // eax
  unsigned int ProcessId; // esi
  _KPROCESS *v20; // rcx
  int v21; // ebx
  int v22; // edi
  ULONGLONG ProcessStartKey; // rax
  __int64 v24; // rdx
  unsigned __int128 v25; // [rsp+40h] [rbp-48h] BYREF

  v4 = a2 - 7;
  if ( !v4 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v5 = SpinLock[97] & 0xFFFE;
      v6 = *(_BYTE *)*a3 & 1;
LABEL_4:
      *((_WORD *)SpinLock + 388) = v5 | v6;
      return (unsigned int)TcpUpdateTcbEstats((__int64)SpinLock);
    }
    return (unsigned int)-1073741789;
  }
  v9 = v4 - 1;
  if ( !v9 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v5 = SpinLock[97] & 0xFFFB;
      v6 = 4 * (*(_BYTE *)*a3 & 1);
      goto LABEL_4;
    }
    return (unsigned int)-1073741789;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v5 = SpinLock[97] & 0xFFFD;
      v6 = 2 * (*(_BYTE *)*a3 & 1);
      goto LABEL_4;
    }
    return (unsigned int)-1073741789;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v5 = SpinLock[97] & 0xFFF7;
      v6 = 8 * (*(_BYTE *)*a3 & 1);
      goto LABEL_4;
    }
    return (unsigned int)-1073741789;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v5 = SpinLock[97] & 0xFFDF;
      v6 = 32 * (*(_BYTE *)*a3 & 1);
      goto LABEL_4;
    }
    return (unsigned int)-1073741789;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( *((_DWORD *)a3 + 2) )
    {
      v5 = SpinLock[97] & 0xFFEF;
      v6 = 16 * (*(_BYTE *)*a3 & 1);
      goto LABEL_4;
    }
    return (unsigned int)-1073741789;
  }
  v14 = v13 - 2;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        if ( dword_14022C424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
        {
          v25 = 0LL;
          if ( (unk_140236822 & 0x10) != 0 )
          {
            ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[106]);
            v20 = (_KPROCESS *)SpinLock[106];
            v21 = *((_DWORD *)SpinLock + 28);
            v22 = (*((_DWORD *)SpinLock + 31) >> 1) & 1;
            v25 = (unsigned __int64)SpinLock;
            ProcessStartKey = PsGetProcessStartKey(v20);
            McTemplateK0pqqxq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v24,
              (const GUID *)&v25,
              SpinLock,
              v21,
              ProcessId,
              ProcessStartKey,
              v22);
          }
        }
        if ( (*((_DWORD *)SpinLock + 31) & 2) == 0 )
        {
          TcpAbortTcbDelivery(SpinLock, -1073741247);
        }
        return 0;
      }
      else
      {
        return (unsigned int)-1073741637;
      }
    }
    else
    {
      return *((_DWORD *)a3 + 2) == 0 ? 0xC0000023 : 0;
    }
  }
  else
  {
    if ( *((_DWORD *)a3 + 2) < 8u )
    {
      return (unsigned int)-1073741789;
    }
    v16 = *a3;
    v7 = 0;
    v17 = **a3;
    if ( v17 == 1 )
    {
      if ( !TcpBwStartOutboundEstimation((__int64)SpinLock, 0) )
      {
        v7 = -1073741823;
      }
    }
    else if ( !v17 && (SpinLock[97] & 0x40) != 0 )
    {
      TcpBwStopOutboundEstimation((__int64)SpinLock, 0);
    }
    v18 = v16[1];
    if ( v18 == 1 )
    {
      if ( !TcpBwStartInboundEstimation((__int64)SpinLock, 0) )
      {
        return (unsigned int)-1073741823;
      }
    }
    else if ( !v18 && *((char *)SpinLock + 776) < 0 )
    {
      TcpBwStopInboundEstimation((__int64)SpinLock, 0);
    }
  }
  return v7;
}
