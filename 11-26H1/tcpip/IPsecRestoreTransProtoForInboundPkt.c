/*
 * XREFs of IPsecRestoreTransProtoForInboundPkt @ 0x140014FA0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x14007C058 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecCopy5TupleToEventHeader @ 0x140153A24 (IPsecCopy5TupleToEventHeader.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecIsInboundContextTunnel @ 0x1402816CC (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall IPsecRestoreTransProtoForInboundPkt(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        unsigned int *a6,
        _DWORD *a7)
{
  __int64 v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // r14
  unsigned int **v15; // rax
  unsigned int *v16; // rdx
  _OWORD **v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  _OWORD v20[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B0h]
  __int128 v22; // [rsp+60h] [rbp-A0h]
  __int128 v23; // [rsp+70h] [rbp-90h]
  __int128 v24; // [rsp+80h] [rbp-80h]
  __int128 v25; // [rsp+90h] [rbp-70h]
  _QWORD v26[30]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v27; // [rsp+190h] [rbp+90h] BYREF
  __int128 v28; // [rsp+1A0h] [rbp+A0h]

  LODWORD(v11) = 0;
  v12 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v12 || v12 == MmBadPointer )
    v13 = 0LL;
  else
    v13 = v12[3];
  if ( *a7 == 258
    && v13
    && (unsigned int)IPSecIsInboundContextTunnel(v13)
    && (unsigned __int8)IPSecPacketIsContextRcvPass1(a1) )
  {
    v19 = *(_DWORD *)(v13 + 480);
    if ( v19 == 41 || v19 == 4 )
    {
      *a7 = v19;
    }
    else
    {
      v11 = WfpReportSysErrorAsNtStatus(v18, (int)"IPsecRestoreTransProtoForInboundPkt", -1070202875);
      if ( v11 )
      {
        memset(v20, 0, sizeof(v20));
        v21 = 0LL;
        if ( a2 == 2 )
        {
          v15 = *(unsigned int ***)(a5 + 16);
          LODWORD(v20[0]) = 4;
          v16 = *v15;
          DWORD1(v20[0]) = _byteswap_ulong(*a6);
          DWORD2(v20[0]) = _byteswap_ulong(*v16);
        }
        else
        {
          LODWORD(v20[0]) = 6;
          v17 = *(_OWORD ***)(a5 + 16);
          *(_OWORD *)((char *)v20 + 4) = *(_OWORD *)a6;
          *(_OWORD *)((char *)&v20[1] + 4) = **v17;
        }
        WORD2(v21) = __ROR2__(a3, 8);
        WORD3(v21) = __ROR2__(a4, 8);
        BYTE8(v21) = 0;
        memset(v26, 0, sizeof(v26));
        v27 = 0LL;
        v28 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        _InterlockedIncrement((_DWORD *)&xmmword_1402328A0 + 1);
        if ( (unsigned int)FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL, 0LL) )
        {
          IPsecCopy5TupleToEventHeader(v20, 1LL, v26);
          v26[18] = &v27;
          LODWORD(v26[17]) = 4;
          LODWORD(v27) = v11;
          *(_QWORD *)((char *)&v27 + 4) = 1LL;
          *(_QWORD *)&v28 = 0LL;
          FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v26, a1, 0LL);
        }
      }
    }
  }
  return (unsigned int)v11;
}
