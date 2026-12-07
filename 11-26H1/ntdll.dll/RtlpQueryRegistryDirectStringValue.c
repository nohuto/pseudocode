/*
 * XREFs of RtlpQueryRegistryDirectStringValue
 * Callers:
 *     RtlpQueryRegistryDirect
 * Callees:
 *     memmove
 *     RtlpAllocateAtom
 */

__int64 __fastcall RtlpQueryRegistryDirectStringValue(_WORD *Src, unsigned int a2, __int64 a3)
{
  unsigned __int16 v4; // di
  __int16 v7; // si
  __int16 v8; // r12
  void *v9; // rcx
  unsigned int v10; // ebx
  PVOID Atom; // rax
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
    Atom = RtlpAllocateAtom(v10);
    *(_QWORD *)(a3 + 8) = Atom;
    v9 = Atom;
    if ( !Atom )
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
