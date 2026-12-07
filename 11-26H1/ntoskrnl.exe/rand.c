/*
 * XREFs of rand
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl rand()
{
  dword_140E0A6C0 = 214013 * dword_140E0A6C0 + 2531011;
  return (dword_140E0A6C0 >> 16) & 0x7FFF;
}
