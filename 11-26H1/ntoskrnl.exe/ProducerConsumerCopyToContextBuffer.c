/*
 * XREFs of ProducerConsumerCopyToContextBuffer
 * Callers:
 *     PopCountDataAsProduced
 * Callees:
 *     memmove
 */

void *__fastcall ProducerConsumerCopyToContextBuffer(char *Src, size_t Size, __int64 a3, char *a4)
{
  __int64 v6; // r8
  char *v7; // rcx
  unsigned int v8; // r9d
  bool v9; // cf
  __int64 v10; // rdi
  unsigned int v11; // ebx
  void *result; // rax

  v6 = *(unsigned int *)(a3 + 8);
  v7 = &a4[-v6];
  if ( (unsigned __int64)a4 < v6 + *(_QWORD *)a3 )
  {
    v7 = a4;
  }
  v8 = Size + (_DWORD)v7 - *(_DWORD *)a3;
  v9 = (unsigned int)v6 < v8;
  if ( (unsigned int)v6 < v8 )
  {
    LODWORD(Size) = v6 - ((_DWORD)v7 - *(_DWORD *)a3);
    v9 = (unsigned int)v6 < v8;
  }
  v10 = (unsigned int)Size;
  v11 = v9 ? v8 - v6 : 0;
  result = memmove(v7, Src, (unsigned int)Size);
  if ( v11 )
  {
    return memmove(*(void **)a3, &Src[v10], v11);
  }
  return result;
}
