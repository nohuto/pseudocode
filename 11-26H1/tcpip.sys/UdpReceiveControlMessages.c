/*
 * XREFs of UdpReceiveControlMessages
 * Callers:
 *     UdpNlClientReceiveControlMessage
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     InetGetCompartmentContext
 *     InetInspectReceiveControlMessage
 *     InetLookupPortEndpoint
 *     InetMapIcmpTypeCodeToStatusAf
 *     InetSetSockAddr
 *     NetioRetreatNetBuffer
 *     RtlAcquireReadLockAtDpcLevel
 *     UdpCreateMessageIndication
 *     UdpDeleteMessageIndication
 *     UdpDereferenceEndpoint
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  int LockArray_high; // ebx
  __int64 v3; // rdi
  __int64 v5; // rax
  _NET_BUFFER *v6; // r14
  __int16 *DataBuffer; // r15
  __int64 *CompartmentContext; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  volatile signed __int32 *v11; // r12
  int v12; // r8d
  int v13; // edx
  int v14; // eax
  __int64 v15; // rcx
  IN6_ADDR *v16; // r9
  void (__fastcall **v17)(__int64, __int128 *); // rax
  __int64 v18; // rcx
  ULONG CurrentMdlOffset; // ecx
  ULONG v20; // ecx
  unsigned int v21; // r9d
  __int64 v22; // r8
  __int16 v23; // bx
  PVOID *MessageIndication; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  int i; // [rsp+50h] [rbp-29h]
  __int64 v29; // [rsp+58h] [rbp-21h] BYREF
  PVOID *Entry_4; // [rsp+60h] [rbp-19h]
  __int128 v31; // [rsp+68h] [rbp-11h] BYREF
  _OWORD v32[2]; // [rsp+78h] [rbp-1h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = a2;
  for ( i = LockArray_high; v3; LockArray_high = i )
  {
    v5 = *(_QWORD *)(v3 + 8);
    v6 = *(_NET_BUFFER **)(v5 + 8);
    if ( v6->DataLength >= 8 )
    {
      DataBuffer = (__int16 *)NdisGetDataBuffer(v6, 8u, 0LL, 1u, 0);
      if ( *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset >= 8 )
      {
        CompartmentContext = (__int64 *)InetGetCompartmentContext(
                                          UdpCompartmentSet,
                                          ***(_DWORD ***)(*(_QWORD *)(v3 + 32) + 8LL));
        v9 = InetLookupPortEndpoint(*CompartmentContext, *DataBuffer, a1, *(_QWORD *)(v3 + 32), 1, LockArray_high);
        v10 = v9;
        if ( v9 )
        {
          v11 = (volatile signed __int32 *)(v9 - 120);
          if ( (unsigned int)InetInspectReceiveControlMessage(
                               v9 - 120,
                               *(_QWORD *)(v9 - 48),
                               *(_WORD *)(a1 + 24),
                               17,
                               *DataBuffer,
                               DataBuffer[1],
                               v3) )
          {
            v12 = *(unsigned __int8 *)(v3 + 161);
            v13 = *(unsigned __int8 *)(v3 + 160);
            memset(v32, 0, 28);
            v31 = 0LL;
            v14 = InetMapIcmpTypeCodeToStatusAf(a1, v13, v12);
            v15 = *(_QWORD *)(v10 - 80);
            v16 = *(IN6_ADDR **)(v3 + 168);
            LODWORD(v31) = v14;
            InetSetSockAddr(*(_WORD *)(v15 + 24), v15 != a1, (__int64)v32, v16, *(_DWORD *)(v3 + 176), DataBuffer[1]);
            v17 = *(void (__fastcall ***)(__int64, __int128 *))(v10 + 72);
            v18 = *(_QWORD *)(v10 + 80);
            *((_QWORD *)&v31 + 1) = v32;
            (*v17)(v18, &v31);
            RtlAcquireReadLockAtDpcLevel(v11);
            if ( (*(_DWORD *)(v10 - 96) & 0x20000) != 0 )
            {
              CurrentMdlOffset = v6->CurrentMdlOffset;
              LODWORD(Entry_4) = 0;
              v20 = CurrentMdlOffset + 8;
              v29 = 0LL;
              if ( v20 >= *(_DWORD *)(v6->Link.Region + 40) )
              {
                NdisAdvanceNetBufferDataStart(v6, 8u, 0, 0LL);
              }
              else
              {
                v6->DataOffset += 8;
                v6->DataLength -= 8;
                v6->CurrentMdlOffset = v20;
              }
              *(_DWORD *)(v3 + 48) += 8;
              if ( *(_QWORD *)(v10 - 80) == a1 )
              {
                v21 = *(_DWORD *)(v10 + 120);
                v22 = *(_QWORD *)(v10 + 112);
              }
              else if ( a1 == *(_QWORD *)(v10 + 136) )
              {
                v21 = *(_DWORD *)(v10 + 144);
                v22 = *(_QWORD *)(v10 + 128);
              }
              else
              {
                v22 = 0LL;
                v21 = 0;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v10 - 112));
              v23 = *DataBuffer;
              *DataBuffer = DataBuffer[1];
              DataBuffer[1] = v23;
              MessageIndication = (PVOID *)UdpCreateMessageIndication(
                                             a1,
                                             (__int64)v11,
                                             v22,
                                             v21,
                                             0,
                                             v3,
                                             DataBuffer,
                                             v6->DataLength,
                                             0);
              DataBuffer[1] = *DataBuffer;
              Entry_4 = MessageIndication;
              *DataBuffer = v23;
              if ( MessageIndication )
              {
                v26 = *(_QWORD *)(v10 + 72);
                v27 = *(_QWORD *)(v10 + 80);
                LODWORD(v29) = 8;
                (*(void (__fastcall **)(__int64, __int64 *))(v26 + 8))(v27, &v29);
                if ( Entry_4 )
                {
                  UdpDeleteMessageIndication(Entry_4);
                }
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL), 8u, 0);
                *(_DWORD *)(v3 + 48) -= 8;
              }
              else
              {
                NetioRetreatNetBuffer(*(_NET_BUFFER **)(*(_QWORD *)(v3 + 8) + 8LL), 8u, 0);
                v25 = *(_QWORD *)(v3 + 8);
                *(_DWORD *)(v3 + 48) -= 8;
                *(_DWORD *)(v25 + 140) = -1073741801;
              }
            }
            else
            {
              _InterlockedDecrement((volatile signed __int32 *)(v10 - 112));
            }
          }
          UdpDereferenceEndpoint((__int64)v11);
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
