/*
 * XREFs of WfpTlShimInspectFastLoopbackSendDatagram
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams
 *     IppInspectLocalDatagramsOut
 *     IppSendDatagramsCommon
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle
 */

__int64 __fastcall WfpTlShimInspectFastLoopbackSendDatagram(__int64 a1, __int16 a2, __int64 a3)
{
  unsigned int v6; // edi
  unsigned __int16 v7; // si
  __int64 v8; // r8
  __int64 v9; // rax
  signed __int64 inserted; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  signed __int64 v13; // r9
  __int64 v14; // rax
  __int64 v16; // [rsp+48h] [rbp-40h]

  v6 = 0;
  if ( a1 && (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
  {
    v7 = 16;
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0 )
    {
      goto LABEL_10;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 448) + 496LL));
    v8 = 16LL;
    LODWORD(v16) = 0;
    if ( a2 != 2 )
    {
      LOWORD(v8) = 18;
    }
    v9 = FwppNetBufferListAssociateContext(
           1LL,
           a3,
           v8,
           *(_QWORD *)(a1 + 448),
           5LL,
           0LL,
           0LL,
           0LL,
           (__int64)&TlShimNblEventNotifyFn,
           v16);
    if ( !v9 || (v6 = v9) == 0 )
    {
LABEL_10:
      if ( (*(_DWORD *)(a1 + 48) & 0x2000000) != 0
        && ((*(_DWORD *)(a1 + 52) & 0x2000) == 0 || *(_DWORD *)(a1 + 40) == 17) )
      {
        inserted = *(_QWORD *)(a1 + 536);
        if ( !inserted )
        {
          inserted = WfpAleQueryOrInsertEndpointHandle(a1);
        }
        LODWORD(v16) = 0;
        v11 = 16LL;
        if ( a2 != 2 )
        {
          LOWORD(v11) = 18;
        }
        v12 = FwppNetBufferListAssociateContext(
                1LL,
                a3,
                v11,
                inserted,
                4LL,
                0LL,
                0LL,
                0LL,
                (__int64)&TlShimNblEventNotifyFn,
                v16);
        if ( v12 )
        {
          v6 = v12;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 56) & 2) != 0 )
    {
      LODWORD(v16) = 0;
      v13 = WfpAleQueryOrInsertEndpointHandle(a1);
      if ( a2 != 2 )
      {
        v7 = 18;
      }
      v14 = FwppNetBufferListAssociateContext(
              1LL,
              a3,
              v7,
              v13,
              9LL,
              0LL,
              0LL,
              0LL,
              (__int64)&TlShimNblEventNotifyFn,
              v16);
      if ( v14 )
      {
        return (unsigned int)v14;
      }
    }
  }
  return v6;
}
