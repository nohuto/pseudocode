/*
 * XREFs of ?IoPerfAddEntityToEntityList@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140176168
 * Callers:
 *     IoPerfInitializeEntityData @ 0x1401762F0 (IoPerfInitializeEntityData.c)
 * Callees:
 *     <none>
 */

void __fastcall IoPerfAddEntityToEntityList(struct _IO_PERF_ENTITY_DATA *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  ExEnterCriticalRegionAndAcquireResourceExclusive(&stru_140098A30);
  v2 = (_QWORD *)qword_140098AA8;
  v3 = (_QWORD *)((char *)a1 + 120);
  if ( *(__int64 **)qword_140098AA8 != &qword_140098AA0 )
    __fastfail(3u);
  *v3 = &qword_140098AA0;
  v3[1] = v2;
  *v2 = v3;
  qword_140098AA8 = (__int64)v3;
  if ( dword_1400989F0 <= dword_1400989EC )
    dword_1400989F0 = dword_1400989EC;
  ExReleaseResourceAndLeaveCriticalRegion(&stru_140098A30);
}
