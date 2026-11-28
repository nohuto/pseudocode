/*
 * XREFs of UdpReceiveControlMessages @ 0x1400252E4
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x140025290 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     InetMapIcmpTypeCodeToStatusAf @ 0x140024F74 (InetMapIcmpTypeCodeToStatusAf.c)
 *     InetLookupPortEndpoint @ 0x140025630 (InetLookupPortEndpoint.c)
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     InetInspectReceiveControlMessage @ 0x140027344 (InetInspectReceiveControlMessage.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     InetSetSockAddr @ 0x1400C53C0 (InetSetSockAddr.c)
 *     UdpDeleteMessageIndication @ 0x1400EF240 (UdpDeleteMessageIndication.c)
 *     UdpCreateMessageIndication @ 0x140130590 (UdpCreateMessageIndication.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  int LockArray_high; // ebx
  __int64 v3; // rdi
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // r14
  __int16 *DataBuffer; // r15
  _QWORD *CompartmentContext; // rax
  __int64 v9; // rax
  __int64 v10; // rsi
  KSPIN_LOCK *v11; // r12
  int v12; // r8d
  int v13; // edx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // edx
  void (__fastcall **v18)(__int64, __int128 *); // rax
  __int64 v19; // rcx
  ULONG CurrentMdlOffset; // ecx
  ULONG v21; // ecx
  int v22; // r9d
  __int64 v23; // r8
  __int16 v24; // bx
  void *MessageIndication; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  int i; // [rsp+50h] [rbp-29h]
  __int64 v30; // [rsp+58h] [rbp-21h] BYREF
  PVOID Entry_4; // [rsp+60h] [rbp-19h]
  __int128 v32; // [rsp+68h] [rbp-11h] BYREF
  _OWORD v33[2]; // [rsp+78h] [rbp-1h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = a2;
  for ( i = LockArray_high; v3; LockArray_high = i )
  {
    v5 = *(_QWORD *)(v3 + 8);
    v6 = *(struct _NET_BUFFER **)(v5 + 8);
    if ( v6->DataLength >= 8 )
    {
      DataBuffer = (__int16 *)NdisGetDataBuffer(v6, 8u, 0LL, 1u, 0);
      if ( *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset >= 8 )
      {
        CompartmentContext = (_QWORD *)InetGetCompartmentContext(
                                         UdpCompartmentSet,
                                         ***(unsigned int ***)(*(_QWORD *)(v3 + 32) + 8LL));
        v9 = InetLookupPortEndpoint(
               *CompartmentContext,
               (unsigned __int16)*DataBuffer,
               a1,
               *(_QWORD *)(v3 + 32),
               1,
               LockArray_high);
        v10 = v9;
        if ( v9 )
        {
          v11 = (KSPIN_LOCK *)(v9 - 120);
          if ( (unsigned int)InetInspectReceiveControlMessage(
                               (int)v9 - 120,
                               *(_QWORD *)(v9 - 48),
                               *(unsigned __int16 *)(a1 + 24),
                               17,
                               *DataBuffer,
                               DataBuffer[1],
                               v3) )
          {
            v12 = *(unsigned __int8 *)(v3 + 161);
            v13 = *(unsigned __int8 *)(v3 + 160);
            memset(v33, 0, 28);
            v32 = 0LL;
            v14 = InetMapIcmpTypeCodeToStatusAf(a1, v13, v12);
            v15 = *(_QWORD *)(v10 - 80);
            v16 = *(_QWORD *)(v3 + 168);
            LODWORD(v32) = v14;
            LOBYTE(v17) = v15 != a1;
            InetSetSockAddr(
              *(unsigned __int16 *)(v15 + 24),
              v17,
              (unsigned int)v33,
              v16,
              *(_DWORD *)(v3 + 176),
              DataBuffer[1]);
            v18 = *(void (__fastcall ***)(__int64, __int128 *))(v10 + 72);
            v19 = *(_QWORD *)(v10 + 80);
            *((_QWORD *)&v32 + 1) = v33;
            (*v18)(v19, &v32);
            RtlAcquireReadLockAtDpcLevel(v11);
            if ( (*(_DWORD *)(v10 - 96) & 0x20000) != 0 )
            {
              CurrentMdlOffset = v6->CurrentMdlOffset;
              LODWORD(Entry_4) = 0;
              v21 = CurrentMdlOffset + 8;
              v30 = 0LL;
              if ( v21 >= *(_DWORD *)(v6->Link.Region + 40) )
              {
                NdisAdvanceNetBufferDataStart(v6, 8u, 0, 0LL);
              }
              else
              {
                v6->DataOffset += 8;
                v6->DataLength -= 8;
                v6->CurrentMdlOffset = v21;
              }
              *(_DWORD *)(v3 + 48) += 8;
              if ( *(_QWORD *)(v10 - 80) == a1 )
              {
                v22 = *(_DWORD *)(v10 + 120);
                v23 = *(_QWORD *)(v10 + 112);
              }
              else if ( a1 == *(_QWORD *)(v10 + 136) )
              {
                v22 = *(_DWORD *)(v10 + 144);
                v23 = *(_QWORD *)(v10 + 128);
              }
              else
              {
                LODWORD(v23) = 0;
                v22 = 0;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v10 - 112));
              v24 = *DataBuffer;
              *DataBuffer = DataBuffer[1];
              DataBuffer[1] = v24;
              MessageIndication = (void *)UdpCreateMessageIndication(
                                            a1,
                                            (_DWORD)v11,
                                            v23,
                                            v22,
                                            0,
                                            v3,
                                            (__int64)DataBuffer,
                                            v6->DataLength,
                                            0);
              DataBuffer[1] = *DataBuffer;
              Entry_4 = MessageIndication;
              *DataBuffer = v24;
              if ( MessageIndication )
              {
                v27 = *(_QWORD *)(v10 + 72);
                v28 = *(_QWORD *)(v10 + 80);
                LODWORD(v30) = 8;
                (*(void (__fastcall **)(__int64, __int64 *))(v27 + 8))(v28, &v30);
                if ( Entry_4 )
                  UdpDeleteMessageIndication(Entry_4);
                NetioRetreatNetBuffer(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL), 8LL, 0LL);
                *(_DWORD *)(v3 + 48) -= 8;
              }
              else
              {
                NetioRetreatNetBuffer(*(_QWORD *)(*(_QWORD *)(v3 + 8) + 8LL), 8LL, 0LL);
                v26 = *(_QWORD *)(v3 + 8);
                *(_DWORD *)(v3 + 48) -= 8;
                *(_DWORD *)(v26 + 140) = -1073741801;
              }
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v10 - 112));
            }
          }
          UdpDereferenceEndpoint(v11);
        }
        else
        {
          *(_DWORD *)(*(_QWORD *)(v3 + 8) + 140LL) = -1073741249;
        }
        goto LABEL_7;
      }
      v5 = *(_QWORD *)(v3 + 8);
    }
    *(_DWORD *)(v5 + 140) = -1073741250;
LABEL_7:
    v3 = *(_QWORD *)v3;
  }
}
