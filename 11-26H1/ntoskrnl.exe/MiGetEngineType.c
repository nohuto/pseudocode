/*
 * XREFs of MiGetEngineType
 * Callers:
 *     MiInitializeZeroingDomains
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetEngineType(__int64 a1)
{
  return (unsigned int)(*(_BYTE *)(a1 + 35488) != 1) + 1;
}
