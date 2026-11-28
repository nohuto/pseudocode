/*
 * XREFs of sub_1800C8060 @ 0x1800C8060
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

void *__fastcall sub_1800C8060(void *a1, __int64 a2, int a3)
{
  void *result; // rax

  if ( a1 )
  {
    if ( a3 )
      return memset_0(a1, 0, 0x20uLL);
  }
  return result;
}
