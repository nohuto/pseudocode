/*
 * XREFs of TcpListenerReceive @ 0x1400A1C40
 * Callers:
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 * Callees:
 *     InetInspectRespondDatagram @ 0x140006A60 (InetInspectRespondDatagram.c)
 *     TcpResetSend @ 0x14000AD04 (TcpResetSend.c)
 *     TcpLogPacketDiscard @ 0x14000B214 (TcpLogPacketDiscard.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetInspectCleanupEndpoint @ 0x140068120 (InetInspectCleanupEndpoint.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpInspectListenerRedirect @ 0x1400A2280 (TcpInspectListenerRedirect.c)
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400EF79C (TcpCompleteAcceptSynTcb.c)
 *     TcpInspectConnectionOnListener @ 0x1400EFDE8 (TcpInspectConnectionOnListener.c)
 *     TcpCreateSynTcb @ 0x1400F08F8 (TcpCreateSynTcb.c)
 *     McTemplateK0pqz_EtwWriteTransfer @ 0x140114510 (McTemplateK0pqz_EtwWriteTransfer.c)
 *     TcpCloseSynTcb @ 0x140152E68 (TcpCloseSynTcb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        char *a4,
        int *a5,
        unsigned __int64 a6,
        __int64 a7)
{
  volatile signed __int32 *v7; // r13
  int *v8; // r14
  __int64 v12; // r15
  __int64 result; // rax
  __int64 v14; // rsi
  __int64 v15; // r13
  __int64 v16; // r14
  char v17; // al
  struct _EX_RUNDOWN_REF *v18; // r15
  PEX_RUNDOWN_REF v19; // r10
  char v20; // al
  KSPIN_LOCK *v21; // rax
  __int16 *v22; // r9
  __int64 v23; // rsi
  unsigned __int64 v24; // rax
  int v25; // edx
  char *v26; // rcx
  __int64 v27; // rcx
  KSPIN_LOCK *SynTcb; // rax
  int v29; // edx
  int v30; // eax
  __int64 v31; // r9
  int v33; // [rsp+68h] [rbp-49h] BYREF
  unsigned __int16 v34; // [rsp+6Ch] [rbp-45h] BYREF
  int *v35; // [rsp+70h] [rbp-41h]
  __int64 v36; // [rsp+78h] [rbp-39h]
  unsigned __int64 v37; // [rsp+80h] [rbp-31h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-29h]
  PEX_RUNDOWN_REF RunRef[2]; // [rsp+90h] [rbp-21h] BYREF
  __int128 v40; // [rsp+A0h] [rbp-11h] BYREF

  v7 = (volatile signed __int32 *)(a2 + 8);
  v8 = a5;
  v37 = a6;
  v36 = a7;
  v12 = a1;
  v35 = a5;
  while ( 1 )
  {
    result = *a3;
    if ( (char *)*a3 == a4 )
      return result;
    v33 = 5;
    v14 = *(_QWORD *)(result + 80);
    RunRef[0] = 0LL;
    *(_QWORD *)&v40 = 0LL;
    if ( (*(_BYTE *)(v14 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v14 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 88),
                           *(_WORD *)(v12 + 24),
                           (__int64)a4,
                           *(_WORD *)(v14 + 2),
                           *(_WORD *)v14,
                           *a3,
                           4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) == 1 )
      {
        TcpResetSend(
          0LL,
          v14,
          v12,
          *(_QWORD *)(*a3 + 32),
          *(_QWORD *)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1,
          1);
      }
      TcpLogPacketDiscard(v12, (_QWORD *)*a3, 0x17u, -536853247);
      result = *a3;
      v26 = *(char **)*a3;
      *a3 = (__int64)v26;
      goto LABEL_37;
    }
    if ( (*(_BYTE *)(result + 16) & 1) == 0 )
    {
      if ( v8[2] )
      {
        v34 = 0;
        SystemPrng(&v34, 2LL);
        if ( v8[2] > (unsigned int)v34 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
          TcpLogPacketDiscard(v12, (_QWORD *)*a3, 0x1Fu, -536853247);
          result = *a3;
          v26 = *(char **)*a3;
          *a3 = (__int64)v26;
          goto LABEL_37;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    v15 = 0LL;
    v16 = 0LL;
    v17 = TcpInspectListenerRedirect(a2, *(_QWORD *)(a2 + 88), v14, v12, (__int64)a3, (__int64)RunRef, (__int64)&v40);
    v18 = RunRef[0];
    if ( v17 )
    {
      v19 = (PEX_RUNDOWN_REF)a2;
      if ( RunRef[0] )
        v19 = RunRef[0];
      RunRef[0] = v19;
      v20 = BYTE2(v19[34].Ptr);
      if ( (v20 & 0x20) != 0 )
      {
        ++*(_QWORD *)(*(_QWORD *)(a1 + 128) + 192LL * (unsigned int)*v35 + 128);
        TcpLogPacketDiscard(a1, (_QWORD *)*a3, 0x1Eu, -536853247);
        if ( (unsigned int)InetInspectRespondDatagram(
                             a2,
                             *(_QWORD *)(a2 + 88),
                             *(_WORD *)(a1 + 24),
                             v31,
                             *(_WORD *)(v14 + 2),
                             *(_WORD *)v14,
                             *a3,
                             4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) == 1 )
        {
          TcpResetSend(
            0LL,
            v14,
            a1,
            *(_QWORD *)(*a3 + 32),
            *(_QWORD *)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            *(_BYTE *)(*a3 + 16) & 1,
            2);
LABEL_46:
          v23 = a1;
          goto LABEL_15;
        }
        goto LABEL_33;
      }
      if ( SynAttackInProgress )
      {
        v27 = *a3;
        SpinLock = 0LL;
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 (_DWORD)v19,
                                 a1,
                                 v37,
                                 v36,
                                 *(_WORD *)(v14 + 2),
                                 *(_WORD *)v14,
                                 *(_QWORD *)(v27 + 32),
                                 *(_QWORD *)(v27 + 24),
                                 *(_DWORD *)(v27 + 20),
                                 v14,
                                 v40,
                                 *v35);
      }
      else
      {
        if ( (v20 & 0x10) == 0 )
        {
          v21 = (KSPIN_LOCK *)TcpInspectListenerReceive((_DWORD)v19, v14, a1, (_DWORD)a3, (__int64)&v33, v40);
          if ( v21 )
          {
            v22 = (__int16 *)v14;
            v23 = a1;
            v24 = TcpCreateAndAcceptTcb(
                    (unsigned __int64)RunRef[0],
                    a1,
                    0LL,
                    v22,
                    *a3,
                    (__int64)v35,
                    v21,
                    *(_QWORD *)(*a3 + 32),
                    *(_BYTE **)(*a3 + 24),
                    *(_DWORD *)(*a3 + 20),
                    v37,
                    v36);
            v16 = v24;
            if ( v24 )
            {
              v25 = v33 << 8 >> 8;
              if ( v25 != 5 )
              {
                *(_DWORD *)(v24 + 756) = v33;
                if ( dword_14022C424 )
                {
                  if ( !TcpipTraceFiltersExist || *(char *)(v24 + 804) < 0 )
                  {
                    *(_OWORD *)RunRef = 0LL;
                    if ( (byte_140236827 & 1) != 0 )
                    {
                      RunRef[0] = (PEX_RUNDOWN_REF)v24;
                      McTemplateK0pqz_EtwWriteTransfer(
                        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                        v25,
                        (unsigned int)RunRef,
                        v24,
                        v33,
                        (__int64)L"Updating Template Accept TCB.");
                    }
                  }
                }
              }
            }
            goto LABEL_15;
          }
          goto LABEL_33;
        }
        SpinLock = (PKSPIN_LOCK)TcpInspectListenerReceive((_DWORD)v19, v14, a1, (_DWORD)a3, (__int64)&v33, v40);
        if ( !SpinLock )
          goto LABEL_33;
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 RunRef[0],
                                 a1,
                                 v37,
                                 v36,
                                 *(_WORD *)(v14 + 2),
                                 *(_WORD *)v14,
                                 *(_QWORD *)(*a3 + 32),
                                 *(_QWORD *)(*a3 + 24),
                                 *(_DWORD *)(*a3 + 20),
                                 v14,
                                 0LL,
                                 *v35);
      }
      v15 = (__int64)SynTcb;
      if ( !SynTcb )
      {
        if ( SpinLock )
          InetInspectCleanupEndpoint(SpinLock);
LABEL_33:
        v23 = a1;
        goto LABEL_15;
      }
      KeAcquireSpinLockAtDpcLevel(SynTcb);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v15 + 8)) <= 1 )
        __fastfail(0xEu);
      if ( v33 << 8 >> 8 != 5 )
      {
        *(_DWORD *)(v15 + 176) = v33;
        if ( dword_14022C424 )
        {
          if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v15 + 139) & 4) != 0 )
          {
            v40 = 0LL;
            if ( (byte_140236827 & 1) != 0 )
            {
              *(_QWORD *)&v40 = v15;
              McTemplateK0pqz_EtwWriteTransfer(
                (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                v29,
                (unsigned int)&v40,
                v15,
                v33,
                (__int64)L"Updating SYN_TCB Template.");
            }
          }
        }
      }
      *(_QWORD *)(v15 + 96) = SpinLock;
      if ( (BYTE2(RunRef[0][34].Ptr) & 0x10) != 0 && (v30 = TcpInspectConnectionOnListener(RunRef[0], v15), v30 != 1) )
      {
        if ( v30 == 2 )
        {
          TcpCloseSynTcb((PKSPIN_LOCK)v15);
          TcpResetSend(
            0LL,
            v14,
            a1,
            *(_QWORD *)(*a3 + 32),
            *(_QWORD *)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            *(_BYTE *)(*a3 + 16) & 1,
            3);
          goto LABEL_46;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v15);
        v23 = a1;
      }
      else
      {
        TcpCompleteAcceptSynTcb((PKSPIN_LOCK)v15);
        v23 = a1;
      }
    }
    else
    {
      v23 = a1;
      TcpLogPacketDiscard(a1, (_QWORD *)*a3, 0x21u, -536853247);
    }
LABEL_15:
    if ( v18 )
    {
      ExReleaseRundownProtection(v18);
      TcpDereferenceListener(v18);
    }
    result = *a3;
    v26 = *(char **)*a3;
    *a3 = (__int64)v26;
    if ( v15 )
      return TcpDereferenceSynTcb(v15);
    if ( v16 )
    {
      if ( (*(_DWORD *)(v16 + 120) & 2) != 0 && v26 != a4 )
        return (__int64)TcpTcbReceive(v23, v16, (char **)a3, a4, v35, 0LL);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
      return (__int64)TcpDereferenceTcb(v16);
    }
    v12 = a1;
    v7 = (volatile signed __int32 *)(a2 + 8);
    v8 = v35;
LABEL_37:
    if ( v26 == a4 )
      return result;
    RtlAcquireReadLockAtDpcLevel(v7);
    result = *(unsigned int *)(a2 + 32);
    if ( (result & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      return result;
    }
  }
}
