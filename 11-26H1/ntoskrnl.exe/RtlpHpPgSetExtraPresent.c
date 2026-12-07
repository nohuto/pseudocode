/*
 * XREFs of RtlpHpPgSetExtraPresent
 * Callers:
 *     RtlpHpSegSetExtraPresent
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpPgFindBusyDescriptor
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpPgSetExtraPresent(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 BusyDescriptor; // rax

  v4 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 96), *(unsigned __int8 *)(a1 + 90));
  BusyDescriptor = RtlpHpPgFindBusyDescriptor(a1, (a2 & 0xFFFFFFFFFFFFF000uLL) - 4096);
  *(_BYTE *)(BusyDescriptor + 40) |= 0x80u;
  return RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 96), *(unsigned __int8 *)(a1 + 90), v4);
}
