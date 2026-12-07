/*
 * XREFs of KeQueryActiveProcessorAffinity
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     memset_0
 */

__int64 __fastcall KeQueryActiveProcessorAffinity(struct _KAFFINITY_EX *a1)
{
  *(_QWORD *)&a1->Count = 1310721LL;
  memset_0(&a1->8, 0, 0xA0uLL);
  RtlpCopyAffinityEx(a1, a1->Size, &KeActiveProcessors);
  return (unsigned int)KeNumberProcessors_0;
}
