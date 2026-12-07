/*
 * XREFs of KeCheckProcessorGroupAffinity
 * Callers:
 *     sub_1405699C0
 * Callees:
 *     <none>
 */

__int64 __fastcall KeCheckProcessorGroupAffinity(__int64 a1, unsigned int a2)
{
  return (*((_DWORD *)KiGlobalState + a2) >> 6 == *(unsigned __int16 *)(a1 + 8)) & (unsigned int)(*(_QWORD *)a1 >> *((_DWORD *)KiGlobalState + a2));
}
