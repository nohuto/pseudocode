/*
 * XREFs of RtlpQueryRegistryDirectStringValue
 * Callers:
 *     RtlpQueryRegistryDirect
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall RtlpQueryRegistryDirectStringValue(_WORD *Src, unsigned int a2, __int64 a3)
{
  unsigned __int16 v4; // di
  __int16 v7; // si
  __int16 v8; // r12
  void *v9; // rcx
  unsigned int v10; // ebx
  PVOID Pool2; // rax
  unsigned __int16 v12; // ax

  v4 = a2;
  if ( (a2 & 1) != 0 )
  {
    return 3221225485LL;
  }
  v7 = -2;
  if ( a2 > 0xFFFE )
  {
    v4 = -2;
  }
  v8 = Src[((unsigned __int64)v4 >> 1) - 1];
  v9 = *(void **)(a3 + 8);
  v10 = v4 + 2;
  if ( !v8 )
  {
    v10 = v4;
  }
  if ( v9 )
  {
    if ( v10 > *(unsigned __int16 *)(a3 + 2) )
    {
      return 3221225507LL;
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, 'grtS');
    *(_QWORD *)(a3 + 8) = Pool2;
    v9 = Pool2;
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    if ( v10 < 0xFFFE )
    {
      v7 = v10;
    }
    *(_WORD *)(a3 + 2) = v7;
  }
  memmove(v9, Src, v4);
  v12 = v4 - 2;
  if ( v8 )
  {
    v12 = v4;
  }
  *(_WORD *)(*(_QWORD *)(a3 + 8) + 2 * ((unsigned __int64)v10 >> 1) - 2) = 0;
  *(_WORD *)a3 = v12;
  return 0LL;
}
