/*
 * XREFs of TcpCheckSynRcvdLimit @ 0x1C0126138
 * Callers:
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C0042E50 (TcpFlushDelay.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C003DE1C (TcpDeferExecution.c)
 *     Template_qqqqqq @ 0x1C01215BC (Template_qqqqqq.c)
 */

void __fastcall TcpCheckSynRcvdLimit(__int64 a1, int a2)
{
  unsigned int v4; // r8d
  __int64 v5; // rcx
  int v6; // r9d
  unsigned int v7; // edx

  *(_BYTE *)(a1 + 113) = 0;
  if ( *(_BYTE *)(a1 + 114) )
  {
    v7 = *(_DWORD *)(a1 + 100);
    if ( v7 < 2 * SynRcvdLimit
      && (v7 < (unsigned int)SynRcvdLimit >> 1 || *(_DWORD *)(a1 + 104) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
    {
      if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
        Template_qqqqqq(
          (unsigned int)SynRcvdLimit,
          &TCP_SYN_ATTACK_EXIT,
          &MICROSOFT_TCPIP_PROVIDER,
          SecurityRod,
          0,
          0,
          0,
          0,
          0);
      *(_BYTE *)(a1 + 114) = 0;
      KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
      if ( _InterlockedExchangeAdd(&SynAttackInProgress, 0xFFFFFFFF) == 1 )
        ExNotifyCallback(TcpCcbObject, (PVOID)3, 0LL);
      goto LABEL_18;
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 100);
    if ( v4 >= 3 * SynRcvdLimit || v4 >= SynRcvdLimit && *(_DWORD *)(a1 + 104) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 114) = 1;
      KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
      if ( _InterlockedIncrement(&SynAttackInProgress) == 1 )
      {
        v6 = SecurityRod + 1;
        LODWORD(SecurityRod) = SecurityRod + 1;
        if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
          Template_qqqqqq(v5, &TCP_SYN_ATTACK_ENTRY, &MICROSOFT_TCPIP_PROVIDER, v6, 0, 0, 0, 0, 0);
        ExNotifyCallback(TcpCcbObject, (PVOID)2, 0LL);
        TcpDeferExecution(a2, 0);
      }
LABEL_18:
      KeReleaseSpinLockFromDpcLevel(&SynAttackLock);
    }
  }
}
