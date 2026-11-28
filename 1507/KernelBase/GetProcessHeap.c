/*
 * XREFs of GetProcessHeap @ 0x180051230
 * Callers:
 *     sub_18002D0B8 @ 0x18002D0B8 (sub_18002D0B8.c)
 *     SetWaitableTimerEx @ 0x180050CE0 (SetWaitableTimerEx.c)
 *     GetPhysicallyInstalledSystemMemory @ 0x180050E00 (GetPhysicallyInstalledSystemMemory.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800790A8 (-MemoryFree@@YAXPEAX@Z.c)
 *     vhwprintf_s @ 0x1800AAE38 (vhwprintf_s.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
