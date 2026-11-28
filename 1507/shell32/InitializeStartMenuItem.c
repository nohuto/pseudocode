/*
 * XREFs of InitializeStartMenuItem @ 0x1800FB9A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void *__fastcall InitializeStartMenuItem(_DWORD *a1)
{
  void *result; // rax

  result = memset_0(a1, 0, 0x48uLL);
  a1[15] = -1;
  return result;
}
