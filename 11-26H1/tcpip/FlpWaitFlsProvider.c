/*
 * XREFs of FlpWaitFlsProvider @ 0x1401B2190
 * Callers:
 *     Fl48Start @ 0x140138AF0 (Fl48Start.c)
 *     Fl68Start @ 0x1401B27E0 (Fl68Start.c)
 *     Fl68Wait @ 0x1401B2960 (Fl68Wait.c)
 *     Fl48Wait @ 0x1401B2A80 (Fl48Wait.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FlpWaitFlsProvider(__int64 a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *(void **)(a1 + 72);
  result = 0;
  if ( v1 )
    return NmrWaitForProviderDeregisterComplete(v1);
  return result;
}
