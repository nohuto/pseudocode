/*
 * XREFs of RtlpCopyRetpolineRelocationBlockEntryArray
 * Callers:
 *     RtlCreateRetpolineRelocationInformation
 * Callees:
 *     memmove
 *     RtlSizeOfRetpolineRelocationEntry
 */

_DWORD *__fastcall RtlpCopyRetpolineRelocationBlockEntryArray(
        char *a1,
        unsigned int a2,
        _WORD *a3,
        unsigned int a4,
        _DWORD *a5)
{
  unsigned __int64 v6; // rbp
  int v7; // r15d
  char *v8; // rdi
  _WORD *v9; // rbx
  __int64 v10; // r12
  size_t v11; // r14
  __int16 v12; // ax
  _DWORD *result; // rax

  v6 = (unsigned __int64)a3 + a4;
  v7 = (int)a1;
  v8 = a1;
  if ( (unsigned __int64)a3 < v6 )
  {
    v9 = a3;
    v10 = a2;
    v11 = (unsigned int)RtlSizeOfRetpolineRelocationEntry(a2);
    while ( v10 != 3 && v10 != 4 && v10 != 5 )
    {
      if ( v10 == 8 )
      {
        v12 = 4 * (*v9 & 0x3FF);
        goto LABEL_5;
      }
LABEL_6:
      memmove(v8, v9, v11);
      v8 += v11;
LABEL_7:
      v9 = (_WORD *)((char *)v9 + v11);
      if ( (unsigned __int64)v9 >= v6 )
      {
        goto LABEL_8;
      }
    }
    v12 = *v9 & 0xFFF;
LABEL_5:
    if ( !v12 && v9 != a3 )
    {
      goto LABEL_7;
    }
    goto LABEL_6;
  }
LABEL_8:
  result = a5;
  *a5 = (_DWORD)v8 - v7;
  return result;
}
