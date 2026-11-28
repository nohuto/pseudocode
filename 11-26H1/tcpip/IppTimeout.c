/*
 * XREFs of IppTimeout @ 0x14001E5E0
 * Callers:
 *     <none>
 * Callees:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x14001E810 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppReassemblyTimeout @ 0x14001E934 (IppReassemblyTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x14001EB0C (IppEchoRequestSetTimeout.c)
 *     IppCompartmentSetTimeout @ 0x14001EDD0 (IppCompartmentSetTimeout.c)
 *     IppLocalityTimeout @ 0x14001F6AC (IppLocalityTimeout.c)
 *     IppTimerGetNextExpirationTick @ 0x14001F704 (IppTimerGetNextExpirationTick.c)
 *     IppTimerEvaluateMode @ 0x14001F78C (IppTimerEvaluateMode.c)
 *     IppTimerReschedule @ 0x14001F89C (IppTimerReschedule.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x14010F504 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppProtocolMarkScheduledTimersSpurious @ 0x1401126E4 (IppProtocolMarkScheduledTimersSpurious.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  unsigned __int128 v4; // rax
  unsigned __int64 v5; // rbx
  char v6; // si
  __int64 v7; // rdx
  int NextExpirationTick; // edi
  __int64 v9; // rdx

  IppTimerProtocolTimersProcessed = 0;
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (byte_140236827 & 1) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCPIP_TIMER_DPC_FIRED_V1,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      0,
      HIDWORD(KeGetPcr()[1].LockArray),
      MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      0);
  if ( (_BYTE)Ipv4Global )
  {
    IppCompartmentSetTimeout(&Ipv4Global, (unsigned int)v5, SystemArgument1, SystemArgument2);
    IppReassemblyTimeout(&Ipv4Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
  }
  if ( (_BYTE)Ipv6Global )
  {
    IppCompartmentSetTimeout(&Ipv6Global, (unsigned int)v5, SystemArgument1, SystemArgument2);
    IppReassemblyTimeout(&Ipv6Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
  }
  IppLocalityTimeout((unsigned int)v5, *((_QWORD *)&v4 + 1), SystemArgument1, SystemArgument2);
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
      IppProtocolMarkScheduledTimersSpurious(&Ipv4Global);
    if ( (_BYTE)Ipv6Global )
      IppProtocolMarkScheduledTimersSpurious(&Ipv6Global);
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v5);
  IppTimerInitialWakeupComplete = 1;
  v6 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  LOBYTE(v7) = v6;
  NextExpirationTick = IppTimerGetNextExpirationTick((unsigned int)v5, v7);
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( NextExpirationTick && (!IppTimerNextExpirationTick || NextExpirationTick - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = NextExpirationTick;
  LOBYTE(v9) = v6;
  IppTimerReschedule((unsigned int)v5, v9);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
