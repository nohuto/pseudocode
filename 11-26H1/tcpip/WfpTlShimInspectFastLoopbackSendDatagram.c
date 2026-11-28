/*
 * XREFs of WfpTlShimInspectFastLoopbackSendDatagram @ 0x140112C00
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x14007A390 (WfpTlShimInspectSendTcpDatagram.c)
 *     IppSendDatagramsCommon @ 0x1400B9250 (IppSendDatagramsCommon.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1400FC660 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 */

__int64 __fastcall WfpTlShimInspectFastLoopbackSendDatagram(__int64 a1, __int16 a2, __int64 a3)
{
  unsigned int v6; // edi
  unsigned __int16 v7; // si
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax

  v6 = 0;
  if ( a1 && (*(_DWORD *)(a1 + 48) & 0x200000) == 0 )
  {
    v7 = 16;
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0 )
      goto LABEL_10;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 448) + 496LL));
    v8 = 16LL;
    if ( a2 != 2 )
      LOWORD(v8) = 18;
    v9 = FwppNetBufferListAssociateContext(1LL, a3, v8);
    if ( !v9 || (v6 = v9) == 0 )
    {
LABEL_10:
      if ( (*(_DWORD *)(a1 + 48) & 0x2000000) != 0
        && ((*(_DWORD *)(a1 + 52) & 0x2000) == 0 || *(_DWORD *)(a1 + 40) == 17) )
      {
        if ( !*(_QWORD *)(a1 + 536) )
          WfpAleQueryOrInsertEndpointHandle(a1);
        v10 = 16LL;
        if ( a2 != 2 )
          LOWORD(v10) = 18;
        v11 = FwppNetBufferListAssociateContext(1LL, a3, v10);
        if ( v11 )
          v6 = v11;
      }
    }
    if ( (*(_DWORD *)(a1 + 56) & 2) != 0 )
    {
      WfpAleQueryOrInsertEndpointHandle(a1);
      if ( a2 != 2 )
        v7 = 18;
      v12 = FwppNetBufferListAssociateContext(1LL, a3, v7);
      if ( v12 )
        return (unsigned int)v12;
    }
  }
  return v6;
}
