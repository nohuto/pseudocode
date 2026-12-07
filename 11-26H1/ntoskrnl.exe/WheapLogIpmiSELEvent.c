/*
 * XREFs of WheapLogIpmiSELEvent
 * Callers:
 *     WheaSelLogErrorPkt
 *     WheaSelLogEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     memset_0
 *     WheapHighIrqlLogSelEventHandlerAcquireLock
 */

void __fastcall WheapLogIpmiSELEvent(void *Src, size_t Size, int a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // r9d
  int v7; // ecx

  v4 = Size;
  if ( WheapHighIrqlLogSelHandler )
  {
    memset_0(&unk_140EFCA34, 0, 0xFECuLL);
    WheapSelBuffer = 1381192527;
    unk_140EFCA24 = 1;
    v6 = 4075;
    unk_140EFCA2C = a3;
    if ( v4 + 21 <= 0x1000 )
    {
      v6 = v4;
    }
    unk_140EFCA30 = v6;
    unk_140EFCA28 = v6 + 20;
    memmove(&unk_140EFCA34, Src, v6);
    if ( WheapHighIrqlLogSelEventHandlerAcquireLock(0) )
    {
      if ( WheapHighIrqlLogSelHandler != v7 )
      {
        guard_dispatch_icall_no_overrides(unk_140EFCA10, &WheapSelBuffer);
      }
      _InterlockedExchange(&dword_140EFCA04, 0);
    }
  }
}
