/*
 * XREFs of HvpFillFileName
 * Callers:
 *     HvHiveStartFileBacked
 *     HvHiveStartMemoryBacked
 * Callees:
 *     memmove
 *     memset_0
 */

void *__fastcall HvpFillFileName(__int64 a1, unsigned __int16 *a2)
{
  void *v2; // rdi
  void *result; // rax
  int v5; // r8d
  unsigned int v6; // r9d
  __int64 v7; // rdx

  v2 = (void *)(a1 + 48);
  result = memset_0((void *)(a1 + 48), 0, 0x40uLL);
  if ( a2 )
  {
    v5 = *a2;
    v6 = 62;
    if ( (unsigned __int16)v5 < 0x40u )
    {
      v6 = *a2;
    }
    v7 = 0LL;
    if ( (unsigned __int16)v5 >= 0x40u )
    {
      v7 = (unsigned int)(v5 - 62);
    }
    return memmove(v2, (const void *)(*((_QWORD *)a2 + 1) + v7), v6);
  }
  return result;
}
