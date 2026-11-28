/*
 * XREFs of TcpTcbEcnProcessCwndReduction @ 0x14004D424
 * Callers:
 *     CcmClientTimeout @ 0x140043C74 (CcmClientTimeout.c)
 *     CcmClientEnterLossRecovery @ 0x14004DFE8 (CcmClientEnterLossRecovery.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1400CA5F0 (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     <none>
 */

int __fastcall TcpTcbEcnProcessCwndReduction(__int64 a1)
{
  int result; // eax

  result = *(_DWORD *)(a1 + 808);
  if ( (result & 0x400) != 0 )
  {
    result |= 0x1000u;
    *(_DWORD *)(a1 + 808) = result;
  }
  return result;
}
