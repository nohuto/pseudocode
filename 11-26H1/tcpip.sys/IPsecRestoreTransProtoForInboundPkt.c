/*
 * XREFs of IPsecRestoreTransProtoForInboundPkt
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     IPsecCopy5TupleToEventHeader
 *     IPSecIsInboundContextTunnel
 *     IPSecPacketIsContextRcvPass1
 *     memset
 *     WfpReportSysErrorAsNtStatus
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
  unsigned int v11; // ebx
  _QWORD *v12; // rcx
  _DWORD *v13; // r14
  __int64 v15; // rax
  unsigned int **v16; // rax
  unsigned int *v17; // rdx
  _OWORD **v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  _OWORD v21[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B0h]
  __int128 v23; // [rsp+60h] [rbp-A0h]
  __int128 v24; // [rsp+70h] [rbp-90h]
  __int128 v25; // [rsp+80h] [rbp-80h]
  __int128 v26; // [rsp+90h] [rbp-70h]
  _QWORD v27[30]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v28; // [rsp+190h] [rbp+90h] BYREF
  __int128 v29; // [rsp+1A0h] [rbp+A0h]

  v11 = 0;
  v12 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v12 || v12 == MmBadPointer )
  {
    v13 = 0LL;
  }
  else
  {
    v13 = (_DWORD *)v12[3];
  }
  if ( *a7 == 258 && v13 && (unsigned int)IPSecIsInboundContextTunnel(v13) && IPSecPacketIsContextRcvPass1(a1) )
  {
    v20 = v13[120];
    if ( v20 == 41 || v20 == 4 )
    {
      *a7 = v20;
    }
    else
    {
      v15 = WfpReportSysErrorAsNtStatus(v19, "IPsecRestoreTransProtoForInboundPkt", -1070202875);
      v11 = v15;
      if ( v15 )
      {
        memset(v21, 0, sizeof(v21));
        v22 = 0LL;
        if ( a2 == 2 )
        {
          v16 = *(unsigned int ***)(a5 + 16);
          LODWORD(v21[0]) = 4;
          v17 = *v16;
          DWORD1(v21[0]) = _byteswap_ulong(*a6);
          DWORD2(v21[0]) = _byteswap_ulong(*v17);
        }
        else
        {
          LODWORD(v21[0]) = 6;
          v18 = *(_OWORD ***)(a5 + 16);
          *(_OWORD *)((char *)v21 + 4) = *(_OWORD *)a6;
          *(_OWORD *)((char *)&v21[1] + 4) = **v18;
        }
        WORD2(v22) = __ROR2__(a3, 8);
        WORD3(v22) = __ROR2__(a4, 8);
        BYTE8(v22) = 0;
        memset(v27, 0, sizeof(v27));
        v28 = 0LL;
        v29 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        _InterlockedIncrement((_DWORD *)&xmmword_1402328A0 + 1);
        if ( (unsigned int)FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL, 0LL) )
        {
          IPsecCopy5TupleToEventHeader((int *)v21, 1, (__int64)v27);
          v27[18] = &v28;
          LODWORD(v27[17]) = 4;
          LODWORD(v28) = v11;
          *(_QWORD *)((char *)&v28 + 4) = 1LL;
          *(_QWORD *)&v29 = 0LL;
          FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, (__int64)v27, a1, 0LL);
        }
      }
    }
  }
  return v11;
}
