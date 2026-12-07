/*
 * XREFs of MiLogSectionObjectEvent
 * Callers:
 *     MiCreateSection
 *     MiSectionDelete
 * Callees:
 *     MiLogPerfMemoryEvent
 *     MiSectionControlArea
 */

__int64 __fastcall MiLogSectionObjectEvent(__int64 a1)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rcx
  int v3; // r8d
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  v1 = MiSectionControlArea(a1);
  *(_QWORD *)&v5 = v2;
  *((_QWORD *)&v5 + 1) = *(_QWORD *)(*(_QWORD *)v1 + 64LL);
  return MiLogPerfMemoryEvent(648 - (v3 != 0), 541065217, (__int64)&v5, 16, 5249282);
}
