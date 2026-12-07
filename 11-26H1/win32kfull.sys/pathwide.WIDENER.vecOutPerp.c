/*
 * XREFs of ?vecOutPerp@WIDENER@pathwide@@IEAA?AVEVECTORFX@@XZ
 * Callers:
 *     ?vAddJoin@WIDENER@pathwide@@IEAAXH@Z
 * Callees:
 *     ?vVecPerpCompute@WIDENER@pathwide@@AEAAXAEAVLINEDATA@2@@Z
 */

_QWORD *__fastcall pathwide::WIDENER::vecOutPerp(pathwide::WIDENER *a1, _QWORD *a2)
{
  struct pathwide::LINEDATA *v4; // rdx
  _QWORD *result; // rax

  v4 = (struct pathwide::LINEDATA *)*((_QWORD *)a1 + 89);
  if ( (*(_DWORD *)v4 & 4) == 0 )
  {
    pathwide::WIDENER::vVecPerpCompute(a1, v4);
  }
  result = a2;
  *a2 = *(_QWORD *)(*((_QWORD *)a1 + 89) + 64LL);
  return result;
}
