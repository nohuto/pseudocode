/*
 * XREFs of MiQuerySystemBase
 * Callers:
 *     MiInitializeSystemCache
 *     MmMarkHiberPhase
 * Callees:
 *     <none>
 */

__int64 __fastcall MiQuerySystemBase(int a1, _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = 2LL * a1;
  result = *((_QWORD *)&MiState + v2 + 5822);
  *a2 = *((_QWORD *)&MiState + v2 + 5823);
  return result;
}
