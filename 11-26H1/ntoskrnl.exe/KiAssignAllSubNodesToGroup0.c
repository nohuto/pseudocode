/*
 * XREFs of KiAssignAllSubNodesToGroup0
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     <none>
 */

__int64 KiAssignAllSubNodesToGroup0()
{
  unsigned __int16 v0; // r9
  unsigned __int16 v1; // r8
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx

  v0 = KiSubNodeCount;
  v1 = 0;
  result = 0LL;
  for ( KiMaximumGroups = 1; v1 < v0; *(_WORD *)(v3 + 8 * v5 + 6) = 0 )
  {
    v3 = KiSubNodeConfigBlock;
    v4 = v1++;
    v5 = 3 * v4;
    result = 0LL;
    *(_BYTE *)(KiSubNodeConfigBlock + 8 * v5 + 5) |= 1u;
  }
  return result;
}
