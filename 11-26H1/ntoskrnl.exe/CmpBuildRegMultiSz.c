/*
 * XREFs of CmpBuildRegMultiSz
 * Callers:
 *     CmpInitializeSystemBiosInformation
 * Callees:
 *     memmove
 */

__int64 __fastcall CmpBuildRegMultiSz(__int64 a1, __int64 a2, _DWORD *a3, const void *a4, unsigned int Size)
{
  int v6; // ebp
  char *v7; // rdi
  __int64 result; // rax

  v6 = a1;
  if ( Size )
  {
    v7 = (char *)(a1 + (unsigned int)*a3);
    memmove(v7, a4, Size);
    result = 0LL;
    *(_WORD *)&v7[Size] = 0;
    *a3 = Size + (_DWORD)v7 - v6 + 2;
  }
  return result;
}
