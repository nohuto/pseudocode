/*
 * XREFs of KeInitializeProfileCallback
 * Callers:
 *     EtwpCoverageSamplerStart
 *     EtwpSetPmcProfileSource
 *     EtwpTimeProfileStart
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     memset_0
 */

void __fastcall KeInitializeProfileCallback(_DWORD *a1, __int64 a2, __int64 a3, __int16 a4)
{
  memset_0(a1, 0, 0x268uLL);
  *a1 = 40370193;
  *((_QWORD *)a1 + 4) = a2;
  *((_QWORD *)a1 + 5) = a3;
  *((_WORD *)a1 + 304) = a4;
  *((_WORD *)a1 + 36) = 1;
  *((_WORD *)a1 + 37) = 32;
  RtlpCopyAffinityEx((struct _KAFFINITY_EX *)(a1 + 18), 0x20u, &KeActiveProcessors);
}
