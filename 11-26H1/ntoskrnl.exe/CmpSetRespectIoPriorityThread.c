/*
 * XREFs of CmpSetRespectIoPriorityThread
 * Callers:
 *     CmpDoFileWrite
 * Callees:
 *     <none>
 */

bool __fastcall CmpSetRespectIoPriorityThread(__int64 a1, char a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 1444);
  *(_DWORD *)(a1 + 1444) = v2 ^ ((unsigned __int8)v2 ^ (unsigned __int8)(a2 << 7)) & 0x80;
  return (v2 & 0x80u) != 0;
}
