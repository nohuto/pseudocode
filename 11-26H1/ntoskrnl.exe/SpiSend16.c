/*
 * XREFs of SpiSend16
 * Callers:
 *     SpiMax311GetByte
 *     SpiMax311PutByte
 *     SpiMax311RxReady
 *     SpiMax311SetBaud
 *     SpiMax311TxEmpty
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     SpiInit
 */

__int64 __fastcall SpiSend16(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx

  v3 = *a1;
  v4 = (unsigned __int16)a2;
  SpiInit(*a1, a2, a3, word_140E65488);
  guard_dispatch_icall_no_overrides(v3 + 16, 2LL);
  guard_dispatch_icall_no_overrides(v3 + 96, v4);
  while ( (guard_dispatch_icall_no_overrides(v3 + 40) & 0xD) != 0xC )
  {
    ;
  }
  return guard_dispatch_icall_no_overrides(v3 + 96);
}
