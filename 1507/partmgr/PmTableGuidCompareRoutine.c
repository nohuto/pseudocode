/*
 * XREFs of PmTableGuidCompareRoutine @ 0x1C0019ED0
 * Callers:
 *     <none>
 * Callees:
 *     memcmp @ 0x1C0004B90 (memcmp.c)
 */

__int64 __fastcall PmTableGuidCompareRoutine(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = memcmp(a2 + 24, a3 + 24, 0x10uLL);
  result = 0LL;
  if ( v3 >= 0 )
  {
    LOBYTE(result) = v3 <= 0;
    return (unsigned int)(result + 1);
  }
  return result;
}
