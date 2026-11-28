/*
 * XREFs of NtfsReduceFRNArray @ 0x1C019F4BC
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 */

void *__fastcall NtfsReduceFRNArray(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  int v5; // ebx
  void *result; // rax

  if ( a4 < a3 )
  {
    v5 = 8 * (a3 - a4);
    result = memmove(
               (void *)(a2 + 8LL * a4),
               (const void *)(a2 + 8LL * a3),
               (unsigned int)(*(_DWORD *)(a1 + 4) - *(_DWORD *)(a1 + 28) - 24));
    *(_DWORD *)(a1 + 4) -= v5;
    *(_DWORD *)(a1 + 28) -= v5;
  }
  return result;
}
