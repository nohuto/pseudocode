/*
 * XREFs of NtfsTxfIdIsEqual @ 0x1400C8BA0
 * Callers:
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsTxfIdIsEqual(__int64 a1, _QWORD *a2, __int64 a3)
{
  return *a2 == *(_QWORD *)(a3 + 16);
}
