/*
 * XREFs of HalpTimerInitializeClockPn
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptSetIdtEntry
 *     HalpTimerGetInternalData
 */

__int64 __fastcall HalpTimerInitializeClockPn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r9
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 InternalData; // rax
  __int64 v8; // rbx
  __int64 v9; // rax

  HalpInterruptSetIdtEntry(
    0xD2u,
    (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerClockIpiRoutine,
    13,
    a4,
    -3LL);
  v5 = HalpClockTimer;
  result = *(unsigned int *)(HalpClockTimer + 224);
  if ( (result & 1) != 0 )
  {
    result = (__int64)HalpInterruptSetIdtEntry(
                        0xD1u,
                        (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerClockInterrupt,
                        13,
                        v4,
                        -3LL);
    if ( (*(_DWORD *)(v5 + 224) & 0x800) != 0 )
    {
      InternalData = HalpTimerGetInternalData(v5);
      result = guard_dispatch_icall_no_overrides(InternalData, 209LL);
    }
  }
  v8 = HalpAlwaysOnTimer;
  if ( HalpAlwaysOnTimer )
  {
    result = *(unsigned int *)(HalpAlwaysOnTimer + 224);
    if ( (result & 1) != 0 )
    {
      result = (__int64)HalpInterruptSetIdtEntry(
                          0xD3u,
                          (__int64 (__fastcall *)(struct _KINTERRUPT *, void *))HalpTimerAlwaysOnClockInterrupt,
                          13,
                          v4,
                          -3LL);
      if ( (*(_DWORD *)(v8 + 224) & 0x800) != 0 )
      {
        v9 = HalpTimerGetInternalData(v8);
        return guard_dispatch_icall_no_overrides(v9, 211LL);
      }
    }
  }
  return result;
}
