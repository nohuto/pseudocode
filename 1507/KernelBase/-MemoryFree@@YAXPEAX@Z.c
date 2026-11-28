/*
 * XREFs of ?MemoryFree@@YAXPEAX@Z @ 0x1800790A8
 * Callers:
 *     sub_18002D0B8 @ 0x18002D0B8 (sub_18002D0B8.c)
 * Callees:
 *     GetProcessHeap @ 0x180051230 (GetProcessHeap.c)
 */

void __fastcall MemoryFree(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  RtlFreeHeap(ProcessHeap, 0, a1);
}
