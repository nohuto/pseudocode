/*
 * XREFs of TcpCheckSynRcvdLimit
 * Callers:
 *     TcpFlushDelay
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     TcpDeferExecution
 *     TcpSynAttackNotifyCcb
 */

void __fastcall TcpCheckSynRcvdLimit(__int64 a1, int a2)
{
  __int64 v2; // r8
  bool v3; // zf
  __int64 v6; // r8
  int v7; // r9d

  v2 = *(unsigned int *)(a1 + 148);
  v3 = *(_BYTE *)(a1 + 166) == 0;
  *(_BYTE *)(a1 + 165) = 0;
  if ( v3 )
  {
    if ( (unsigned int)v2 >= 3 * SynRcvdLimit
      || (unsigned int)v2 >= SynRcvdLimit && *(_DWORD *)(a1 + 152) >= (unsigned int)SynRcvdLimit >> 1 )
    {
      *(_BYTE *)(a1 + 166) = 1;
      KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
      if ( _InterlockedIncrement(&SynAttackInProgress) == 1 )
      {
        v7 = SecurityRod + 1;
        LODWORD(SecurityRod) = SecurityRod + 1;
        if ( (unk_140236822 & 1) != 0 )
        {
          McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_SYN_ATTACK_ENTRY,
            v6,
            v7,
            0,
            0,
            0,
            0,
            0);
        }
        TcpSynAttackNotifyCcb((PVOID)2);
        TcpDeferExecution(a2, 0);
      }
LABEL_16:
      KeReleaseSpinLockFromDpcLevel(&SynAttackLock);
    }
  }
  else if ( (unsigned int)v2 < 2 * SynRcvdLimit
         && ((unsigned int)v2 < (unsigned int)SynRcvdLimit >> 1
          || *(_DWORD *)(a1 + 152) < (unsigned int)(3 * SynRcvdLimit) >> 3) )
  {
    if ( unk_140236821 < 0 )
    {
      McTemplateK0qqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_SYN_ATTACK_EXIT,
        v2,
        SecurityRod,
        0,
        0,
        0,
        0,
        0);
    }
    *(_BYTE *)(a1 + 166) = 0;
    KeAcquireSpinLockAtDpcLevel(&SynAttackLock);
    if ( _InterlockedExchangeAdd(&SynAttackInProgress, 0xFFFFFFFF) == 1 )
    {
      TcpSynAttackNotifyCcb((PVOID)3);
    }
    goto LABEL_16;
  }
}
