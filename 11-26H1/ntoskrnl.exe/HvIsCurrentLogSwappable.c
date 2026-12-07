/*
 * XREFs of HvIsCurrentLogSwappable
 * Callers:
 *     CmpFlushHive
 *     CmpGenerateFlushControlData
 * Callees:
 *     <none>
 */

bool __fastcall HvIsCurrentLogSwappable(__int64 a1)
{
  int v1; // edx

  v1 = *(_DWORD *)(a1 + 168);
  return (unsigned int)(v1 - 4) <= 1 && *(_BYTE *)(a1 - (v1 != 4) + 193) == 0;
}
