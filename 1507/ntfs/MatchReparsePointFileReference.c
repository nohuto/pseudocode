/*
 * XREFs of MatchReparsePointFileReference @ 0x1C003BF70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall MatchReparsePointFileReference(__int64 a1, _QWORD *a2)
{
  return *(_DWORD *)a1 == 12 && *(_QWORD *)(*(_QWORD *)(a1 + 8) + 4LL) == *a2;
}
