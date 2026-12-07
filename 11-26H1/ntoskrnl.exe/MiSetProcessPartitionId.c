/*
 * XREFs of MiSetProcessPartitionId
 * Callers:
 *     MmCreateProcessAddressSpace
 * Callees:
 *     <none>
 */

void __fastcall MiSetProcessPartitionId(__int64 a1, __int16 a2)
{
  *(_WORD *)(a1 + 1198) = a2;
}
