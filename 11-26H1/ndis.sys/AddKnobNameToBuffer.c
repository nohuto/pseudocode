/*
 * XREFs of AddKnobNameToBuffer
 * Callers:
 *     ?EnumerateKnobs@KnobNamespace@@AEAAXP6AXPEAXPEB_W@Z0@Z
 * Callees:
 *     AddStringToBufferContext
 */

void *__fastcall AddKnobNameToBuffer(_DWORD *a1, _WORD *a2)
{
  __int64 v2; // r8

  ++*a1;
  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  return AddStringToBufferContext((__int64)a1, a2, (int)v2 + 1);
}
