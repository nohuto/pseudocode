/*
 * XREFs of sub_140A26790
 * Callers:
 *     sub_140A23950
 *     sub_140A26578
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     SddlpFree
 */

__int64 __fastcall sub_140A26790(void *Src, size_t Size, SIZE_T NumberOfBytes, _QWORD *a4)
{
  PVOID Pool2; // rbx
  unsigned int v5; // esi
  unsigned int v7; // r15d
  int v9; // edi

  Pool2 = 0LL;
  v5 = NumberOfBytes;
  v7 = Size;
  if ( (_DWORD)NumberOfBytes && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'BRAW')) == 0LL )
  {
    Pool2 = 0LL;
    v9 = -1073741801;
  }
  else
  {
    v9 = 0;
  }
  SddlpFree(0LL);
  if ( v9 >= 0 )
  {
    if ( Src && v7 )
    {
      if ( v5 >= v7 )
      {
        v5 = v7;
      }
      memmove(Pool2, Src, v5);
    }
    SddlpFree(Src);
    if ( a4 )
    {
      *a4 = Pool2;
      Pool2 = 0LL;
    }
  }
  SddlpFree(Pool2);
  return (unsigned int)v9;
}
