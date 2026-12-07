/*
 * XREFs of MiIdentifyPfnAsNonPagedPool
 * Callers:
 *     MiIdentifyPfn
 *     MiIdentifyResidentPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIdentifyPfnAsNonPagedPool(unsigned __int64 *a1, __int64 a2)
{
  __int64 result; // rax

  *a1 = *a1 & 0xFE000000000001F3uLL | ((unsigned __int64)*(unsigned int *)(a2 - 344) << 9) | 3;
  result = 0LL;
  a1[2] = 0xFFFFF6FB7DBED000uLL;
  return result;
}
