/*
 * XREFs of RtlpAddSystemPath
 * Callers:
 *     RtlpAddForwarderPath
 * Callees:
 *     memmove
 */

char *__fastcall RtlpAddSystemPath(void *Src, unsigned __int64 a2, char *a3)
{
  char *v6; // rbx

  memmove(a3, *((const void **)&RtlpSystem32Dirs + 1), (unsigned __int16)RtlpSystem32Dirs - 2LL);
  v6 = &a3[2 * ((unsigned __int64)(unsigned __int16)RtlpSystem32Dirs >> 1)];
  memmove(v6 - 2, Src, a2 - 2);
  a2 >>= 1;
  *(_WORD *)&v6[2 * a2 - 4] = 59;
  return &v6[2 * a2 - 2];
}
