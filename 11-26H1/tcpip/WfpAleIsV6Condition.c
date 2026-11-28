/*
 * XREFs of WfpAleIsV6Condition @ 0x140177C58
 * Callers:
 *     WfpAleDoesEndpointMatchEnumTemplate @ 0x140177484 (WfpAleDoesEndpointMatchEnumTemplate.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpAleIsV6Condition(_DWORD *a1)
{
  return *a1 == 11 || *a1 == 257;
}
