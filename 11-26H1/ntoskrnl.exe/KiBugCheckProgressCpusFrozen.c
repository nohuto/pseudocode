/*
 * XREFs of KiBugCheckProgressCpusFrozen
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 *     WheaSelLogCheckPointNoLock
 */

void __fastcall KiBugCheckProgressCpusFrozen(char a1)
{
  unsigned int i; // edx
  struct _KPRCB *v2; // r8
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-38h] BYREF

  memset(&Entry, 0, sizeof(Entry));
  for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
  {
    v2 = (struct _KPRCB *)KiProcessorBlock[i];
    if ( v2 != KeGetCurrentPrcb() && (v2->IpiFrozen & 0xF) != 2 )
    {
      return;
    }
  }
  if ( WheapHighIrqlLogSelHandler )
  {
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    *(_QWORD *)&Entry.Header.Length = 32LL;
    Entry.Header.Id = WheaEventLogEntryIdCpusFrozen;
    Entry.Header.OwnerTag = (a1 != 0) - 2147483552;
    *(_QWORD *)&Entry.Header.Flags.0 = 24LL;
    WheaLogInternalEvent(&Entry);
  }
  else
  {
    WheaSelLogCheckPointNoLock(0x51u, (unsigned int)(a1 != 0) - 2147483552);
  }
}
