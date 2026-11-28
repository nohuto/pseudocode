/*
 * XREFs of TcpIoControlTcb @ 0x1400C4770
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine @ 0x1400C34A0 (TcpTlConnectionIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpStopTimerTcbInternal @ 0x1400476D0 (TcpStopTimerTcbInternal.c)
 *     TcpTotalInOrderTcbInput @ 0x1400C2C50 (TcpTotalInOrderTcbInput.c)
 *     TcpTotalAvailableTcbInput @ 0x1400C2F30 (TcpTotalAvailableTcbInput.c)
 *     TcpFlushTcbDelivery @ 0x1400C318C (TcpFlushTcbDelivery.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     TcpComputeBacklogTcbSend @ 0x14011EDAC (TcpComputeBacklogTcbSend.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x1401545EC (McTemplateK0pqp_EtwWriteTransfer.c)
 *     TcpQuerySecurityTcb @ 0x1401650A0 (TcpQuerySecurityTcb.c)
 *     TcpValidateSetSilentModeRequest @ 0x140165928 (TcpValidateSetSilentModeRequest.c)
 *     AleInspectQueryOriginalDestination @ 0x140174A80 (AleInspectQueryOriginalDestination.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpIoControlTcb(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        int a4,
        _DWORD *a5,
        unsigned __int64 a6,
        __int64 a7,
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
  ADDRESS_FAMILY v19; // bp
  UCHAR v20; // al
  int v21; // r8d
  int v22; // edx
  __int64 v23; // r9
  KIRQL v24; // dl
  KIRQL v25; // dl
  KSPIN_LOCK *v26; // rcx
  UCHAR v27; // al
  int v28; // r8d
  int v29; // edx
  UCHAR v30; // al
  __int64 v31; // rdx
  __int64 v32; // r8
  KIRQL v33; // r11
  int v34; // r9d
  char v35; // r10
  unsigned int v36; // r8d
  unsigned int v37; // ecx
  int v38; // edx
  int v39; // ecx
  unsigned int v40; // r8d
  unsigned int v41; // edx
  KIRQL v42; // si
  __int16 v43; // dx
  char v44; // cl
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r8
  KIRQL v48; // r9
  __int64 v49; // [rsp+30h] [rbp-38h] BYREF

  if ( a4 == 52 )
  {
    if ( a6 >= 4 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v11 = *((_DWORD *)SpinLock + 202);
      if ( (v11 & 0x200) == 0 )
        *((_BYTE *)SpinLock + 172) = 0;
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
              TcpFlushTcbDelivery(SpinLock, v17, 0xC0000120);
          }
          v12 = v16;
          goto LABEL_6;
        case 16:
          v18 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          if ( (SpinLock[15] & 8) != 0 )
            v19 = 23;
          else
            v19 = *(_WORD *)(SpinLock[3] + 24);
          v20 = SOCKADDR_SIZE(v19);
          v22 = v20;
          if ( a8 < v20 )
          {
            v14 = -1073741789;
            goto LABEL_22;
          }
          LOBYTE(v22) = v21 != 0;
          v23 = *(_QWORD *)(*(_QWORD *)SpinLock[4] + 16LL);
          InetSetSockAddr(v19, v22, a7, *(_QWORD *)v23, *(_DWORD *)(v23 + 8), *((_WORD *)SpinLock + 58));
LABEL_21:
          *a9 = SOCKADDR_SIZE(v19);
          v14 = 0;
LABEL_22:
          v24 = v18;
LABEL_23:
          KeReleaseSpinLock(SpinLock, v24);
          return (unsigned int)v14;
        case 8:
          return (unsigned int)-1073741253;
        case 20:
          v18 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          if ( (SpinLock[15] & 8) != 0 )
            v19 = 23;
          else
            v19 = *(_WORD *)(SpinLock[3] + 24);
          v27 = SOCKADDR_SIZE(v19);
          v29 = v27;
          if ( a8 < v27 )
          {
            v14 = -1073741306;
            goto LABEL_22;
          }
          LOBYTE(v29) = v28 != 0;
          InetSetSockAddr(
            v19,
            v29,
            a7,
            *(_QWORD *)(SpinLock[4] + 16),
            *(_DWORD *)(SpinLock[4] + 8),
            *((_WORD *)SpinLock + 59));
          if ( (SpinLock[101] & 0x100000) != 0 )
          {
            v30 = SOCKADDR_SIZE(v19);
            AleInspectQueryOriginalDestination(SpinLock[113], v31, v32, v30);
          }
          goto LABEL_21;
        case 32:
          if ( a8 >= 8 )
          {
            *a9 = 0LL;
            return (unsigned int)TcpQuerySecurityTcb(SpinLock, a2, a3, a7);
          }
          return (unsigned int)-1073741306;
      }
      return (unsigned int)-1073741637;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    *(_QWORD *)a7 = TcpComputeBacklogTcbSend(SpinLock);
    v26 = SpinLock;
    goto LABEL_30;
  }
  if ( a4 != 60 )
  {
    if ( a4 != 48 )
    {
      if ( a4 == 56 )
      {
        v42 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v14 = TcpValidateSetSilentModeRequest(SpinLock);
        if ( v14 >= 0 )
        {
          v43 = *((_WORD *)SpinLock + 402);
          *((_WORD *)SpinLock + 402) = v43 | 8;
          if ( dword_14022C424 && (!TcpipTraceFiltersExist || (v43 & 0x80u) != 0) && (byte_140236823 & 0x10) != 0 )
            McTemplateK0pqp_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_SILENTMODE,
              (unsigned int)&v49,
              (_DWORD)SpinLock,
              0,
              0LL,
              SpinLock,
              0LL);
          v44 = *((_BYTE *)SpinLock + 794);
          if ( (v44 & 4) != 0 || (SpinLock[101] & 0x40) != 0 )
          {
            *((_DWORD *)SpinLock + 30) &= ~0x4000u;
            *((_DWORD *)SpinLock + 202) &= ~0x40u;
            *((_BYTE *)SpinLock + 794) = v44 & 0xFB;
            TcpStopTimerTcbInternal((__int64)SpinLock, 4, 4);
          }
        }
        v24 = v42;
        goto LABEL_23;
      }
      if ( a4 == 400 )
      {
        if ( a8 >= 0x38 )
        {
          *(_OWORD *)a7 = 0LL;
          *(_OWORD *)(a7 + 16) = 0LL;
          *(_OWORD *)(a7 + 32) = 0LL;
          *(_QWORD *)(a7 + 48) = 0LL;
          v33 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          *(_DWORD *)a7 = *((_DWORD *)SpinLock + 28);
          *(_QWORD *)(a7 + 24) = -1LL;
          v34 = *((_DWORD *)SpinLock + 28);
          v35 = *((_BYTE *)SpinLock + 752);
          if ( v34 >= 4 )
          {
            v40 = *((unsigned __int16 *)SpinLock + 389);
            v41 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            if ( v40 <= v41 )
              v40 = (*((_DWORD *)SpinLock + 179) + (*((_DWORD *)SpinLock + 178) >> 3)) / 0x3E8u;
            v36 = v40 << v35;
            if ( v41 + 56 > v36 )
              v36 = v41 + 56;
          }
          else
          {
            v36 = *((unsigned __int16 *)SpinLock + 390) << v35;
          }
          v37 = *((_DWORD *)SpinLock + 193);
          if ( v37 - 1 <= 0xFFFFFFFD && (v38 = *((_DWORD *)SpinLock + 187), v37 < v38 + v36) )
          {
            v36 = v37 - v38;
          }
          else if ( v34 < 4 && *((_WORD *)SpinLock + 390) == 1000 && *((_BYTE *)SpinLock + 789) == 4 )
          {
            v39 = *((_DWORD *)SpinLock + 187);
            if ( v39 + v36 > 0x5208 )
              v36 = 21000 - v39;
          }
          if ( v36 > 0xEA60 )
            v36 = 60000;
          *(_QWORD *)(a7 + 32) = -(__int64)(10000 * v36);
          KeReleaseSpinLock(SpinLock, v33);
          v13 = 0;
          *a9 = 56LL;
          return v13;
        }
        return (unsigned int)-1073741306;
      }
      return (unsigned int)-1073741637;
    }
    if ( a8 < 8 )
      return (unsigned int)-1073741306;
    *(_QWORD *)a7 = 0LL;
    KeAcquireSpinLockRaiseToDpc(SpinLock);
    TcpTotalInOrderTcbInput(SpinLock);
    v46 = TcpTotalAvailableTcbInput(v45);
    v25 = v48;
    *(_QWORD *)a7 = v46 + v47;
LABEL_30:
    KeReleaseSpinLock(v26, v25);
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
