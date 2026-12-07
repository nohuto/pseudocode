/*
 * XREFs of TcpIoControlTcb
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     AleInspectQueryOriginalDestination
 *     InetSetSockAddr
 *     McTemplateK0pqp_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpComputeBacklogTcbSend
 *     TcpFlushTcbDelivery
 *     TcpQuerySecurityTcb
 *     TcpStopTimerTcbInternal
 *     TcpTotalAvailableTcbInput
 *     TcpTotalInOrderTcbInput
 *     TcpValidateSetSilentModeRequest
 */

__int64 __fastcall TcpIoControlTcb(
        PKSPIN_LOCK SpinLock,
        void *a2,
        void *a3,
        int a4,
        _DWORD *a5,
        unsigned __int64 a6,
        __int64 *a7,
        unsigned __int64 a8,
        _QWORD *a9)
{
  KIRQL v10; // al
  int v11; // r8d
  KIRQL v12; // dl
  unsigned int v13; // eax
  int v14; // edi
  KIRQL v16; // si
  KSPIN_LOCK *v17; // rdx
  KIRQL v18; // r14
  __int16 v19; // bp
  int v20; // r8d
  __int64 v21; // r9
  KIRQL v22; // dl
  KIRQL v23; // dl
  KSPIN_LOCK *v24; // rcx
  int v25; // r8d
  UCHAR v26; // al
  __int64 v27; // rdx
  void *v28; // r8
  KIRQL v29; // r11
  int v30; // r9d
  char v31; // r10
  unsigned int v32; // r8d
  unsigned int v33; // ecx
  int v34; // edx
  int v35; // ecx
  unsigned int v36; // r8d
  unsigned int v37; // edx
  KIRQL v38; // si
  __int64 v39; // rdx
  __int16 v40; // dx
  char v41; // cl
  KIRQL v42; // al
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r8
  KIRQL v48; // r9
  GUID v49; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 == 52 )
  {
    if ( a6 >= 4 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v11 = *((_DWORD *)SpinLock + 202);
      if ( (v11 & 0x200) == 0 )
      {
        *((_BYTE *)SpinLock + 172) = 0;
      }
      v12 = v10;
      *((_DWORD *)SpinLock + 202) = (*a5 != 0 ? 0x200 : 0) | v11 & 0xFFFFFDFF;
      goto LABEL_6;
    }
    return (unsigned int)-1073741306;
  }
  if ( a4 <= 44 )
  {
    if ( a4 != 44 )
    {
      switch ( a4 )
      {
        case 4:
          v16 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          if ( (*((_DWORD *)SpinLock + 31) & 2) == 0 )
          {
            TcpFlushTcbDelivery(SpinLock, SpinLock + 69, 0xC0000120);
            v17 = (KSPIN_LOCK *)SpinLock[82];
            if ( v17 )
            {
              TcpFlushTcbDelivery(SpinLock, v17, 0xC0000120);
            }
          }
          v12 = v16;
          goto LABEL_6;
        case 16:
          v18 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          if ( (SpinLock[15] & 8) != 0 )
          {
            v19 = 23;
          }
          else
          {
            v19 = *(_WORD *)(SpinLock[3] + 24);
          }
          if ( a8 < SOCKADDR_SIZE(v19) )
          {
            v14 = -1073741789;
            goto LABEL_22;
          }
          v21 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 16LL);
          InetSetSockAddr(
            v19,
            v20 != 0,
            (__int64)a7,
            *(IN6_ADDR **)v21,
            *(_DWORD *)(v21 + 8),
            *((_WORD *)SpinLock + 58));
LABEL_21:
          *a9 = SOCKADDR_SIZE(v19);
          v14 = 0;
LABEL_22:
          v22 = v18;
LABEL_23:
          KeReleaseSpinLock(SpinLock, v22);
          return (unsigned int)v14;
        case 8:
          return (unsigned int)-1073741253;
        case 20:
          v18 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          if ( (SpinLock[15] & 8) != 0 )
          {
            v19 = 23;
          }
          else
          {
            v19 = *(_WORD *)(SpinLock[3] + 24);
          }
          if ( a8 < SOCKADDR_SIZE(v19) )
          {
            v14 = -1073741306;
            goto LABEL_22;
          }
          InetSetSockAddr(
            v19,
            v25 != 0,
            (__int64)a7,
            *(IN6_ADDR **)(SpinLock[4] + 16),
            *(_DWORD *)(SpinLock[4] + 8),
            *((_WORD *)SpinLock + 59));
          if ( (SpinLock[101] & 0x100000) != 0 )
          {
            v26 = SOCKADDR_SIZE(v19);
            AleInspectQueryOriginalDestination(SpinLock[113], v27, v28, v26);
          }
          goto LABEL_21;
        case 32:
          if ( a8 >= 8 )
          {
            *a9 = 0LL;
            return (unsigned int)TcpQuerySecurityTcb((volatile signed __int64 *)SpinLock, a2, a3, a7);
          }
          return (unsigned int)-1073741306;
      }
      return (unsigned int)-1073741637;
    }
    if ( a8 < 8 )
    {
      return (unsigned int)-1073741306;
    }
    *a7 = 0LL;
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    *a7 = TcpComputeBacklogTcbSend((__int64)SpinLock);
    v24 = SpinLock;
    goto LABEL_30;
  }
  if ( a4 != 60 )
  {
    if ( a4 != 48 )
    {
      if ( a4 == 56 )
      {
        v38 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v14 = TcpValidateSetSilentModeRequest(SpinLock, v39);
        if ( v14 >= 0 )
        {
          v40 = *((_WORD *)SpinLock + 402);
          *((_WORD *)SpinLock + 402) = v40 | 8;
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v40 & 0x80u) != 0) && (unk_140236823 & 0x10) != 0 )
          {
            *(_QWORD *)&v49.Data1 = SpinLock;
            *(_QWORD *)v49.Data4 = 0LL;
            McTemplateK0pqp_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_SILENTMODE,
              &v49,
              SpinLock,
              0,
              0LL);
          }
          v41 = *((_BYTE *)SpinLock + 794);
          if ( (v41 & 4) != 0 || (SpinLock[101] & 0x40) != 0 )
          {
            *((_DWORD *)SpinLock + 30) &= ~0x4000u;
            *((_DWORD *)SpinLock + 202) &= ~0x40u;
            *((_BYTE *)SpinLock + 794) = v41 & 0xFB;
            TcpStopTimerTcbInternal((__int64)SpinLock, 4, 4);
          }
        }
        v22 = v38;
        goto LABEL_23;
      }
      if ( a4 == 400 )
      {
        if ( a8 >= 0x38 )
        {
          *(_OWORD *)a7 = 0LL;
          *((_OWORD *)a7 + 1) = 0LL;
          *((_OWORD *)a7 + 2) = 0LL;
          a7[6] = 0LL;
          v29 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          *(_DWORD *)a7 = *((_DWORD *)SpinLock + 28);
          a7[3] = -1LL;
          v30 = *((_DWORD *)SpinLock + 28);
          v31 = *((_BYTE *)SpinLock + 752);
          if ( v30 >= 4 )
          {
            v36 = *((unsigned __int16 *)SpinLock + 389);
            v37 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v36 <= v37 )
            {
              v36 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            }
            v32 = v36 << v31;
            if ( v37 + 56 > v32 )
            {
              v32 = v37 + 56;
            }
          }
          else
          {
            v32 = *((unsigned __int16 *)SpinLock + 390) << v31;
          }
          v33 = *((_DWORD *)SpinLock + 193);
          if ( v33 - 1 <= 0xFFFFFFFD && (v34 = *((_DWORD *)SpinLock + 187), v33 < v34 + v32) )
          {
            v32 = v33 - v34;
          }
          else if ( v30 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
          {
            v35 = *((_DWORD *)SpinLock + 187);
            if ( v35 + v32 > 0x5208 )
            {
              v32 = 21000 - v35;
            }
          }
          if ( v32 > 0xEA60 )
          {
            v32 = 60000;
          }
          a7[4] = -(__int64)(10000 * v32);
          KeReleaseSpinLock(SpinLock, v29);
          v13 = 0;
          *a9 = 56LL;
          return v13;
        }
        return (unsigned int)-1073741306;
      }
      return (unsigned int)-1073741637;
    }
    if ( a8 < 8 )
    {
      return (unsigned int)-1073741306;
    }
    *a7 = 0LL;
    v42 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpTotalInOrderTcbInput(SpinLock, v43, v44, v42);
    v46 = TcpTotalAvailableTcbInput(v45);
    v23 = v48;
    *a7 = v46 + v47;
LABEL_30:
    KeReleaseSpinLock(v24, v23);
    v13 = 0;
    *a9 = 8LL;
    return v13;
  }
  v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  *((_WORD *)SpinLock + 64) |= 0x800u;
LABEL_6:
  KeReleaseSpinLock(SpinLock, v12);
  v13 = 0;
  *a9 = 0LL;
  return v13;
}
