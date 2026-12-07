/*
 * XREFs of TcpListenerReceive
 * Callers:
 *     TcpMatchReceive
 * Callees:
 *     __security_check_cookie
 *     InetInspectCleanupEndpoint
 *     InetInspectRespondDatagram
 *     McTemplateK0pqz_EtwWriteTransfer
 *     RtlAcquireReadLockAtDpcLevel
 *     TcpCloseSynTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpCreateAndAcceptTcb
 *     TcpCreateSynTcb
 *     TcpDereferenceListener
 *     TcpDereferenceSynTcb
 *     TcpDereferenceTcb
 *     TcpInspectConnectionOnListener
 *     TcpInspectListenerReceive
 *     TcpInspectListenerRedirect
 *     TcpLogPacketDiscard
 *     TcpResetSend
 *     TcpTcbReceive
 */

__int64 __fastcall TcpListenerReceive(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        unsigned int *a5,
        unsigned __int64 a6,
        __int64 a7)
{
  volatile signed __int32 *v7; // r13
  unsigned int *v8; // r14
  __int64 v12; // r15
  __int64 result; // rax
  __int64 v14; // rsi
  __int64 v15; // r13
  unsigned __int64 v16; // r14
  char v17; // al
  _EX_RUNDOWN_REF *v18; // r15
  PEX_RUNDOWN_REF v19; // r10
  char v20; // al
  KSPIN_LOCK *v21; // rax
  __int16 *v22; // r9
  __int64 v23; // rsi
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  KSPIN_LOCK *SynTcb; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // [rsp+20h] [rbp-91h]
  __int64 v35; // [rsp+20h] [rbp-91h]
  __int64 v36; // [rsp+38h] [rbp-79h]
  __int64 v37; // [rsp+38h] [rbp-79h]
  int v39; // [rsp+68h] [rbp-49h] BYREF
  unsigned __int16 v40; // [rsp+6Ch] [rbp-45h] BYREF
  unsigned int *v41; // [rsp+70h] [rbp-41h]
  __int64 v42; // [rsp+78h] [rbp-39h]
  unsigned __int64 v43; // [rsp+80h] [rbp-31h]
  PKSPIN_LOCK SpinLock; // [rsp+88h] [rbp-29h]
  PEX_RUNDOWN_REF RunRef[2]; // [rsp+90h] [rbp-21h] BYREF
  GUID v46; // [rsp+A0h] [rbp-11h] BYREF

  v7 = (volatile signed __int32 *)(a2 + 8);
  v8 = a5;
  v43 = a6;
  v42 = a7;
  v12 = a1;
  v41 = a5;
  while ( 1 )
  {
    result = *a3;
    if ( *a3 == a4 )
    {
      return result;
    }
    v39 = 5;
    v14 = *(_QWORD *)(result + 80);
    RunRef[0] = 0LL;
    *(_QWORD *)&v46.Data1 = 0LL;
    if ( (*(_BYTE *)(v14 + 13) & 0x17) != 2 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      if ( (*(_BYTE *)(v14 + 13) & 4) == 0
        && (unsigned int)InetInspectRespondDatagram(
                           a2,
                           *(_QWORD *)(a2 + 88),
                           *(_WORD *)(v12 + 24),
                           a4,
                           *(_WORD *)(v14 + 2),
                           *(_WORD *)v14,
                           *a3,
                           4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) == 1 )
      {
        LODWORD(v37) = 1;
        TcpResetSend(
          0LL,
          v14,
          v12,
          *(_QWORD *)(*a3 + 32),
          *(IN6_ADDR **)(*a3 + 24),
          *(_DWORD *)(*a3 + 20),
          *(_BYTE *)(*a3 + 16) & 1,
          v37);
      }
      TcpLogPacketDiscard(v12, (__int64 *)*a3, 23, -536853247);
      result = *a3;
      v26 = *(_QWORD *)*a3;
      *a3 = v26;
      goto LABEL_37;
    }
    if ( (*(_BYTE *)(result + 16) & 1) == 0 )
    {
      if ( v8[2] )
      {
        v40 = 0;
        SystemPrng((__int64)&v40, 2LL);
        if ( v8[2] > v40 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
          TcpLogPacketDiscard(v12, (__int64 *)*a3, 31, -536853247);
          result = *a3;
          v26 = *(_QWORD *)*a3;
          *a3 = v26;
          goto LABEL_37;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
    v15 = 0LL;
    v16 = 0LL;
    v17 = TcpInspectListenerRedirect(a2, *(_QWORD *)(a2 + 88), (USHORT *)v14, v12, a3, RunRef, (__int64)&v46);
    v18 = RunRef[0];
    if ( v17 )
    {
      v19 = (PEX_RUNDOWN_REF)a2;
      if ( RunRef[0] )
      {
        v19 = RunRef[0];
      }
      RunRef[0] = v19;
      v20 = BYTE2(v19[34].Ptr);
      if ( (v20 & 0x20) != 0 )
      {
        ++*(_QWORD *)(*(_QWORD *)(a1 + 128) + 192LL * *v41 + 128);
        TcpLogPacketDiscard(a1, (__int64 *)*a3, 30, -536853247);
        if ( (unsigned int)InetInspectRespondDatagram(
                             a2,
                             *(_QWORD *)(a2 + 88),
                             *(_WORD *)(a1 + 24),
                             v33,
                             *(_WORD *)(v14 + 2),
                             *(_WORD *)v14,
                             *a3,
                             4 * (*(unsigned __int8 *)(v14 + 12) >> 4)) == 1 )
        {
          LODWORD(v36) = 2;
LABEL_46:
          TcpResetSend(
            0LL,
            v14,
            a1,
            *(_QWORD *)(*a3 + 32),
            *(IN6_ADDR **)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            *(_BYTE *)(*a3 + 16) & 1,
            v36);
          v23 = a1;
          goto LABEL_15;
        }
        goto LABEL_33;
      }
      if ( SynAttackInProgress )
      {
        v28 = *a3;
        SpinLock = 0LL;
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 (__int64)v19,
                                 a1,
                                 v43,
                                 v42,
                                 *(_WORD *)(v14 + 2),
                                 *(_WORD *)v14,
                                 *(_QWORD *)(v28 + 32),
                                 *(_QWORD *)(v28 + 24),
                                 *(_DWORD *)(v28 + 20),
                                 v14,
                                 *(__int64 *)&v46.Data1,
                                 *v41);
      }
      else
      {
        if ( (v20 & 0x10) == 0 )
        {
          v21 = TcpInspectListenerReceive(
                  (__int64)v19,
                  v14,
                  a1,
                  (SCOPE_ID **)a3,
                  (__int64)&v39,
                  *(volatile signed __int32 **)&v46.Data1);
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
                    v41,
                    v21,
                    *(_QWORD *)(*a3 + 32),
                    *(UCHAR **)(*a3 + 24),
                    *(_DWORD *)(*a3 + 20),
                    v43,
                    v42);
            v16 = v24;
            if ( v24 )
            {
              v25 = (unsigned int)(v39 << 8 >> 8);
              if ( (_DWORD)v25 != 5 )
              {
                *(_DWORD *)(v24 + 756) = v39;
                if ( dword_14022C424 )
                {
                  if ( !TcpipTraceFiltersExist || *(char *)(v24 + 804) < 0 )
                  {
                    *(_OWORD *)RunRef = 0LL;
                    if ( (unk_140236827 & 1) != 0 )
                    {
                      LODWORD(v34) = v39 << 8 >> 8;
                      RunRef[0] = (PEX_RUNDOWN_REF)v24;
                      McTemplateK0pqz_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        v25,
                        (const GUID *)RunRef,
                        v24,
                        v34,
                        L"Updating Template Accept TCB.");
                    }
                  }
                }
              }
            }
            goto LABEL_15;
          }
          goto LABEL_33;
        }
        SpinLock = TcpInspectListenerReceive(
                     (__int64)v19,
                     v14,
                     a1,
                     (SCOPE_ID **)a3,
                     (__int64)&v39,
                     *(volatile signed __int32 **)&v46.Data1);
        if ( !SpinLock )
        {
          goto LABEL_33;
        }
        SynTcb = (KSPIN_LOCK *)TcpCreateSynTcb(
                                 (__int64)RunRef[0],
                                 a1,
                                 v43,
                                 v42,
                                 *(_WORD *)(v14 + 2),
                                 *(_WORD *)v14,
                                 *(_QWORD *)(*a3 + 32),
                                 *(_QWORD *)(*a3 + 24),
                                 *(_DWORD *)(*a3 + 20),
                                 v14,
                                 0LL,
                                 *v41);
      }
      v15 = (__int64)SynTcb;
      if ( !SynTcb )
      {
        if ( SpinLock )
        {
          InetInspectCleanupEndpoint(SpinLock, v30);
        }
LABEL_33:
        v23 = a1;
        goto LABEL_15;
      }
      KeAcquireSpinLockAtDpcLevel(SynTcb);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v15 + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      if ( v39 << 8 >> 8 != 5 )
      {
        *(_DWORD *)(v15 + 176) = v39;
        if ( dword_14022C424 )
        {
          if ( !TcpipTraceFiltersExist || (*(_BYTE *)(v15 + 139) & 4) != 0 )
          {
            v46 = 0LL;
            if ( (unk_140236827 & 1) != 0 )
            {
              LODWORD(v35) = v39 << 8 >> 8;
              *(_QWORD *)&v46.Data1 = v15;
              McTemplateK0pqz_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v31,
                &v46,
                v15,
                v35,
                L"Updating SYN_TCB Template.");
            }
          }
        }
      }
      *(_QWORD *)(v15 + 96) = SpinLock;
      if ( (BYTE2(RunRef[0][34].Ptr) & 0x10) != 0
        && (v32 = TcpInspectConnectionOnListener((__int64)RunRef[0], v15), v32 != 1) )
      {
        if ( v32 == 2 )
        {
          TcpCloseSynTcb(v15, 0, 2u);
          LODWORD(v36) = 3;
          goto LABEL_46;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v15);
        v23 = a1;
      }
      else
      {
        TcpCompleteAcceptSynTcb(v15, 2u);
        v23 = a1;
      }
    }
    else
    {
      v23 = a1;
      TcpLogPacketDiscard(a1, (__int64 *)*a3, 33, -536853247);
    }
LABEL_15:
    if ( v18 )
    {
      ExReleaseRundownProtection(v18);
      TcpDereferenceListener((__int64)v18);
    }
    result = *a3;
    v26 = *(_QWORD *)*a3;
    *a3 = v26;
    if ( v15 )
    {
      return (__int64)TcpDereferenceSynTcb(v15);
    }
    if ( v16 )
    {
      if ( (*(_DWORD *)(v16 + 120) & 2) != 0 && v26 != a4 )
      {
        return (__int64)TcpTcbReceive(v23, v16, a3, a4, v41, 0LL);
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v16);
      return (__int64)TcpDereferenceTcb(v16, v27);
    }
    v12 = a1;
    v7 = (volatile signed __int32 *)(a2 + 8);
    v8 = v41;
LABEL_37:
    if ( v26 == a4 )
    {
      return result;
    }
    RtlAcquireReadLockAtDpcLevel(v7);
    result = *(unsigned int *)(a2 + 32);
    if ( (result & 2) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 16));
      return result;
    }
  }
}
